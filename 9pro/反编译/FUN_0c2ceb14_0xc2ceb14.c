// FUN_0c2ceb14 @ 0xc2ceb14  (thumb)

void FUN_0c2ceb14(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int unaff_r5;
  
  if (*(char *)(param_2 * param_3 + *(int *)(unaff_r5 + 0x34) + 1) == '\x01') {
    uVar1 = 0x2c6de002;
  }
  else {
    uVar1 = 0x2c6de000;
  }
  FUN_0c0645e0(uVar1);
  FUN_0c3bdb78();
  uVar1 = FUN_0c3bda80();
  FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a();
  FUN_0c1c303a(uVar1,0xff277af7,0);
  close_sync_timer();
  FUN_0c1bafe2();
  return;
}


