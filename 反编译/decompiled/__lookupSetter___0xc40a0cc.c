/* __lookupSetter__ @ 0xc40a0cc */

void __lookupSetter__(int *param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  while( true ) {
    if (param_1 == (int *)0x0) {
      return;
    }
    iVar1 = *param_1;
    if (unaff_r5 == *(int *)(iVar1 + 0x34)) break;
    param_1 = (int *)func_0x0c4c8864();
  }
  func_0x0c409f08(iVar1,*(undefined4 *)(unaff_r4 + 0x34),*(undefined1 *)(iVar1 + 0x74));
  return;
}

