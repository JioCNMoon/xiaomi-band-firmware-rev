// set_device_disconnect @ 0xc1c1398  (thumb)

uint set_device_disconnect(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  return param_1 & 0xff0000ff | (param_4 & 0xff) << 8 | 0xff600000;
}


