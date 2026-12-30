// FUN_0c43b0cc @ 0xc43b0cc  (thumb)

void FUN_0c43b0cc(void)

{
  int iVar1;
  int *unaff_r5;
  int *unaff_r7;
  
  FUN_0c130d20();
  iVar1 = FUN_0c43a434();
  FUN_0c43af68();
  if (iVar1 != 0) {
    func_0x0c4c8d00(iVar1);
  }
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  FUN_0c141fe0(1);
  FUN_0c9e447c(0x17,*unaff_r7 - iRam2010f978,uRam2010f988,uRam2010f98c);
  iVar1 = *unaff_r5;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  func_0x0c4c8c08(*(undefined4 *)(iVar1 + 0x28));
  func_0x0c4c7aa8(*unaff_r5);
  *unaff_r5 = 0;
  return;
}


