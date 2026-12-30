// FUN_0c2930fc @ 0xc2930fc  (thumb)

int FUN_0c2930fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x2c75d22a;
  }
  else {
    iVar1 = lv_led();
    if (iVar1 != 0) {
      FUN_0c1baf58(iVar1,0xa0,0x50);
      FUN_0c3bda96(iVar1,param_2);
      FUN_0c1bafe2(iVar1,5,0,0xfffffffc);
      close_sync_timer(iVar1,param_3,7,param_4);
      return iVar1;
    }
    uVar2 = 0x2c6b770e;
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9886,uVar2);
  return 0;
}


