// FUN_0c488cc8 @ 0xc488cc8  (thumb)

void FUN_0c488cc8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (-1 < iVar1) {
    FUN_0c221d24();
    FUN_0c222c20(uRam20111b80,param_1,iVar1,&UNK_0c548d29);
    return;
  }
  FUN_0c130d20(3,0x2cba79f0,0x2cba699c,0x2cd23f98,iVar1);
  aod_alarm_cb(param_1);
  FUN_0c2215a4(uRam20111b7c);
  return;
}


