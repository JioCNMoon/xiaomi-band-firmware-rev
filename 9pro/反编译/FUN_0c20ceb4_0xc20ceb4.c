// FUN_0c20ceb4 @ 0xc20ceb4  (thumb)

undefined4 FUN_0c20ceb4(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r5;
  int unaff_r7;
  
  iVar1 = weatherCurrentChanceOfRain(0x2c695545,0x2c695520,unaff_r7 + 4);
  if (iVar1 != 0) {
    if (*(char *)(unaff_r7 + 4) == '\0') goto LAB_0c20ce2a;
    iVar1 = FUN_0c07112c(300);
    *unaff_r5 = iVar1;
    if (iVar1 == 0) {
      FUN_0c06b0e8(3,0x2c695e88,0x2c69902c,0x2c696c94);
    }
    else {
      func_0x0c4349f0(iVar1,unaff_r7 + 4,300);
    }
  }
  if (*(char *)(unaff_r7 + 4) != '\0') {
    iVar1 = FUN_0c0669a4(unaff_r7 + 4,0x2c6ba5dc);
    while (iVar1 != 0) {
      iVar1 = func_0x0c434c78();
      if (iVar1 == 0) {
        uVar2 = 1;
        goto LAB_0c20ce86;
      }
      iVar1 = FUN_0c0669a4(0,0x2c6ba5dc);
    }
  }
LAB_0c20ce2a:
  uVar2 = 0;
LAB_0c20ce86:
  FUN_0c06b0e8(6,0x2c695eab,0x2c69902c,0x2c696c94);
  return uVar2;
}


