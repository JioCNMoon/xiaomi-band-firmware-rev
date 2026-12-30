// FUN_0c4b34dc @ 0xc4b34dc  (thumb)

void FUN_0c4b34dc(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c4b4930();
  FUN_0c130d20(4,0x2cbaf53c,0x2cb3b960,0x2cd26048,uVar1);
  if (cRam201139c8 == '\x01') {
    FUN_0c130d20(6,0x2cbaf51c,0x2cb3b960,0x2cd26048,uVar1);
  }
  else {
    iVar2 = FUN_0c4b4930();
    if ((iVar2 != 8) && (iVar2 = FUN_0c4b4930(), iVar2 != 1)) {
      FUN_0c4b435c();
      setlocale();
      FUN_0c4b45f8();
    }
  }
  return;
}


