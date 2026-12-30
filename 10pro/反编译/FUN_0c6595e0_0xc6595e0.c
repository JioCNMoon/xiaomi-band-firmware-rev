// FUN_0c6595e0 @ 0xc6595e0  (thumb)

short FUN_0c6595e0(int param_1)

{
  int iVar1;
  short sVar2;
  undefined4 *unaff_r7;
  
  if (((param_1 == 0xd) && (iVar1 = FUN_0c6565b0(uRam201275a0,8000,&UNK_0c7197e9), iVar1 == 0)) &&
     (iVar1 = FUN_0c6561b0(*unaff_r7), iVar1 == 0)) {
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


