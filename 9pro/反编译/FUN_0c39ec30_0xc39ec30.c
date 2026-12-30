// FUN_0c39ec30 @ 0xc39ec30  (thumb)

void FUN_0c39ec30(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = interconnect_state_clear(*(undefined4 *)(param_1 + 0x2b0));
  if (param_2 < iVar1) {
    for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
      uVar2 = FUN_0c1c073c(*(undefined4 *)(param_1 + 0x2b0),iVar3);
      if (iVar3 == param_2) {
        start_sport_cb();
      }
      else {
        FUN_0c1bef78(uVar2,1);
      }
    }
  }
  return;
}


