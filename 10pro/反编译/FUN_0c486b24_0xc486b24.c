// FUN_0c486b24 @ 0xc486b24  (thumb)

void FUN_0c486b24(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(char *)(param_2 + 0x3b) != '\0') {
    return;
  }
  FUN_0c130d20(6,0x2cba6bbc,0x2cba699c,0x2cd23c50,param_3);
  iVar1 = FUN_0c48a890(uRam20125700,param_3,&UNK_0c5469f5);
  if (iVar1 != 0) {
    FUN_0c4869b4(param_3);
    FUN_0c48a084(0x201117d8,1);
    uRam20111818 = 0;
  }
  FUN_0c487298(param_2,param_1);
  aod_alarm_cb(param_3);
  return;
}


