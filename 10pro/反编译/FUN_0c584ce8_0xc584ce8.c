// FUN_0c584ce8 @ 0xc584ce8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c584ce8(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  func_0x0c4c8a70();
  func_0x0c4c8980(unaff_r7 + 0x40,0,0x80);
  uVar2 = unaff_r9 * 900;
  *(uint *)(unaff_r7 + 8) = uVar2 + unaff_r5;
  *(uint *)(unaff_r7 + 0xc) = unaff_r8 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,unaff_r5);
  FUN_0c134a70(unaff_r7 + 8,unaff_r7 + 0x14);
  if (unaff_r6 == 0) {
    uVar1 = FUN_0c125c38(0x2cbe0184);
    FUN_0c12a8bc(unaff_r7 + 0x40,0x80,uVar1,*(undefined4 *)(unaff_r7 + 0x1c));
    func_0x0c4c9490();
  }
  else {
    uVar1 = FUN_0c125c38(_FUN_0c584d9c);
    FUN_0c12a8bc(unaff_r7 + 0x40,0x80,uVar1,*(undefined4 *)(unaff_r7 + 0x1c));
    func_0x0c4c9490();
  }
  func_0x0c4c9188();
  return;
}


