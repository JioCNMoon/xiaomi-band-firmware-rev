// FUN_0c3009b0 @ 0xc3009b0  (thumb)

int FUN_0c3009b0(int param_1,int param_2)

{
  int iVar1;
  int unaff_r6;
  
  if ((param_1 == 0) || (unaff_r6 = *(int *)(param_1 + 0x1c), unaff_r6 == 0)) {
    FUN_0c064b8a(0x2c6f0d6c,0x3f9,0);
  }
  iVar1 = FUN_0c069e40(unaff_r6 + 0xc);
  if (-1 < iVar1) {
    iVar1 = FUN_0c3008f4(unaff_r6);
    if (iVar1 == 0) {
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 8);
    }
    FUN_0c069ed4(unaff_r6 + 0xc);
  }
  return iVar1;
}


