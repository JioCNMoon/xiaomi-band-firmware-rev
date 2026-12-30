// FUN_0c4718c4 @ 0xc4718c4  (thumb)

int FUN_0c4718c4(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined1 auStack_34 [2];
  undefined1 uStack_32;
  undefined1 uStack_30;
  
  if (unaff_r4 != 0x79) {
    *unaff_r5 = param_2;
    unaff_r5[1] = param_3;
    unaff_r5[2] = param_4;
    FUN_0c4718a8(auStack_34,param_1);
    uStack_30 = 0;
    iVar1 = FUN_0c065b16(auStack_34);
    param_2[5] = iVar1 + -0x76c;
    FUN_0c4718a8(auStack_34,param_1 + 5,2);
    uStack_32 = 0;
    iVar1 = FUN_0c065b16(auStack_34);
    param_2[4] = iVar1 + -1;
    FUN_0c4718a8(auStack_34,param_1 + 8,2);
    uStack_32 = 0;
    iVar1 = FUN_0c065b16(auStack_34);
    param_2[3] = iVar1;
    FUN_0c4718a8(auStack_34,param_1 + 0xb,2);
    uStack_32 = 0;
    iVar1 = FUN_0c065b16(auStack_34);
    param_2[2] = iVar1;
    FUN_0c4718a8(auStack_34,param_1 + 0xe,2);
    uStack_32 = 0;
    iVar1 = FUN_0c065b16(auStack_34);
    param_2[1] = iVar1;
    FUN_0c4718a8(auStack_34,param_1 + 0x11,2);
    uStack_32 = 0;
    iVar1 = FUN_0c065b16(auStack_34);
    *param_2 = iVar1;
    return iVar1;
  }
  iVar1 = ftp_entry_path(0xcd);
  if (-1 < iVar1) {
    if (((-1 < (int)unaff_r5) &&
        ((int)(unaff_r5 + (uint)bRam000000dd * -2) < 0 !=
         SBORROW4((int)unaff_r5,(uint)bRam000000dd * 8))) &&
       (iVar1 = ((uint)unaff_r5 & 7) * 0x18 + *(int *)(iRam000000e1 + ((int)unaff_r5 >> 3) * 4),
       *(int *)(iVar1 + 0x10) != 0)) {
      func_0x0c4349f0();
      func_0x0c4349c0(iVar1,0,0x18);
      FUN_0c069e8c(0xcd);
      iVar1 = FUN_0c2fa16c();
      return iVar1;
    }
    FUN_0c069e8c(0xcd);
    iVar1 = -9;
  }
  return iVar1;
}


