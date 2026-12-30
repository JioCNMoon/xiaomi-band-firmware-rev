// FUN_0c20ce74 @ 0xc20ce74  (thumb)

undefined4 FUN_0c20ce74(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  func_0x0c4349f0(param_1,unaff_r7 + 4);
  if (*(char *)(unaff_r7 + 4) != '\0') {
    iVar1 = FUN_0c0669a4(unaff_r7 + 4,0x2c6ba5dc);
    while (iVar1 != 0) {
      iVar1 = func_0x0c434c78();
      if (iVar1 == 0) {
        uVar2 = 2;
        goto LAB_0c20ce86;
      }
      iVar1 = FUN_0c0669a4(0,0x2c6ba5dc);
    }
  }
  uVar2 = 0;
LAB_0c20ce86:
  FUN_0c06b0e8(6,0x2c695eab,0x2c69902c,0x2c696c94);
  return uVar2;
}


