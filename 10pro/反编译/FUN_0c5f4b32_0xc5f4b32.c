// FUN_0c5f4b32 @ 0xc5f4b32  (thumb)

undefined4 FUN_0c5f4b32(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 uStack_50;
  undefined2 uStack_4f;
  undefined1 auStack_30 [36];
  
  func_0x0c4c8980(&uStack_50 + param_3,0);
  FUN_0c31ba40(&uStack_50);
  func_0x0c4c8980(auStack_30,0);
  FUN_0c12a83c(auStack_30,0x2cb62748,uStack_50,(undefined1)uStack_4f,uStack_4f._1_1_);
  iVar1 = wm_btn_notes_cb(0x2cbafa28,auStack_30);
  if (iVar1 == 0) {
    uVar2 = (uStack_4f & 0xff) << 8 | (uint)(uStack_4f >> 8);
    FUN_0c5ed29c(0x2cbfe828,uStack_50,uVar2 / 10,uVar2 * -0x33333333);
    return 1;
  }
  FUN_0c5ed29c(0x2cbfe800);
  return 1;
}


