// FUN_0c51698c @ 0xc51698c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c51698c(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 unaff_r5;
  undefined2 unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  
  func_0x0c4c82e0();
  *(undefined2 *)(unaff_r7 + 0x24) = unaff_r6;
  *(undefined1 *)(unaff_r7 + 0x26) = unaff_r5;
  func_0x0c4c8cb8(uRam2011812c,*(undefined4 *)(unaff_r7 + 0x24));
  *(undefined2 *)(unaff_r7 + 0x20) = unaff_r6;
  *(undefined1 *)(unaff_r7 + 0x22) = unaff_r5;
  func_0x0c4c82e0(*unaff_r10,*(undefined4 *)(unaff_r7 + 0x20));
  *(undefined2 *)(unaff_r7 + 0x1c) = unaff_r6;
  *(undefined1 *)(unaff_r7 + 0x1e) = unaff_r5;
  func_0x0c4c8cb8(uRam20118124,*(undefined4 *)(unaff_r7 + 0x1c));
  puVar1 = _FUN_0c516af8;
  *(undefined2 *)(unaff_r7 + 0x18) = unaff_r6;
  *(undefined1 *)(unaff_r7 + 0x1a) = unaff_r5;
  func_0x0c4c82e0(*puVar1,*(undefined4 *)(unaff_r7 + 0x18));
  *(undefined2 *)(unaff_r7 + 0x14) = unaff_r6;
  *(undefined1 *)(unaff_r7 + 0x16) = unaff_r5;
  func_0x0c4c8cb8(uRam2011811c,*(undefined4 *)(unaff_r7 + 0x14));
  *(undefined2 *)(unaff_r7 + 0x10) = unaff_r6;
  *(undefined1 *)(unaff_r7 + 0x12) = unaff_r5;
  func_0x0c4c82e0(uRam20118118,*(undefined4 *)(unaff_r7 + 0x10));
  *(undefined2 *)(unaff_r7 + 0xc) = unaff_r6;
  *(undefined1 *)(unaff_r7 + 0xe) = unaff_r5;
  func_0x0c4c8cb8(*unaff_r9,*(undefined4 *)(unaff_r7 + 0xc));
  *(undefined1 *)(unaff_r7 + 10) = 0xfa;
  *(undefined2 *)(unaff_r7 + 8) = 0x4238;
  func_0x0c4c8cb8(*unaff_r8,*(undefined4 *)(unaff_r7 + 8),0x20000);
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


