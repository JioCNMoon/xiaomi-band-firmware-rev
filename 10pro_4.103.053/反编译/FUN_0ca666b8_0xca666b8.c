// FUN_0ca666b8 @ 0xca666b8  (thumb)

undefined4 FUN_0ca666b8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  iVar1 = *(int *)((uint)*(byte *)(param_1 + 0x12) * 8 + 0x200b921c);
  piVar6 = *(int **)((uint)*(byte *)(param_1 + 0x12) * 8 + 0x200b9218);
  if (iVar1 << 0x1c < 0) {
    piVar6 = (int *)((int)piVar6 + param_1[0x1f]);
  }
  iVar5 = *param_1;
  piVar4 = (int *)param_1[1];
  if (piVar4 == (int *)0x0) {
    if (-1 < iVar1 << 0x1d) {
      uVar2 = 0;
LAB_0ca66710:
      *piVar6 = iVar5;
      goto LAB_0ca666e0;
    }
    if (iVar5 == 0) {
      piVar3 = (int *)FUN_0ca3dfe4(0x2ccff0a8,0x55,0,param_1,param_4);
    }
    else {
      *(undefined1 *)(iVar5 + 0x48) = 3;
      iVar5 = *param_1;
      piVar3 = (int *)param_1[1];
      if (piVar3 == (int *)0x0) {
        uVar2 = 1;
        goto LAB_0ca66710;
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
LAB_0ca666e0:
  if (iVar5 == 0) {
    piVar6[1] = (int)piVar4;
  }
  else {
    *(int **)(iVar5 + 4) = piVar4;
  }
  param_1[0] = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  return uVar2;
}


