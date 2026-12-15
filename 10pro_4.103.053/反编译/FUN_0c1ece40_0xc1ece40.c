// FUN_0c1ece40 @ 0xc1ece40  (thumb)

int FUN_0c1ece40(void)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r8;
  
  uVar1 = FUN_0c1d9c60();
  iVar2 = FUN_0c34f424(uVar1,0x200fe568,0x200cf028);
  if (iVar2 != 0) {
    FUN_0ca4ef40(3,0,0x2cbd183c,0x2cbcb8a4,0x2cc4ce94,0x2cd7ae58,iVar2);
    return iVar2;
  }
  if (iRam200fe550 == 0) {
    iRam200fe550 = FUN_0ca57fd4(0x60);
    if (iRam200fe550 == 0) {
      FUN_0ca3dfe4(0x2cbd1650,0x135,0);
      FUN_0ca4ef40(unaff_r8 & 0xf3fff3ff);
      return 0x200fe550;
    }
    uVar1 = FUN_0c1d9534();
    FUN_0c2809d0(uVar1,iRam200fe550);
  }
  FUN_0c1dcd28(7,0xc1ecd21);
  iVar2 = FUN_0c34f644(uRam200fe568,0x200cef78);
  return iVar2;
}


