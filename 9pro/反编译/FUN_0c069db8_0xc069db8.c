// FUN_0c069db8 @ 0xc069db8  (thumb)

int FUN_0c069db8(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iStack_14;
  
  iStack_14 = 0;
  if (param_1 == 0) {
    iVar1 = 0x16;
  }
  else {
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


