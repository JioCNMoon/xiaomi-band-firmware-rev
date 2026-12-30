// FUN_0c3c72bc @ 0xc3c72bc  (thumb)

undefined4 FUN_0c3c72bc(void)

{
  int in_r3;
  int unaff_r4;
  int iVar1;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  char in_ZR;
  
  *unaff_r7 = *(undefined4 *)(in_r3 + 8);
  unaff_r7[1] = in_r3;
  *(undefined1 *)(unaff_r7 + 2) = 0x50;
  iVar1 = unaff_r4;
  if (in_ZR != '\0') {
    iVar1 = 0;
  }
  unaff_r7[3] = -(uint)(unaff_r4 == 0);
  unaff_r7[4] = unaff_r5;
  unaff_r7[5] = iVar1;
  FUN_0c472020(1);
  return 0;
}


