/* duration @ 0xc45be6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void duration(void)

{
  undefined8 *puVar1;
  char unaff_r4;
  undefined4 unaff_r5;
  char *unaff_r6;
  int unaff_r7;
  undefined8 uVar2;
  
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r5;
  func_0x0c403428();
  func_0x0c45b588();
  if (*unaff_r6 != '\x01') {
    uVar2 = func_0x0c1316b8();
    puVar1 = _DAT_0c45bea8;
    *unaff_r6 = unaff_r4;
    *puVar1 = uVar2;
  }
  return;
}

