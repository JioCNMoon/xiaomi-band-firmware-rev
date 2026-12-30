// FUN_0c2744e8 @ 0xc2744e8  (thumb)

void FUN_0c2744e8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0c06b0e8(6,0x2c68e85c,0x2c6b35ce,0x2c6bc8d8);
  if (iRam200cdab0 == 0) {
    iRam200cdab0 = FUN_0c3ea00a(0x2c63c588,0,&UNK_0c2f433d);
  }
  iVar1 = FUN_0c3be8b4(param_2);
  FUN_0c3be8d0(iVar1,0x200a90a4);
  FUN_0c3be8d0(iVar1,0x200a90c4);
  FUN_0c3be8d0(iVar1,0x200a90e4);
  FUN_0c3bea8c(iVar1,1);
  *(undefined1 *)(iVar1 + 0x5b) = 0;
  FUN_0c3be6bc(iVar1,1);
  lv_calendar(iVar1);
  return;
}


