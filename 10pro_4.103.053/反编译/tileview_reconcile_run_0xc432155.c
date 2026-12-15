// tileview_reconcile_run @ 0xc432155  (thumb)

/* WARNING: Possible PIC construction at 0x0c432164: Changing call to branch */

void tileview_reconcile_run(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 *unaff_r7;
  undefined4 unaff_lr;
  undefined4 uStack_10;
  
  iVar2 = *(int *)(param_1 + 0x28);
  uStack_10 = param_4;
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x1c);
    if (iVar2 != 0) {
      *(int *)(param_1 + 0x20) = iVar2;
      func_0x0c9c1eac(iVar2,*(int *)(param_1 + 0x24) - iVar2);
      param_3 = extraout_r2;
    }
    iVar3 = 0x38;
  }
  else {
    *(int *)(param_1 + 0x2c) = iVar2;
    iVar3 = *(int *)(param_1 + 0x30) - iVar2;
    unaff_lr = 0xc432169;
    param_1 = iVar2;
    unaff_r7 = &uStack_10;
    register0x00000054 = (BADSPACEBASE *)&uStack_10;
  }
  uVar1 = uStack_10;
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
  func_0x0c9c1e9c(param_1,iVar3,param_3,uVar1);
  return;
}


