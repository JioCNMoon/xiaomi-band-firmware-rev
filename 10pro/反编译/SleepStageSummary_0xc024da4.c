// SleepStageSummary @ 0xc024da4  (thumb)

void SleepStageSummary(uint param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    if (param_1 < 0x3ef1481) {
      uRam40160028 = 3;
    }
    else if (param_1 < 0x67f3541) {
      uRam40160028 = 4;
    }
    else if (param_1 < 0x7ed6b41) {
      uRam40160028 = 5;
    }
    else if (param_1 < 0x9e4f581) {
      uRam40160028 = 6;
    }
    else {
      uRam40160028 = 7;
    }
  }
  else {
    uRam40160028 = 1;
  }
  if (param_1 < 0x3ef1481) {
    uRam4016002c = 3;
  }
  else if (param_1 < 0x67f3541) {
    uRam4016002c = 4;
  }
  else if (param_1 < 0x7ed6b41) {
    uRam4016002c = 5;
  }
  else if (param_1 < 0x9e4f581) {
    uRam4016002c = 6;
  }
  else {
    uRam4016002c = 7;
  }
  param_1 = param_1 / 1000000;
  uRam40160058 = (param_1 * 0x18 + 999) / 1000 & 0x3f;
  uRam40160060 = uRam40160058;
  uRam40160068 = uRam40160058;
  uRam4016006c = uRam40160058;
  uRam40160050 = (param_1 * 0x37 + 999) / 1000;
  uRam40160070 = (param_1 * 0x19) / 10;
  iRam40160074 = param_1 * 2 + 1;
  uRam40160080 = param_1 * 0x96 + 1 & 0xffff;
  uVar1 = (param_1 * 0x3c + 999) / 1000;
  uRam40160084 = uVar1 & 0xff;
  uRam40160088 = param_1 * 300 + 1 & 0xfffff;
  uRam4016009c = 0;
  uRam401600a0 = (uVar1 & 0xff) << 1 | 0x201;
  iRam401600a4 = (uRam200b05f0 / 1000000) * 10000;
  uRam40160078 = uRam40160084;
  uRam4016007c = uRam40160084;
  return;
}


