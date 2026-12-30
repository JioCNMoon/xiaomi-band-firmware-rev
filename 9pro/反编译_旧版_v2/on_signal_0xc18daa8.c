// on_signal @ 0xc18daa8  (thumb)

undefined4 on_signal(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r7;
  
  iVar1 = func_0x0c0e4a84();
  if (iVar1 != 0) {
    func_0x0c4349c0(unaff_r7 + 0x44);
  }
  iVar1 = char_bar_style_set(unaff_r4 + 0x20,unaff_r7 + 4,6,0x1b6);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c671841,0x2c6711dc,*puVar2);
    uVar3 = 0xffffffff;
  }
  else {
    FUN_0c188b44();
    func_0x0c4349f0(*(undefined4 *)(unaff_r4 + 0x44),unaff_r7 + 0x44,0x17c);
    uVar3 = 0;
  }
  return uVar3;
}


