/* health_measure_label_create @ 0xc41899c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 health_measure_label_create(void)

{
  code *pcVar1;
  undefined1 *unaff_r5;
  int unaff_r7;
  
  func_0x0c4c89d4(unaff_r7 + 4,0);
  pcVar1 = (code *)*_DAT_0c4189e8;
  *(undefined2 *)(unaff_r7 + 10) = 0x1e;
  (*pcVar1)(unaff_r7 + 4);
  *unaff_r5 = 0;
  return 1;
}

