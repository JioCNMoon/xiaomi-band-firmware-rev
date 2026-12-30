// FUN_0c04731c @ 0xc04731c  (thumb)

int FUN_0c04731c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = ftp_entry_path(iVar2 + 8);
  if (-1 < iVar1) {
    if (param_3 == 0) {
      if (*(int *)(param_2 + 0x14) != 0) {
        *(undefined4 *)(iVar2 + 0x28) = 0;
        *(undefined4 *)(param_2 + 0x14) = 0;
      }
    }
    else if (*(int *)(iVar2 + 0x28) == 0) {
      *(int *)(iVar2 + 0x28) = param_2;
      *(int **)(param_2 + 0x14) = (int *)(iVar2 + 0x28);
    }
    else {
      iVar1 = -0x10;
    }
    FUN_0c069e8c(iVar2 + 8);
    if (param_3 != 0) {
      codec_int_close(iVar2,0);
    }
  }
  return iVar1;
}


