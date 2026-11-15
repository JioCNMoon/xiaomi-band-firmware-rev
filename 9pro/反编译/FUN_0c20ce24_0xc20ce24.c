//  @ 0xc20ce24  (thumb)

undefined4 FUN_0c20ce24(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r5;
  int unaff_r7;
  
  if (param_1 != 0) {
    if (*(char *)(unaff_r7 + 4) == '\0') goto LAB_0c20ce2a;
    iVar1 = func_0x0c07112c(300);
    *unaff_r5 = iVar1;
    if (iVar1 == 0) {
      func_0x0c06b0e8(3,0x2c695e88,0x2c69902c,0x2c696c94);
    }
    else {
      func_0x0c4349f0(iVar1,unaff_r7 + 4,300);
    }
  }
  if (*(char *)(unaff_r7 + 4) != '\0') {
    iVar1 = func_0x0c0669a4(unaff_r7 + 4,0x2c6ba5dc);
    while (iVar1 != 0) {
      iVar1 = func_0x0c434c78();
      if (iVar1 == 0) {
        uVar2 = 2;
        goto LAB_0c20ce86;
      }
      iVar1 = func_0x0c0669a4(0,0x2c6ba5dc);
    }
  }
LAB_0c20ce2a:
  uVar2 = 0;
LAB_0c20ce86:
  func_0x0c06b0e8(6,0x2c695eab,0x2c69902c,0x2c696c94);
  return uVar2;
}


