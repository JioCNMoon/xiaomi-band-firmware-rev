// app_pre_resume_sport @ 0xc164fd8  (thumb)

int app_pre_resume_sport(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c157f00(param_1,0x7b,param_3,param_4,param_4);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x10) != 0x7d) {
      FUN_0c1588d8(param_1);
      do {
        iVar1 = sport_target_init(param_1,7);
        if (iVar1 != 0) goto LAB_0c164fe6;
      } while (*(int *)(param_1 + 0x10) != 0x7d);
      system_pick_language(param_1);
    }
    iVar1 = FUN_0c157794(param_1);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    iVar1 = -iVar1;
  }
  else {
LAB_0c164fe6:
    iVar1 = -1;
  }
  return iVar1;
}


