// FUN_0c4b3462 @ 0xc4b3462  (thumb)

void FUN_0c4b3462(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = FUN_0c4b4930();
  FUN_0c130d20(6,0x2cbaf4c4,0x2cb3b960,0x2cd26068,uVar1);
  uVar3 = (uint)bRam201139c8;
  FUN_0c130d20(6,0x2cbaf4ec,0x2cb3b960,0x2cd26068,uVar3);
  if (bRam201139c8 == 1) {
    FUN_0c130d20(6,0x2cbaf51c,0x2cb3b960,0x2cd26068,uVar3);
  }
  else {
    iVar2 = FUN_0c4b4930();
    if (iVar2 != 8) {
      FUN_0c4b435c();
      setlocale();
    }
    FUN_0c4b45f8();
  }
  return;
}


