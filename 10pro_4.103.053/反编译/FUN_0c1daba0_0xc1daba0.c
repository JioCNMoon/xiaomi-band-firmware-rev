// FUN_0c1daba0 @ 0xc1daba0  (thumb)

void FUN_0c1daba0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  FUN_0ca4ef40(6,0,0x2cbcc2c8,0x2cbcb8a4,0x2ccbe3a4,0x2cd782e8);
  uStack_20 = uRam2cd78540;
  uStack_1c = (undefined2)uRam2cd78544;
  iVar1 = FUN_0c1dd274(uRam200fe074,&uStack_20);
  if (iVar1 != 0) {
    uVar2 = FUN_0c347c5c(&uStack_20);
    FUN_0ca4ef40(4,0,0x2cbcc2dc,0x2cbcb8a4,0x2ccbe3a4,0x2cd782e8,uVar2);
    iVar1 = FUN_0c1ddc54(&uStack_20);
    if (iVar1 == 0) {
      uVar2 = FUN_0c1d9c60();
      FUN_0c34a704(uVar2,&uStack_20);
    }
    else {
      uVar2 = FUN_0c1d9c60();
      FUN_0c34a790(uVar2,&uStack_20);
    }
  }
  iVar1 = FUN_0c348fd4(0x200fe03c);
  if (iVar1 == 0) {
    uVar2 = 0x2ccef414;
  }
  else {
    uVar2 = FUN_0c348ff4(0x200fe03c);
  }
  FUN_0ca4ef40(6,0,0x2cbcc304,0x2cbcb8a4,0x2ccbe3a4,0x2cd783ec,uVar2,uRam200cec0c);
  FUN_0c348fb0(0x200fe03c,0x200cec0c);
  return;
}


