// FUN_0c236d60 @ 0xc236d60  (thumb)

undefined4 FUN_0c236d60(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  
  piVar4 = *(int **)(param_2 + 0x10);
  if ((char)piVar4[4] != '\0') {
    if (*piVar4 == 1) {
      iVar3 = *(int *)(param_1 + 0x10);
      uVar7 = (uint)piVar4[5] >> (0x20U - *(int *)(iVar3 + 200) & 0xff);
      piVar5 = (int *)(*(int *)(iVar3 + 0xd4) + uVar7 * 4);
      piVar8 = *(int **)(*(int *)(iVar3 + 0xd4) + uVar7 * 4);
      if (piVar4 != piVar8) {
        do {
          piVar5 = piVar8;
          piVar8 = (int *)piVar5[10];
        } while (piVar4 != piVar8);
        piVar5 = piVar5 + 10;
      }
      *piVar5 = piVar4[10];
      *(int *)(iVar3 + 0xd0) = *(int *)(iVar3 + 0xd0) + -1;
      *(undefined1 *)(piVar4 + 4) = 0;
    }
    else {
      if (param_3 == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *param_3 - (int)(piVar4 + 0xc) >> 3;
      }
      iVar1 = FUN_0c236c8c(param_1);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      iVar6 = **(int **)(param_2 + 0x10) + -1;
      **(int **)(param_2 + 0x10) = iVar6;
      if (iVar6 < 1) {
        FUN_0c215bc4(uVar2);
      }
      *(int *)(param_2 + 0x10) = iVar1;
      if (param_3 != (int *)0x0) {
        *param_3 = iVar1 + 0x30 + iVar3 * 8;
      }
    }
  }
  return 0;
}


