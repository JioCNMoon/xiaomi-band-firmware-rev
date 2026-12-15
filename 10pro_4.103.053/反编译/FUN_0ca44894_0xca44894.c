// FUN_0ca44894 @ 0xca44894  (thumb)

undefined4
FUN_0ca44894(uint param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 *param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if ((param_3 == (int *)0x0) || (param_6 == (undefined4 *)0x0)) {
    FUN_0ca3dfe4(0x2ccfcce8,0x36,0,param_4,param_4);
    return 0x16;
  }
  *param_6 = 0;
  if (param_2 == 0) {
    piVar2 = (int *)0x2ce27a5c;
    iVar1 = 0;
    iVar4 = iRam2ce27a5c;
    while( true ) {
      if (iVar4 == 0) {
        return 2;
      }
      if (piVar2[1] == param_1) break;
      piVar2 = piVar2 + 3;
      iVar4 = *piVar2;
      iVar1 = iVar1 + 1;
    }
    iVar1 = *(int *)(iVar1 * 0xc + 0x2ce27a64);
  }
  else {
    iVar1 = func_0x0cbbb310(param_2,0x2cbe5ca0);
    if (iVar1 == 0) {
      if (iRam2ce27a5c == 0) {
        return 2;
      }
      iVar1 = 6;
    }
    else {
      iVar1 = func_0x0cbbb310(param_2,0x2cbe5ca8);
      if (iVar1 != 0) {
        return 0x16;
      }
      iVar1 = 0x11;
      if (iRam2ce27a5c == 0) {
        return 2;
      }
    }
    piVar2 = (int *)0x2ce27a5c;
    iVar4 = iRam2ce27a5c;
    while ((param_1 != piVar2[1] || (piVar2[2] != iVar1))) {
      piVar2 = piVar2 + 3;
      iVar4 = *piVar2;
      if (iVar4 == 0) {
        return 2;
      }
    }
  }
  iVar3 = 0x2cbe5ca8;
  if (iVar1 == 6) {
    iVar3 = 0x2cbe5ca0;
  }
  param_3[2] = (param_1 & 0xff) << 8 | param_1 >> 8 & 0xff;
  *param_3 = iVar4;
  param_3[1] = 0;
  param_3[3] = iVar3;
  *param_6 = param_3;
  return 0;
}


