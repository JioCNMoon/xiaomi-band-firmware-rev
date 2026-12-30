// FUN_0c97a990 @ 0xc97a990  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c97a990(undefined1 param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  if (((param_4 == 0) || (unaff_r6 == 0)) || (unaff_r8 == 0)) {
    FUN_0c130d20(3,_FUN_0c97aa18,0x2cdb74e8);
  }
  else {
    func_0x0ca00c08(unaff_r7 + 0x18,0,0x38);
    FUN_0c70f540(unaff_r7 + 4);
    *(undefined1 *)(unaff_r7 + 0x1d) = param_1;
    *(undefined1 *)(unaff_r7 + 0x1c) = 0xc;
    *(undefined4 *)(unaff_r7 + 0x18) = param_2;
    *(undefined2 *)(unaff_r7 + 0x1e) = param_3;
    func_0x0ca01220(unaff_r7 + 0x20,param_4,*(undefined4 *)(unaff_r7 + 0x70));
    iVar1 = FUN_0c70fc74(unaff_r7 + 4,0x2cdb74fc,unaff_r7 + 0x18);
    if (iVar1 != 0) {
      return *(undefined4 *)(unaff_r7 + 0x10);
    }
    iVar1 = *(int *)(unaff_r7 + 0x14);
    if (iVar1 == 0) {
      iVar1 = 0x2cb77080;
    }
    FUN_0c130d20(3,0x2cc207ec,iVar1);
  }
  return 0xffffffff;
}


