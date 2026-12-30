// FUN_0c129220 @ 0xc129220  (thumb)

undefined4
FUN_0c129220(uint param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 *param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if ((param_3 == (int *)0x0) || (param_6 == (undefined4 *)0x0)) {
    FUN_0c124180(0x2cb29ce0,0x36,0,param_4,param_4);
    return 0x16;
  }
  *param_6 = 0;
  if (param_2 == 0) {
    piVar2 = (int *)0x2ccc07c8;
    iVar1 = 0;
    iVar4 = iRam2ccc07c8;
    while( true ) {
      if (iVar4 == 0) {
        return 2;
      }
      if (piVar2[1] == param_1) break;
      piVar2 = piVar2 + 3;
      iVar4 = *piVar2;
      iVar1 = iVar1 + 1;
    }
    iVar1 = *(int *)(iVar1 * 0xc + 0x2ccc07d0);
  }
  else {
    iVar1 = func_0x0c4c9518(param_2,0x2cb29ca4);
    if (iVar1 == 0) {
      if (iRam2ccc07c8 == 0) {
        return 2;
      }
      iVar1 = 6;
    }
    else {
      iVar1 = func_0x0c4c9518(param_2,0x2cb29ca8);
      if (iVar1 != 0) {
        return 0x16;
      }
      iVar1 = 0x11;
      if (iRam2ccc07c8 == 0) {
        return 2;
      }
    }
    piVar2 = (int *)0x2ccc07c8;
    iVar4 = iRam2ccc07c8;
    while ((param_1 != piVar2[1] || (piVar2[2] != iVar1))) {
      piVar2 = piVar2 + 3;
      iVar4 = *piVar2;
      if (iVar4 == 0) {
        return 2;
      }
    }
  }
  iVar3 = 0x2cb29ca8;
  if (iVar1 == 6) {
    iVar3 = 0x2cb29ca4;
  }
  param_3[2] = (param_1 & 0xff) << 8 | param_1 >> 8 & 0xff;
  *param_3 = iVar4;
  param_3[1] = 0;
  param_3[3] = iVar3;
  *param_6 = param_3;
  return 0;
}


