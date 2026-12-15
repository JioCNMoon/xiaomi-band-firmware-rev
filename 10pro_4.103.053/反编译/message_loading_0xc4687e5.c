// message_loading @ 0xc4687e5  (thumb)

/* WARNING: Possible PIC construction at 0x0c4687f4: Changing call to branch */

void message_loading(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *unaff_r7;
  undefined4 unaff_lr;
  undefined4 uStack_10;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 == 0) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x44) << 0x1f)) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x4c);
    uVar2 = *(uint *)(param_1 + 0x44) & 0xfffffffe;
  }
  else {
    *(int *)(param_1 + 0x54) = iVar1;
    uVar2 = *(int *)(param_1 + 0x58) - iVar1;
    unaff_lr = 0xc4687f9;
    unaff_r7 = &uStack_10;
    register0x00000054 = (BADSPACEBASE *)&uStack_10;
  }
  uStack_10 = param_4;
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
  func_0x0c9c1e9c(iVar1,uVar2,param_3,param_4);
  return;
}


