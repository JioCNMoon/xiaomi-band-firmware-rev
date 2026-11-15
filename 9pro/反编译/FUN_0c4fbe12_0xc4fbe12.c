//  @ 0xc4fbe12  (thumb)

void FUN_0c4fbe12(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 in_lr;
  
  thunk_FUN_0c500304();
  thunk_FUN_0c500304(param_1 + 0x10,param_2 + 0x10);
  piVar1 = (int *)(param_1 + 0x20);
  if (piVar1 != (int *)(param_2 + 0x20)) {
    iVar3 = *(int *)(param_2 + 0x24);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (*piVar1 < iVar3) {
      uVar2 = func_0x0c4ff7c0(piVar1,iVar3,iVar3,*piVar1,piVar1,iVar3,param_3,unaff_r4,unaff_r5,
                              in_lr);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x28);
    }
    func_0x0c4ff898(uVar2,*(undefined4 *)(param_2 + 0x28),iVar3);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  }
  return;
}


