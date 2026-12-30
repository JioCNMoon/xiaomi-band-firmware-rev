// FUN_0c247254 @ 0xc247254  (thumb)

void FUN_0c247254(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (iRam200cc52c != 0) {
    FUN_0c1c2784();
    iRam200cc52c = FUN_0c3be6a0(uRam200cc8e0);
    FUN_0c1b913a(iRam200cc52c,0x150);
  }
  FUN_0c1bba44(uRam200cc528,1);
  FUN_0c1bbaba(iRam200cc52c,1);
  iVar1 = FUN_0c1bef90(0x2c69e898,iRam200cc52c);
  pag_main_anim_state_changed_cb();
  FUN_0c1baf58(iVar1,0x60,0x168);
  *(undefined1 *)(iVar1 + 0x38) = 1;
  FUN_0c1bb38a(iVar1);
  FUN_0c1c2f3a(iVar1,0xff222222,0);
  *(undefined4 *)(iVar1 + 0x24) = 0xffe5e5e5;
  FUN_0c1bb38a(iVar1);
  FUN_0c1c0d2c(iVar1,0,0x30000);
  FUN_0c1c309a(iVar1,0x1c,0);
  outline_pad(iVar1,0x1f,0xff);
  shadow_ofs_y(iVar1,param_1);
  *(undefined1 *)(iVar1 + 0x39) = 1;
  FUN_0c1bb38a(iVar1);
  *(undefined **)(iVar1 + 0x34) = &UNK_0c2c71b1;
  FUN_0c1bb38a(iVar1);
  FUN_0c1bafe2(iVar1,2,0,0x41);
  uVar2 = FUN_0c1deba0(iVar1);
  ingore_call_or_msg(uVar2,0x2c6ac1b5);
  FUN_0c1bafe2(uVar2,2,0,0x130);
  return;
}


