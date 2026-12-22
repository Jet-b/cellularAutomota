BUILD_DIR ?= Build
PROJECTS := conway

all: $(PROJECTS)

$(PROJECTS):
	$(MAKE) -C $@ BUILD_DIR="$(abspath $(BUILD_DIR))"

clean:
	$(RM) $(foreach project,$(PROJECTS),"$(BUILD_DIR)/$(project)")

.PHONY: all clean $(PROJECTS)
