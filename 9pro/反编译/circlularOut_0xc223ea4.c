// circlularOut @ 0xc223ea4  (thumb)

void circlularOut(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (iRam200cb3e0 == 0) {
    func_0x0c06b0e8(3,0x2c69d0b6,0x2c69cf80,0x2c69e822);
  }
  else {
    func_0x0c4349c0(0x200cb071,0,0x40);
    func_0x0c4349c0(0x200cb0b1,0,0x40);
    iVar2 = iRam200cb3e0 + 0x48;
    uVar1 = FUN_0c220eb4(iVar2);
    FUN_0c220f1c(0x200cb071,0x40,iVar2,uVar1);
    iVar2 = iRam200cb3e0 + 200;
    uVar1 = FUN_0c220eb4(iVar2);
    FUN_0c220f1c(0x200cb0b1,0x40,iVar2,uVar1);
    FUN_0c220f1c(0x200cb3ea,0x10,iRam200cb3e0 + 0x38);
  }
  return;
}


