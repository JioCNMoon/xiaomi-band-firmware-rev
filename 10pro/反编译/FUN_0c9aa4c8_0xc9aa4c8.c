// FUN_0c9aa4c8 @ 0xc9aa4c8  (thumb)

void FUN_0c9aa4c8(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  ushort uVar5;
  
  if ((code *)param_1[9] != (code *)0x0) {
    (*(code *)param_1[9])(param_1[2]);
  }
  iVar2 = (**(code **)(iRam200eb658 + 0x38))(param_1);
  if (iVar2 == 0) {
    return;
  }
  if (param_1[2] != 0) {
    for (iVar2 = *(int *)(iRam200eb640 + 4); iRam200eb640 != iVar2; iVar2 = *(int *)(iVar2 + 4)) {
      if (*(short *)(iVar2 + 0x10) == (short)param_1[4]) goto LAB_0c9aa504;
    }
    iVar2 = *param_1;
    *(int *)param_1[1] = iVar2;
    *(int *)(iVar2 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
    FUN_0c9fe17c(uRam200eb654,param_1[2]);
    iVar2 = iRam200eb640;
    if (sRam200eb64a != 0) {
      sRam200eb64a = sRam200eb64a + -1;
    }
    iVar3 = *(int *)(iRam200eb640 + 4);
    *param_1 = iRam200eb640;
    param_1[1] = iVar3;
    **(undefined4 **)(iVar2 + 4) = param_1;
    *(int **)(iVar2 + 4) = param_1;
    puVar4 = (ushort *)param_1[0xc];
    uVar5 = *puVar4;
    if (uVar5 != 0) {
      iVar2 = 0;
      do {
        (*pcRam200eb690)(*(undefined4 *)(puVar4 + (iVar2 + 2) * 2));
        puVar4 = (ushort *)param_1[0xc];
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)*puVar4);
      uVar5 = (ushort)iVar2;
    }
    uVar1 = uRam200eb650;
    sRam200eb64c = uVar5 + sRam200eb64c;
    sRam200eb648 = sRam200eb648 + 1;
    *(byte *)(param_1 + 0xf) = *(byte *)(param_1 + 0xf) & 0xfe;
    FUN_0c9fe090(uVar1,param_1[2],param_1);
    FUN_0c981584(0x1e,param_1[2],0);
  }
LAB_0c9aa504:
  (**(code **)(iRam200eb658 + 0x2c))(param_1,5);
  return;
}


