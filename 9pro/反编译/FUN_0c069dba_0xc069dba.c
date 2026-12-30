// FUN_0c069dba @ 0xc069dba  (thumb)

int FUN_0c069dba(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iStack_14;
  
  if (param_1 == 0) {
    iVar1 = 0x16;
  }
  else {
    iStack_14 = param_4;
    iVar1 = FUN_0c064a16(param_1,&iStack_14);
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    else if (iStack_14 < 0) {
      iVar1 = 0x10;
    }
    else {
      iVar2 = battery_state(param_1);
      if (iVar2 != 0) {
        piVar3 = (int *)nfc_app_bridge_sem_timedwait();
        iVar1 = *piVar3;
      }
    }
  }
  return iVar1;
}


