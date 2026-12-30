// FUN_0c0f1214 @ 0xc0f1214  (thumb)

void FUN_0c0f1214(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  ushort unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(ushort *)(unaff_r7 + 0x38) = (ushort)(param_4 << 5) | (ushort)(param_2 << 9) | unaff_r5;
  *(ushort *)(unaff_r7 + 0x3a) =
       (ushort)(param_3 << 5) | (ushort)(unaff_r6 << 0xb) | (ushort)(param_1 >> 1);
  iVar1 = FUN_0c0f7200();
  if (iVar1 != 0) {
    FUN_0c0f073c();
  }
  return;
}


