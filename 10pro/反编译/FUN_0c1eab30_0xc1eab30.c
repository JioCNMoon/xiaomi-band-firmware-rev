// FUN_0c1eab30 @ 0xc1eab30  (thumb)

void FUN_0c1eab30(int param_1,int param_2,int *param_3,uint param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 uStack00000000;
  
  if (param_4 < 0xfffffff5) {
    uStack00000000 = 1;
    uVar5 = FUN_0c1e167c(param_1,1,*(undefined4 *)(*(int *)(param_1 + 0x28) + 8),
                         *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc));
    iVar1 = (int)(uVar5 >> 0x20);
    uVar4 = (undefined4)uVar5;
    if (iVar1 == 6) goto LAB_0c1eac46;
    uStack00000000 = 0x42;
    iVar1 = FUN_0c1c86a8(param_1,iVar1,uVar4,iVar1);
  }
  else {
    *param_3 = *param_3 + 1;
    uStack00000000 = 1;
    uVar5 = FUN_0c1e167c(param_1,1,*(undefined4 *)(*(int *)(param_1 + 0x28) + 8),
                         *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc));
    iVar1 = (int)(uVar5 >> 0x20);
    uVar4 = (undefined4)uVar5;
    if (iVar1 == 6) {
      iVar1 = *param_3;
      *param_3 = iVar1 + -1;
      if (iVar1 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),6,param_3);
      }
      goto LAB_0c1eac46;
    }
    uStack00000000 = 0x42;
    iVar1 = FUN_0c1c86a8(param_1,iVar1,uVar4,iVar1);
    iVar2 = *param_3;
    *param_3 = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar1,param_3);
    }
  }
  uVar4 = (undefined4)(uVar5 >> 0x20);
  piVar3 = (int *)uVar5;
  if (-1 < iVar1) {
    uStack00000000 = 0x6b;
    uVar6 = FUN_0c1c86a8(param_1,0x6b,piVar3,uVar4);
    iVar1 = (int)((ulonglong)uVar6 >> 0x20);
    if (-1 < (int)uVar6) {
      uStack00000000 = 0;
      FUN_0c1c4cc8(param_1,*(undefined4 *)(param_2 + 0x10),piVar3,uVar4);
      if ((0xfffffff4ffffffff < uVar5) && (iVar1 = *piVar3, *piVar3 = iVar1 + -1, iVar1 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1,piVar3,uVar4);
        return;
      }
      return;
    }
  }
  if ((0xfffffff4ffffffff < uVar5) && (iVar2 = *piVar3, *piVar3 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar1,piVar3,uVar4);
  }
  uVar4 = 0;
LAB_0c1eac46:
  uStack00000000 = 0;
  FUN_0c1c4cc8(param_1,*(undefined4 *)(param_2 + 0x10),uVar4,6);
  return;
}


