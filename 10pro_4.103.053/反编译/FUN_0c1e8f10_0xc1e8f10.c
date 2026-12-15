// FUN_0c1e8f10 @ 0xc1e8f10  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1e898a) */

void FUN_0c1e8f10(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r8;
  
  FUN_0ca4ef40(6,0,0x2cbd0618,0x2cbcb8a4,0x2ccd019c,0x2cd7a61c);
  if (iRam200fe4d4 == 0) {
    iRam200fe4d4 = FUN_0ca57fd4(0x60);
    if (iRam200fe4d4 == 0) {
      uVar1 = FUN_0ca3dfe4(0x2cbd0588,0x23d,0);
      FUN_0c347c04(uVar1);
      uVar1 = 0x2cd653dc;
      if (unaff_r8 != 1) {
        uVar1 = 0x2cd5610c;
      }
      FUN_0ca468b8(0x2ccd019c,0x2cbc33cc,&stack0xffffffec,uVar1);
      FUN_0ca4ee80(0x2ccd019c,&stack0x00000000);
      FUN_0ca4ef40(6,0,0x2cbd02a8,0x2cbcb8a4,0x2ccd019c,0x2cd7a464,0x2ccd019c);
      return;
    }
    uVar1 = FUN_0c1d9534();
    FUN_0c2809d0(uVar1,iRam200fe4d4);
  }
  uVar1 = FUN_0c1daf54();
  iVar2 = FUN_0c1dd9a8(uVar1,1);
  if (iVar2 != 0) {
    iVar2 = FUN_0c278a10(iRam200fe4d4);
    if (iVar2 == 0) {
      FUN_0ca4ef40(6,0,0x2cbd0630,0x2cbcb8a4,0x2ccd019c,0x2cd7a61c);
      uVar1 = FUN_0c1d9c60();
      uVar3 = FUN_0c1daf54();
      FUN_0c34ab58(uVar1,uVar3,0xf2);
    }
    FUN_0c280bc0(iRam200fe4d4,0xc1e8a99,6000,0,0);
    return;
  }
  return;
}


