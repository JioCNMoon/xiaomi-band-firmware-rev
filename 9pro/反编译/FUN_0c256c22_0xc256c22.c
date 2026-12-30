// FUN_0c256c22 @ 0xc256c22  (thumb)

void FUN_0c256c22(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0c1f0074();
  FUN_0c1c2faa();
  FUN_0c1baf58();
  FUN_0c1c309a();
  FUN_0c1c2f3a();
  FUN_0c1bafe2();
  close_sync_timer();
  uVar1 = FUN_0c1deba0();
  ingore_call_or_msg(uVar1,0x2c689dc0);
  FUN_0c1bafe2(uVar1,9);
  uVar1 = FUN_0c1bf09c();
  FUN_0c1f0074();
  FUN_0c1c2faa(uVar1);
  FUN_0c1baf58(uVar1,0xa0,0x50);
  FUN_0c1c309a(uVar1,0x28);
  FUN_0c1c2f3a(uVar1,0xff277af7);
  FUN_0c1bafe2(uVar1,6,0xfffffff9,0xfffffffc);
  close_sync_timer(uVar1,&UNK_0c2d39bd,7);
  uVar2 = FUN_0c1deba0(uVar1);
  ingore_call_or_msg(uVar2,0x2c689de2);
  FUN_0c1efff6(uVar2);
  iVar3 = FUN_0c2e6c74();
  if (iVar3 != 0) {
    FUN_0c1bafe2();
    FUN_0c1bafe2(uVar1,4,7,0xfffffffc);
  }
  FUN_0c3be6bc();
  FUN_0c1bba44();
  return;
}


