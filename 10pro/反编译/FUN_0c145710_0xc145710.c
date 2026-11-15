// FUN_0c145710 @ 0xc145710  (FUN_0c3a2658)

undefined4 FUN_0c145710(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  uVar1 = (uint)*(byte *)((uint)*(byte *)(param_1 + 0xf) * 8 + 0x200b2468);
  piVar6 = *(int **)((uint)*(byte *)(param_1 + 0xf) * 8 + 0x200b2464);
  if ((int)(uVar1 << 0x1c) < 0) {
    piVar6 = (int *)((int)piVar6 + param_1[0x1b]);
  }
  iVar5 = *param_1;
  piVar4 = (int *)param_1[1];
  if (piVar4 == (int *)0x0) {
    if (-1 < (int)(uVar1 << 0x1d)) {
      uVar2 = 0;
LAB_0c145768:
      *piVar6 = iVar5;
      goto LAB_0c145738;
    }
    if (iVar5 == 0) {
      piVar3 = (int *)func_0x0c124180(0x2cb2be70,0x55,0,param_1,param_4);
    }
    else {
      *(undefined1 *)(iVar5 + 0x3c) = 3;
      iVar5 = *param_1;
      piVar3 = (int *)param_1[1];
      if (piVar3 == (int *)0x0) {
        uVar2 = 1;
        goto LAB_0c145768;
      }
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
    piVar3 = piVar4;
  }
  *piVar3 = iVar5;
  piVar4 = piVar3;
LAB_0c145738:
  if (iVar5 == 0) {
    piVar6[1] = (int)piVar4;
  }
  else {
    *(int **)(iVar5 + 4) = piVar4;
  }
  param_1[0] = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  return uVar2;
}


