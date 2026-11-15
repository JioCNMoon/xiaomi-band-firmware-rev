/* _IO_input @ 0xc307c20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 _IO_input(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  
  uVar1 = _DAT_0c307c70;
  *(undefined1 *)(unaff_r7 + 6) = param_3;
  func_0x0c12a864(uVar1);
  iVar2 = func_0x0c2f10b4();
  if (iVar2 == 0) {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    iVar2 = func_0x0c2f10b4();
    if (iVar2 == 0) {
      return 0;
    }
  }
  return 0xfffffff7;
}

