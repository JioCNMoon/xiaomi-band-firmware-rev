// FUN_0c488c68 @ 0xc488c68  (thumb)

void FUN_0c488c68(int param_1)

{
  undefined4 uVar1;
  
  if (-1 < *(int *)(param_1 + 0x2c)) {
    uVar1 = *(undefined4 *)(param_1 + 0xbc);
    FUN_0c221d24();
    FUN_0c222c20(uRam20111b80,param_1,uVar1,&UNK_0c548d29);
    return;
  }
  FUN_0c130d20(3,0x2cba79b4,0x2cba699c,0x2cd23fec,*(int *)(param_1 + 0x2c));
  aod_alarm_cb(param_1);
  FUN_0c2215a4(uRam20111b7c);
  return;
}


