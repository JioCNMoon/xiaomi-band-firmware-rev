// FUN_0cb3a7d2 @ 0xcb3a7d2  (thumb)

void FUN_0cb3a7d2(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 in_lr;
  
  FUN_0cb3a4e2();
  FUN_0cb3a4e2(param_1 + 0x10,param_2 + 0x10);
  piVar1 = (int *)(param_1 + 0x20);
  if (piVar1 != (int *)(param_2 + 0x20)) {
    iVar3 = *(int *)(param_2 + 0x24);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (*piVar1 < iVar3) {
      uVar2 = FUN_0cb3e180(piVar1,iVar3,iVar3,*piVar1,piVar1,iVar3,param_3,unaff_r4,unaff_r5,in_lr);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x28);
    }
    FUN_0cb3e258(uVar2,*(undefined4 *)(param_2 + 0x28),iVar3);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  }
  return;
}


