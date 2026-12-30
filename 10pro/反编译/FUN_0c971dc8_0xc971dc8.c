// FUN_0c971dc8 @ 0xc971dc8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c971dc8(undefined4 param_1)

{
  int iVar1;
  int unaff_r5;
  
  iVar1 = func_0x0ca00a48(param_1,0x2cc2a1d8);
  if (iVar1 == 0) {
    iVar1 = 3;
  }
  else {
    iVar1 = func_0x0ca00a48();
    if (iVar1 != 0) {
      return;
    }
    iVar1 = 4;
  }
  *(undefined1 *)(unaff_r5 + 0x259) = *(undefined1 *)(iVar1 * 8 + 0x2cdb7248);
  return;
}


