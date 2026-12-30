// FUN_0c21a8d4 @ 0xc21a8d4  (thumb)

void FUN_0c21a8d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int *unaff_r9;
  
  *(undefined4 *)(param_4 + 0x10) = param_1;
  FUN_0c1bba44();
  FUN_0c3bda96();
  FUN_0c1baf58();
  FUN_0c3bdaba();
  FUN_0c1bafe2();
  close_sync_timer();
  uVar1 = FUN_0c1bf09c();
  *(undefined4 *)(*unaff_r9 + 0x14) = uVar1;
  FUN_0c2f3a00();
  FUN_0c1bbaba(uVar1,2);
  FUN_0c1bbaba(uVar1,0x10);
  FUN_0c1c2f4a(uVar1,0);
  FUN_0c1bbaba(uVar1,2);
  FUN_0c1baf58(uVar1,0x150,0x1e0);
  return;
}


