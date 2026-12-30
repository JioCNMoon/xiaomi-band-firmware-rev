// FUN_0c79884a @ 0xc79884a  (thumb)

undefined4 * FUN_0c79884a(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  *param_1 = 0x2cda25dc;
  param_1[0xd] = param_3;
  if ((*(char *)(param_1 + 4) == '\0') && (piVar3 = (int *)param_1[8], piVar3 != (int *)0x0)) {
    if (*(code **)(*piVar3 + 4) == (code *)&UNK_0c8539a1) {
      iVar1 = piVar3[10];
      *piVar3 = 0x2cda1ae4;
      if (iVar1 != 0) {
        piVar3[0xb] = iVar1;
        FUN_0c688864(iVar1,piVar3[0xc] - iVar1);
      }
      FUN_0c688864(piVar3,0x38);
    }
    else {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
  }
  iVar2 = param_1[0xe];
  iVar1 = param_1[0xf];
  if (iVar1 != iVar2) {
    uVar4 = 0;
    do {
      while (piVar3 = *(int **)(iVar2 + uVar4 * 4), piVar3 != (int *)0x0) {
        uVar4 = uVar4 + 1;
        (**(code **)(*piVar3 + 4))();
        iVar2 = param_1[0xe];
        iVar1 = param_1[0xf];
        if ((uint)(iVar1 - iVar2 >> 2) <= uVar4) goto LAB_0c7988a8;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(iVar1 - iVar2 >> 2));
  }
LAB_0c7988a8:
  param_1[0xf] = iVar2;
  if (param_1[0x11] != 0) {
    FUN_0c688864(param_1[0x11],0x10);
    iVar2 = param_1[0xe];
  }
  iVar1 = param_1[0x10];
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (iVar2 != 0) {
    FUN_0c688864(iVar2,iVar1 - iVar2);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x15) << 0x1f) < 0) {
    FUN_0c688864(param_1[0x17],param_1[0x15] & 0xfffffffe);
  }
  iVar1 = param_1[0xe];
  if (iVar1 != 0) {
    param_1[0xf] = iVar1;
    FUN_0c688864(iVar1,param_1[0x10] - iVar1);
  }
  return param_1;
}


