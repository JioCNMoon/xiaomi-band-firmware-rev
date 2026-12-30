// FUN_0c4890c4 @ 0xc4890c4  (thumb)

void FUN_0c4890c4(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x2c) < 0) {
    FUN_0c130d20(3,0x2cba7b98,0x2cba699c,0x2cd23fa0,*(int *)(param_1 + 0x2c));
  }
  else {
    FUN_0c221d24();
    iVar1 = FUN_0c222e48(uRam20111b80,param_1,0x2cba7854,0x401,0,&UNK_0c548cc9);
    if (iVar1 == 0) {
      return;
    }
    FUN_0c130d20(3,0x2cb95ad0,0x2cba699c,0x2cd23fa0);
  }
  aod_alarm_cb(param_1);
  FUN_0c2215a4(uRam20111b7c);
  return;
}


