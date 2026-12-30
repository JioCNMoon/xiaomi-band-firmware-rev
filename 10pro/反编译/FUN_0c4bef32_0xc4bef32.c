// FUN_0c4bef32 @ 0xc4bef32  (thumb)

void FUN_0c4bef32(undefined4 param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  
  *(int *)(unaff_r7 + 8) = param_3;
  *(int *)(unaff_r7 + 0xc) = param_3;
  if (param_4 < param_3) {
    *(int *)(unaff_r7 + 4) = param_3;
    iVar1 = FUN_0c22965c(0x2cd27ecc,param_3,unaff_r7 + 4,1);
    *unaff_r6 = iVar1;
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cbb1a40,0x2cb7aa24,0x2cd26d28);
      return;
    }
  }
  *(undefined4 *)(unaff_r7 + 8) = unaff_r5;
  *(undefined2 *)(unaff_r7 + 0xc) = param_2;
  FUN_0c130d20(6,0x2cbb1a6c,0x2cb7aa24,0x2cd26d28);
  FUN_0c2297a0(*unaff_r6,unaff_r7 + 8,uRam2cd27ed0);
  return;
}


