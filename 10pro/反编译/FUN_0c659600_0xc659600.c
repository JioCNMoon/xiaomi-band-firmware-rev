// FUN_0c659600 @ 0xc659600  (thumb)

short FUN_0c659600(undefined4 *param_1)

{
  int iVar1;
  short sVar2;
  undefined4 *unaff_r7;
  
  iVar1 = FUN_0c6565b0(*param_1);
  if ((iVar1 == 0) && (iVar1 = FUN_0c6561b0(*unaff_r7), iVar1 == 0)) {
    sVar2 = *(short *)(unaff_r7 + 1);
    if (sVar2 == 0x25) goto LAB_0c6595e6;
    if (sVar2 == 0) {
      FUN_0c65ab80();
      return 0;
    }
  }
  sVar2 = 0xff;
LAB_0c6595e6:
  FUN_0c65ab80();
  return sVar2;
}


