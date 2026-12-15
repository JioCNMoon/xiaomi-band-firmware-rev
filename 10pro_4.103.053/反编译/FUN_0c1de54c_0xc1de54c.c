// FUN_0c1de54c @ 0xc1de54c  (thumb)

undefined4 FUN_0c1de54c(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_220 [8];
  undefined1 auStack_218 [12];
  undefined1 uStack_20c;
  undefined1 uStack_20b;
  undefined1 uStack_209;
  undefined1 uStack_208;
  undefined1 auStack_118 [260];
  
  func_0x0c596e18(auStack_218,0,0xff);
  func_0x0c596e18(auStack_118,0,0xff);
  func_0x0c596e18(0x200fe084,0,0x20);
  iVar1 = FUN_0c54c588(0x2cbcd434,auStack_118,0x2ccef414);
  if (iVar1 < 1) {
    FUN_0c914db0(auStack_118,0xff);
    FUN_0ca46938(0x200fe084,0x20,0x2cbcd44c,auStack_118);
    uVar2 = func_0x0c5975d8(0x200fe084);
    if (uVar2 < 0x19) {
      uVar3 = FUN_0c914cd0();
      FUN_0c54c588(uVar3,auStack_218,0x2ccef414);
      iVar1 = FUN_0ca440ec(auStack_218,auStack_220);
      if (iVar1 != 0) {
        FUN_0ca46938(0x200fe084,0x20,0x2cbcd454,auStack_118,uStack_20c,uStack_20b,uStack_209,
                     uStack_208);
      }
    }
  }
  else {
    FUN_0ca46938(0x200fe084,0x20,0x2cbcd44c,auStack_118);
  }
  FUN_0ca4ef40(6,0,0x2cbcd464,0x2cbcb8a4,0x2cbc9e54,0x2cd78680,0x200fe084);
  return 0x200fe084;
}


