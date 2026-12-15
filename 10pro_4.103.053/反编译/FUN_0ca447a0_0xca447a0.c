// FUN_0ca447a0 @ 0xca447a0  (thumb)

undefined4
FUN_0ca447a0(int param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int iVar4;
  int *piVar5;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccfccb4,0x45,0,param_4,param_4);
    return 0xffffffea;
  }
  if ((param_3 == (int *)0x0) || (param_6 == (undefined4 *)0x0)) {
    FUN_0ca3dfe4(0x2ccfccb4,0x46,0,param_4,param_4);
LAB_0ca44860:
    iVar1 = func_0x0cbbb310(unaff_r4,0x2cbe5ca8);
    if (iVar1 != 0) {
      return 0xffffffea;
    }
    iVar4 = 0x11;
  }
  else {
    *param_6 = 0;
    if (param_2 == 0) {
      iVar2 = 0x2ccfccb0;
      piVar5 = (int *)0x2ce27a5c;
      iVar1 = 0;
      while (iVar2 = func_0x0cbbb310(param_1,iVar2), iVar2 != 0) {
        piVar5 = piVar5 + 3;
        iVar2 = *piVar5;
        iVar1 = iVar1 + 1;
        if (iVar2 == 0) {
          return 2;
        }
      }
      iVar2 = *(int *)(iVar1 * 0xc + 0x2ce27a64);
      goto LAB_0ca4481c;
    }
    iVar1 = func_0x0cbbb310(param_2,0x2cbe5ca0);
    unaff_r4 = param_2;
    if (iVar1 != 0) goto LAB_0ca44860;
    iVar4 = 6;
  }
  iVar1 = 0;
  piVar5 = (int *)0x2ce27a5c;
  iVar2 = 0x2ccfccb0;
  while ((iVar2 = func_0x0cbbb310(param_1,iVar2), iVar2 != 0 || (iVar2 = piVar5[2], iVar2 != iVar4))
        ) {
    piVar5 = piVar5 + 3;
    iVar2 = *piVar5;
    iVar1 = iVar1 + 1;
    if (iVar2 == 0) {
      return 2;
    }
  }
LAB_0ca4481c:
  uVar3 = *(uint *)(iVar1 * 0xc + 0x2ce27a60);
  param_3[2] = (uVar3 & 0xff) << 8 | uVar3 >> 8 & 0xff;
  iVar1 = 0x2cbe5ca0;
  if (iVar2 != 6) {
    iVar1 = 0x2cbe5ca8;
  }
  *param_3 = param_1;
  param_3[1] = 0;
  param_3[3] = iVar1;
  *param_6 = param_3;
  return 0;
}


