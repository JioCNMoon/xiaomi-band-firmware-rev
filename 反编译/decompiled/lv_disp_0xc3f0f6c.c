/* lv_disp @ 0xc3f0f6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lv_disp(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined8 *unaff_r7;
  undefined8 uVar3;
  
  func_0x0c4c89d4();
  uVar3 = func_0x0c1316b8(0);
  *unaff_r7 = uVar3;
  func_0x0c134a00();
  uVar1 = func_0x0c12ba00(*(undefined4 *)(unaff_r5 + 8),_DAT_0c3f0fbc,unaff_r4 + 10);
  if (*(char *)(unaff_r4 + 9) != '\0') {
    iVar2 = func_0x0c12a844(*(undefined4 *)(unaff_r5 + 8));
    if (iVar2 != -1) {
      func_0x0c112ad0();
    }
  }
  return uVar1;
}

