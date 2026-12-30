// FUN_0c2362e8 @ 0xc2362e8  (thumb)

void FUN_0c2362e8(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r8;
  
  FUN_0c1c2efa();
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 4),2,0);
  FUN_0c3bdbf8(*(undefined4 *)(unaff_r4 + 4));
  is_group_def(*(undefined4 *)(unaff_r4 + 4));
  uVar1 = FUN_0c1deba0();
  *(undefined4 *)(unaff_r4 + 8) = uVar1;
  ingore_call_or_msg(uVar1,0x2c6983b3);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 8),5,0);
  uVar1 = FUN_0c237230();
  *(undefined4 *)(unaff_r4 + 0xc) = uVar1;
  FUN_0c1bafe2(uVar1,1,0xaa,0x18c);
  close_sync_timer(*(undefined4 *)(unaff_r4 + 0xc),&UNK_0c2bd8ad,7);
  uVar1 = FUN_0c237230();
  *(undefined4 *)(unaff_r4 + 0x10) = uVar1;
  FUN_0c1bafe2(uVar1,1,6,0x18c);
  close_sync_timer(*(undefined4 *)(unaff_r4 + 0x10),&UNK_0c2b2369,7);
  *(int *)(unaff_r8 + 0x38) = unaff_r4;
  uRam200cb988 = bg_grad_stop(0x280001,&UNK_0c2b65d7,0,0);
  return;
}


