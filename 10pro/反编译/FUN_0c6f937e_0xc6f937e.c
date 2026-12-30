// FUN_0c6f937e @ 0xc6f937e  (thumb)

void FUN_0c6f937e(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 in_lr;
  
  FUN_0c6f908e();
  FUN_0c6f908e(param_1 + 0x10,param_2 + 0x10);
  piVar1 = (int *)(param_1 + 0x20);
  if (piVar1 != (int *)(param_2 + 0x20)) {
    iVar3 = *(int *)(param_2 + 0x24);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (*piVar1 < iVar3) {
      uVar2 = FUN_0c6fcd2c(piVar1,iVar3,iVar3,*piVar1,piVar1,iVar3,param_3,unaff_r4,unaff_r5,in_lr);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x28);
    }
    FUN_0c6fce04(uVar2,*(undefined4 *)(param_2 + 0x28),iVar3);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  }
  return;
}


