// FUN_0c1d8210 @ 0xc1d8210  (thumb)

short FUN_0c1d8210(undefined4 param_1,ushort param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    param_4 = param_4 + 0x10;
  }
  uVar3 = param_2 & 0xff;
  if (in_CY && !in_ZR) {
    param_4 = param_4 & 0xff;
  }
  if (uVar3 < 0x17) {
    uVar1 = (ushort)(1 < uVar3);
    if (5 < uVar3) {
      uVar1 = uVar1 + 1;
    }
    if (9 < uVar3) {
      uVar1 = uVar1 + 1;
    }
    if (uVar3 < 0xf) goto LAB_0c1d825c;
  }
  else {
    uVar1 = (ushort)(uVar3 < 0x2d);
    if (uVar3 < 0x2a) {
      uVar1 = uVar1 + 1;
    }
    if (uVar3 < 0x26) {
      uVar1 = uVar1 + 1;
    }
    if (0x20 < uVar3) goto LAB_0c1d825c;
  }
  uVar1 = uVar1 + 1;
LAB_0c1d825c:
  sVar2 = uVar1 + param_2;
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


