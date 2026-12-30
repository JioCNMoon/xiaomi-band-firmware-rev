// activity_progress_date_eventbus_cb @ 0xc7d55c4  (thumb)

undefined4 activity_progress_date_eventbus_cb(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_3c [32];
  undefined4 uStack_1c;
  char cStack_18;
  int iStack_14;
  
  FUN_0c85103c(auStack_3c);
  FUN_0c85475c(1,0x2cc95a84,0x2cc95a78,0x5a);
  FUN_0c85199c(param_1,param_2);
  FUN_0c85826c(param_1,param_2,auStack_3c);
  if (cStack_18 == '\0') {
    piVar1 = (int *)FUN_0c83f440();
    iVar2 = (**(code **)(*piVar1 + 8))(piVar1,auStack_3c,1);
    while (iVar2 != 0) {
      FUN_0c12a5a8(2,&UNK_0c895541);
      (**(code **)(*piVar1 + 0x10))(piVar1);
      iVar2 = FUN_0c824d30(piVar1);
    }
    (**(code **)(*piVar1 + 0x18))(piVar1);
    Map();
  }
  FUN_0c85475c(1,0x2cc95aa4,0x2cc95a78,0x77);
  if (iStack_14 != 0) {
    aod_alarm_cb();
  }
  return uStack_1c;
}


