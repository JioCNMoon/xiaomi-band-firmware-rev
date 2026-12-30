// FUN_0c5168c0 @ 0xc5168c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5168c0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_r7;
  int unaff_r11;
  
  FUN_0c130d20(6,0x2cbc4364,0x2cb8858c,0x2cd2d3b4);
  func_0x0c4c91b0(uRam20118134,1);
  func_0x0c4c8960(uRam20118130,1);
  func_0x0c4c8960(uRam2011812c,1);
  func_0x0c4c8960(uRam20118128,1);
  func_0x0c4c8960(uRam20118124,1);
  func_0x0c4c8960(*_FUN_0c516af8,1);
  func_0x0c4c8960(uRam2011811c,1);
  func_0x0c4c8960(uRam20118118,1);
  func_0x0c4c8960(uRam20118114,1);
  func_0x0c4c8500(uRam20118134,0x12);
  func_0x0c4c8500(uRam20118134,0x12,0x20000);
  func_0x0c4c83d8(uRam20118134);
  func_0x0c4c90a8(uRam20118134,*(undefined4 *)(unaff_r7 + 4));
  *(undefined2 *)(unaff_r7 + 0x2c) = 0xb09;
  *(undefined1 *)(unaff_r7 + 0x2e) = 0x33;
  func_0x0c4c8cb8(uRam20118134,*(undefined4 *)(unaff_r7 + 0x2c));
  *(undefined2 *)(unaff_r7 + 0x28) = 0xb09;
  *(undefined1 *)(unaff_r7 + 0x2a) = 0x33;
  func_0x0c4c82e0(uRam20118130,*(undefined4 *)(unaff_r7 + 0x28));
  *(undefined2 *)(unaff_r7 + 0x24) = 0xb09;
  *(undefined1 *)(unaff_r7 + 0x26) = 0x33;
  func_0x0c4c8cb8(uRam2011812c,*(undefined4 *)(unaff_r7 + 0x24));
  *(undefined2 *)(unaff_r7 + 0x20) = 0xb09;
  *(undefined1 *)(unaff_r7 + 0x22) = 0x33;
  func_0x0c4c82e0(uRam20118128,*(undefined4 *)(unaff_r7 + 0x20));
  *(undefined2 *)(unaff_r7 + 0x1c) = 0xb09;
  *(undefined1 *)(unaff_r7 + 0x1e) = 0x33;
  func_0x0c4c8cb8(uRam20118124,*(undefined4 *)(unaff_r7 + 0x1c));
  puVar1 = _FUN_0c516af8;
  *(undefined2 *)(unaff_r7 + 0x18) = 0xb09;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0x33;
  func_0x0c4c82e0(*puVar1,*(undefined4 *)(unaff_r7 + 0x18));
  *(undefined2 *)(unaff_r7 + 0x14) = 0xb09;
  *(undefined1 *)(unaff_r7 + 0x16) = 0x33;
  func_0x0c4c8cb8(uRam2011811c,*(undefined4 *)(unaff_r7 + 0x14));
  *(undefined2 *)(unaff_r7 + 0x10) = 0xb09;
  *(undefined1 *)(unaff_r7 + 0x12) = 0x33;
  func_0x0c4c82e0(uRam20118118,*(undefined4 *)(unaff_r7 + 0x10));
  *(undefined2 *)(unaff_r7 + 0xc) = 0xb09;
  *(undefined1 *)(unaff_r7 + 0xe) = 0x33;
  func_0x0c4c8cb8(uRam20118114,*(undefined4 *)(unaff_r7 + 0xc));
  *(undefined1 *)(unaff_r7 + 10) = 0xfa;
  *(undefined2 *)(unaff_r7 + 8) = 0x4238;
  func_0x0c4c8cb8(uRam20118134,*(undefined4 *)(unaff_r7 + 8),0x20000);
  func_0x0c4c7fa0(uRam20118138,0x2cbc438c);
  func_0x0c4c7fa0(uRam20117a88,0x2cba95e0);
  iVar2 = *(int *)(unaff_r11 + 4);
  if (99 < iVar2) {
    iVar2 = 100;
  }
  FUN_0c12a83c(unaff_r7 + 0xa0,0x2cb6344c,iVar2);
  FUN_0c130d20(6,0x2cbc4404,0x2cb8858c,0x2cd2d3c8);
  if (*(int *)(unaff_r11 + 4) < 100) {
    func_0x0c4c8960(uRam20118098,1);
  }
  else {
    func_0x0c4c91b0();
  }
  func_0x0c4c9490(uRam20118090,unaff_r7 + 0xa0);
  if (iRam2011808c != 0) {
    FUN_0c131664(0x20117b10);
    iVar2 = FUN_0c134990(0x20117b10);
    func_0x0c4c8980(unaff_r7 + 0xb0,0,0x20);
    iVar2 = *(int *)(iVar2 + 8);
    if (iVar2 < 0xc) {
      if (iVar2 == 0) {
        iVar2 = 0xc;
      }
    }
    else if (iVar2 != 0xc) {
      iVar2 = iVar2 % 0xc;
    }
    FUN_0c12a8bc(unaff_r7 + 0xb0,0x20,0x2cbe5ea4,iVar2);
    func_0x0c4c9490(iRam2011808c,unaff_r7 + 0xb0);
  }
  return;
}


