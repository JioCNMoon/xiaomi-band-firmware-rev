// FUN_0c1da918 @ 0xc1da918  (thumb)

void FUN_0c1da918(void)

{
  undefined4 uVar1;
  undefined1 auStack_118 [260];
  
  func_0x0c596e18(auStack_118,0,0xff);
  bRam200fe04c = FUN_0c54c948(0x2cbcb900,0);
  cRam200fe04d = FUN_0c54c948(0x2cbcb918,0xffffffff);
  uRam200fe070 = FUN_0c54c948(0x2cbcc124,0);
  FUN_0c54c588(0x2cbcb940,auStack_118,0x2cbcc13c);
  FUN_0ca46c20(auStack_118,0x2cbcc14c,0x200fe050,0x200fe051,0x200fe052,0x200fe053,0x200fe054,
               0x200fe055);
  FUN_0c54c588(0x2cbcb964,auStack_118,0x2cbcc13c);
  FUN_0ca46c20(auStack_118,0x2cbcc14c,0x200fe056,0x200fe057,0x200fe058,0x200fe059,0x200fe05a,
               0x200fe05b);
  if (bRam200fe04c < 3) {
    uVar1 = *(undefined4 *)((uint)bRam200fe04c * 4 + 0x2cd78220);
  }
  else {
    FUN_0ca46938(0x200fdfa8,0x40,0x2cbcc174);
    uVar1 = 0x200fdfa8;
  }
  FUN_0ca4ef40(6,0,0x2cbcc188,0x2cbcb8a4,0x2ccbe3a4,0x2cd782b8,uVar1);
  if ((int)cRam200fe04d + 1U < 3) {
    uVar1 = *(undefined4 *)(((int)cRam200fe04d + 1U) * 4 + 0x2cd78214);
  }
  else {
    FUN_0ca46938(0x200fdf68,0x40,0x2cbcc1b4);
    uVar1 = 0x200fdf68;
  }
  FUN_0ca4ef40(6,0,0x2cbcc1c4,0x2cbcb8a4,0x2ccbe3a4,0x2cd782b8,uVar1);
  FUN_0ca4ef40(6,0,0x2cbcc1ec,0x2cbcb8a4,0x2ccbe3a4,0x2cd782b8,uRam200fe070);
  uVar1 = FUN_0c347c5c(0x200fe050);
  FUN_0ca4ef40(6,0,0x2cbcc218,0x2cbcb8a4,0x2ccbe3a4,0x2cd782b8,uVar1);
  uVar1 = FUN_0c347c5c(0x200fe056);
  FUN_0ca4ef40(6,0,0x2cbcc240,0x2cbcb8a4,0x2ccbe3a4,0x2cd782b8,uVar1);
  return;
}


