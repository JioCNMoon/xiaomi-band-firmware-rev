// lv_textarea @ 0xc7709a1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_textarea(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  int iStack00000028;
  
  iStack00000028 = unaff_r7 + 0x18;
  uStack00000004 = *(undefined4 *)(unaff_r7 + 0x104);
  uStack00000008 = *(undefined4 *)(unaff_r7 + 0x108);
  uStack0000000c = *(undefined4 *)(unaff_r7 + 0x10c);
  uStack00000010 = *(undefined4 *)(unaff_r7 + 0x110);
  uStack00000014 = *(undefined4 *)(unaff_r7 + 0x114);
  uStack00000018 = *(undefined4 *)(unaff_r7 + 0x118);
  uStack0000001c = *(undefined4 *)(unaff_r7 + 0x11c);
  func_0x0c7704e4();
  if ((unaff_r4 == 3) && (unaff_r6 == 2)) {
    uStack00000004 = func_0x0c7719bc();
    uVar2 = _DAT_0c770b58;
    uVar1 = _DAT_0c770b48;
    *(undefined4 *)(unaff_r7 + 0x28) = uStack00000004;
    func_0x0ca4ef40(6,0,uVar2,uVar1);
  }
  func_0x0c903338(unaff_r7 + 0x10);
  return;
}


