// FUN_0c471984 @ 0xc471984  (thumb)

int FUN_0c471984(int param_1,uint param_2)

{
  int iVar1;
  undefined1 auStack_28 [24];
  
  if (param_1 != 0) {
    param_1 = param_1 + 0x54;
  }
  iVar1 = ftp_entry_path(param_1);
  if (-1 < iVar1) {
    if (((-1 < (int)param_2) &&
        ((int)(param_2 + (uint)*(byte *)(param_1 + 0x10) * -8) < 0 !=
         SBORROW4(param_2,(uint)*(byte *)(param_1 + 0x10) * 8))) &&
       (iVar1 = (param_2 & 7) * 0x18 + *(int *)(*(int *)(param_1 + 0x14) + ((int)param_2 >> 3) * 4),
       *(int *)(iVar1 + 0x10) != 0)) {
      func_0x0c4349f0(auStack_28,iVar1);
      func_0x0c4349c0(iVar1,0,0x18);
      FUN_0c069e8c(param_1);
      iVar1 = FUN_0c2fa16c(auStack_28);
      return iVar1;
    }
    FUN_0c069e8c(param_1);
    iVar1 = -9;
  }
  return iVar1;
}


