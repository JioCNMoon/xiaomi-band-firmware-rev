// apply_structure @ 0xc432129  (thumb)

/* WARNING: Possible PIC construction at 0x0c432138: Changing call to branch */

void apply_structure(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_r7;
  undefined4 unaff_lr;
  undefined4 uStack_10;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x1c);
    if (iVar1 == 0) {
      return;
    }
    *(int *)(param_1 + 0x20) = iVar1;
    iVar2 = *(int *)(param_1 + 0x24) - iVar1;
  }
  else {
    *(int *)(param_1 + 0x2c) = iVar1;
    iVar2 = *(int *)(param_1 + 0x30) - iVar1;
    unaff_lr = 0xc43213d;
    unaff_r7 = &uStack_10;
    register0x00000054 = (BADSPACEBASE *)&uStack_10;
  }
  uStack_10 = param_4;
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
  func_0x0c9c1e9c(iVar1,iVar2,param_3,param_4);
  return;
}


