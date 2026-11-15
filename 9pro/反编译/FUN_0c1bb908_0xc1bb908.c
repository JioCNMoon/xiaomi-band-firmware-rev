//  @ 0xc1bb908  (thumb)

void FUN_0c1bb908(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x1c) << 0x1f;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = watch_sport_run_outdoor(param_1,&UNK_0c257083,&UNK_0c25708d,iVar1,param_4);
  }
  if ((*(code **)(param_1 + 0x14) != (code *)0x0) && (iVar1 == 0)) {
    (**(code **)(param_1 + 0x14))(param_1);
  }
  return;
}


