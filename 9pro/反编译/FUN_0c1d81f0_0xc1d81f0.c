// FUN_0c1d81f0 @ 0xc1d81f0  (thumb)

short FUN_0c1d81f0(uint param_1,uint param_2,int param_3,uint param_4)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    param_4 = 0;
  }
  else {
    param_1 = -param_1;
  }
  if ((int)param_2 < 0) {
    param_2 = -param_2;
    param_4 = param_4 + 2 & 0xff;
  }
  if (param_2 < param_1) {
    uVar3 = (param_3 * param_2) / param_1;
    param_4 = param_4 + 0x10;
  }
  else {
    uVar3 = (param_3 * param_1) / param_2;
  }
  uVar4 = uVar3 & 0xff;
  if (param_2 < param_1) {
    param_4 = param_4 & 0xff;
  }
  if (uVar4 < 0x17) {
    uVar1 = (ushort)(1 < uVar4);
    if (5 < uVar4) {
      uVar1 = uVar1 + 1;
    }
    if (9 < uVar4) {
      uVar1 = uVar1 + 1;
    }
    if (uVar4 < 0xf) goto LAB_0c1d825c;
  }
  else {
    uVar1 = (ushort)(uVar4 < 0x2d);
    if (uVar4 < 0x2a) {
      uVar1 = uVar1 + 1;
    }
    if (uVar4 < 0x26) {
      uVar1 = uVar1 + 1;
    }
    if (0x20 < uVar4) goto LAB_0c1d825c;
  }
  uVar1 = uVar1 + 1;
LAB_0c1d825c:
  sVar2 = uVar1 + (short)uVar3;
  if ((int)(param_4 << 0x1b) < 0) {
    sVar2 = 0x5a - sVar2;
  }
  if ((int)(param_4 << 0x1e) < 0) {
    if ((param_4 & 1) == 0) {
      sVar2 = 0xb4 - sVar2;
    }
    else {
      sVar2 = sVar2 + 0xb4;
    }
  }
  else if ((param_4 & 1) != 0) {
    sVar2 = 0x168 - sVar2;
  }
  return sVar2;
}


