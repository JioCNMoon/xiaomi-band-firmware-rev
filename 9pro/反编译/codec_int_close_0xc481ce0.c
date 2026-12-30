// codec_int_close @ 0xc481ce0  (thumb)

void codec_int_close(int param_1,uint param_2)

{
  int iVar1;
  int aiStack_1c [2];
  
  aiStack_1c[0] = *(int *)(param_1 + 0x28);
  if (aiStack_1c[0] != 0) {
    iVar1 = ftp_entry_path(param_1 + 8);
    if (-1 < iVar1) {
      param_2 = *(uint *)(param_1 + 0x24) | param_2;
      *(uint *)(param_1 + 0x24) = param_2;
      if (param_2 != 0) {
        FUN_0c2fa58c(aiStack_1c,1);
        if (*(short *)(param_1 + 0x18) < 1) {
          FUN_0c03caf8(param_1 + 0x18);
        }
      }
      FUN_0c069e8c(param_1 + 8);
    }
  }
  return;
}


