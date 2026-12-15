// lv_list @ 0xc7709e9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_list(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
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
  
  puVar2 = _DAT_0c770b50;
  iStack00000028 = unaff_r7 + 0x18;
  *_DAT_0c770b50 = param_4;
  puVar2[1] = param_3;
  puVar2 = _DAT_0c770b54;
  *_DAT_0c770b54 = 0;
  puVar2[1] = 0;
  uStack00000004 = *(undefined4 *)(unaff_r7 + 0x104);
  uStack00000008 = *(undefined4 *)(unaff_r7 + 0x108);
  uStack0000000c = *(undefined4 *)(unaff_r7 + 0x10c);
  uStack00000010 = *(undefined4 *)(unaff_r7 + 0x110);
  uStack00000014 = *(undefined4 *)(unaff_r7 + 0x114);
  uStack00000018 = *(undefined4 *)(unaff_r7 + 0x118);
  uStack0000001c = *(undefined4 *)(unaff_r7 + 0x11c);
  func_0x0c7704e4(3,0x32b,*(undefined4 *)(unaff_r7 + 0xf8),*(undefined4 *)(unaff_r7 + 0xfc));
  if (unaff_r6 == 2) {
    uStack00000004 = func_0x0c7719bc();
    uVar3 = _DAT_0c770b58;
    uVar1 = _DAT_0c770b48;
    *(undefined4 *)(unaff_r7 + 0x28) = uStack00000004;
    func_0x0ca4ef40(6,0,uVar3,uVar1);
  }
  func_0x0c903338(unaff_r7 + 0x10);
  return;
}


