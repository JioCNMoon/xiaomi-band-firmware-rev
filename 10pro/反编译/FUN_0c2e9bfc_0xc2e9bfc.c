// FUN_0c2e9bfc @ 0xc2e9bfc  (thumb)

int FUN_0c2e9bfc(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    iVar2 = FUN_0c3042a4(3);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb52afc,0x2ccfe724);
    }
    iVar2 = -0x16;
  }
  else {
    piVar1 = (int *)report_screen_on_count_power_event(0x6c);
    if (piVar1 == (int *)0x0) {
      iVar2 = -0xc;
    }
    else {
      *piVar1 = param_1;
      piVar1[0x19] = param_2;
      piVar1[0x1a] = param_4;
      FUN_0c21e1a4(&uStack_30,param_2,param_3);
      uStack_28 = uStack_30;
      uStack_24 = uStack_2c;
      iVar2 = FUN_0c220970(piVar1,param_1,&uStack_28,1,&UNK_0c3a9851);
      if (iVar2 != 0) {
        iVar3 = FUN_0c3042a4(3);
        if (iVar3 != 0) {
          FUN_0c130d20(3,0x2cb52b18,0x2ccfe724,iVar2);
        }
        aod_alarm_cb(piVar1);
        return iVar2;
      }
    }
  }
  return iVar2;
}


