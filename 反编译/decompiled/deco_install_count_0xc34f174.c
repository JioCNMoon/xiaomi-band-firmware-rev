/* deco_install_count @ 0xc34f174 */

undefined4 deco_install_count(void)

{
  undefined4 *puVar1;
  ushort uVar2;
  undefined1 *unaff_r4;
  
  uVar2 = func_0x0c34ec04();
  func_0x0c34ebb8(0,uVar2 | 1);
  func_0x0c34f06c();
  func_0x0c353a20(*puRam0c34f1c0);
  puVar1 = puRam0c34f1c4;
  *unaff_r4 = 2;
  if ((code *)*puVar1 != (code *)0x0) {
    (*(code *)*puVar1)();
  }
  return 0;
}

