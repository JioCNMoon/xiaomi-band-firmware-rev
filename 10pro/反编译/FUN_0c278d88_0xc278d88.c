// FUN_0c278d88 @ 0xc278d88  (thumb)

undefined4 FUN_0c278d88(void)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  
  iVar1 = FUN_0c130c74();
  if (iVar1 != 0) {
    unaff_r5 = iVar1 + 1;
  }
  iVar1 = FUN_0c1306b4(unaff_r5);
  *unaff_r6 = iVar1;
  FUN_0c241a7c();
  if (*unaff_r6 == 0) {
    return 0x1b;
  }
  return unaff_r4;
}


