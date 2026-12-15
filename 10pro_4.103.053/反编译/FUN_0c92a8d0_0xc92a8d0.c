// FUN_0c92a8d0 @ 0xc92a8d0  (thumb)

undefined4
FUN_0c92a8d0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = (uint)(param_3 * 0x61c88647) >> 0x1c;
  iVar6 = param_1 + uVar5 * 8;
  FUN_0ca68398();
  puVar4 = *(undefined4 **)(iVar6 + 0x30);
  if (puVar4 == (undefined4 *)0x0) {
LAB_0c92a926:
    FUN_0ca684e0(param_1);
  }
  else {
    puVar1 = (undefined4 *)*puVar4;
    if (param_4 != puVar4[3] || param_3 != puVar4[2]) {
      do {
        puVar4 = puVar1;
        if (puVar4 == (undefined4 *)0x0) goto LAB_0c92a926;
        puVar1 = (undefined4 *)*puVar4;
      } while (param_4 != puVar4[3] || param_3 != puVar4[2]);
    }
    FUN_0ca684e0(param_1);
    if (puVar4[4] != 0 || puVar4[5] != 0) {
      return 0xffffffea;
    }
  }
  piVar2 = (int *)FUN_0ca58054(0x18);
  if (piVar2 != (int *)0x0) {
    piVar2[2] = param_3;
    piVar2[4] = param_5;
    piVar2[5] = param_6;
    piVar2[3] = param_4;
    FUN_0ca68624(param_1);
    piVar2[1] = 0;
    iVar3 = *(int *)(iVar6 + 0x30);
    *piVar2 = iVar3;
    if (iVar3 == 0) {
      iVar6 = uVar5 + 6;
      *(int **)(param_1 + iVar6 * 8) = piVar2;
      *(int **)(param_1 + iVar6 * 8 + 4) = piVar2;
    }
    else {
      *(int **)(iVar3 + 4) = piVar2;
      *(int **)(iVar6 + 0x30) = piVar2;
    }
    FUN_0ca6876c(param_1);
    return 0;
  }
  return 0xfffffff4;
}


