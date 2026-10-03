#!/bin/bash

apt-get install gnustep-common gnustep-base-runtime gnustep-gui-runtime libwings3 libwutil5 gnustep-back-common gnustep-back0.32 steptalk
apt-get install gnustep libxext6 

GDOMAP_BIN=$(which gdomap)
if [[ ! -z ${GDOMAP_BIN} ]]; then
  chmod 4755 ${GDOMAP_BIN}
fi
