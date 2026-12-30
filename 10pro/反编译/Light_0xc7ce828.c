// Light @ 0xc7ce828  (thumb)

void Light(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  charger_chg_proc(param_2);
  iVar1 = charger_abnormal_publish();
  if (iVar1 != 0) {
    FUN_0c7d2874(iVar1,param_2);
  }
  return;
}


