// FUN_0ca6d598 @ 0xca6d598  (thumb)

void FUN_0ca6d598(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_4;
  
  FUN_0c9cba06();
  uVar1 = func_0x0cbbb248(5,0);
  FUN_0ca4ef40(0,0,0x200b7e3c,uVar1);
  FUN_0c9fdecc(uVar1);
  FUN_0c9cba04();
  FUN_0c9e3398();
  FUN_0ca6cb14();
  FUN_0c9e36a8();
  FUN_0c9e421c();
  FUN_0c9e5770();
  FUN_0ca6cc14();
  FUN_0ca40044(0x200b7e68,0x200b7e54,1);
  FUN_0ca40044(0x200b7e88,0x200b7e7c,1);
  FUN_0c9e0d30();
  FUN_0c9e11d4();
  FUN_0ca6d7f0();
  FUN_0c9e3f24(0);
  FUN_0c9e3f24(2);
  FUN_0c9e3f24(3);
  FUN_0c9e3f24(5);
  FUN_0c9e3f24(6);
  FUN_0ca6d3c0(0);
  iVar2 = FUN_0ca6cdb4();
  if (iVar2 < 0) {
    FUN_0ca4ef40(3,0,0x200b7e98);
    iVar2 = FUN_0ca6d378();
  }
  else {
    iVar2 = FUN_0ca6d378();
  }
  if (iVar2 < 0) {
    FUN_0ca4ef40(3,0,0x200b7ec8);
    iVar2 = FUN_0ca6d098();
  }
  else {
    iVar2 = FUN_0ca6d098();
  }
  if (iVar2 < 0) {
    FUN_0ca4ef40(3,0,0x200b7ef8);
  }
  FUN_0c9e459c();
  iVar2 = FUN_0c9e696c(0);
  if (((iVar2 < 0) || (iVar2 = FUN_0c9e699c(0), iVar2 == 0)) ||
     (iVar2 = FUN_0c9ff6a0(0,0,iVar2), iVar2 < 0)) {
    FUN_0ca4ef40(3,0,0x200b7f28,0x200b8068);
  }
  FUN_0c1fd3c8();
  iVar2 = FUN_0c9e4c18();
  if (iVar2 == 0) {
    uStack_4 = in_r3;
    iVar2 = FUN_0ca4efc4();
    if (iVar2 != 0) {
      apuStack_24[0] = &uStack_4;
      FUN_0c9fbb04(3,0,0x2ccffb14,apuStack_24);
    }
    return;
  }
  return;
}


