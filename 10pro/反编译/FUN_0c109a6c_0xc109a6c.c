// FUN_0c109a6c @ 0xc109a6c  (thumb)

int FUN_0c109a6c(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb26bc8,0x2ccbfbc0,param_4,param_4);
    iVar1 = -0x13;
  }
  else {
    if (((code *)**(undefined4 **)(param_1 + 0x10) != (code *)0x0) &&
       (iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x10))(), iVar1 < 0)) {
      FUN_0c130d20(3,0x2cb26be8,0x2ccbfbc0);
      return iVar1;
    }
    piVar2 = (int *)screen_init(0x38);
    if (piVar2 == (int *)0x0) {
      FUN_0c130d20(3,0x2cb26c04,0x2ccbfbc0);
      iVar1 = -0xc;
    }
    else {
      FUN_0c1269d8(piVar2 + 3);
      *piVar2 = param_1;
      iVar1 = Gli(piVar2);
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cb26c38,0x2ccbfbc0,iVar1,param_4);
      }
      else {
        iVar1 = FUN_0c10ab40(piVar2);
        if (-1 < iVar1) {
          *param_3 = piVar2;
          return 0;
        }
        FUN_0c130d20(3,0x2cb26c64,0x2ccbfbc0,iVar1);
        if (piVar2[0xc] == 0) {
          aod_alarm_cb(piVar2[0xd]);
        }
      }
      FUN_0c126a00(piVar2 + 3);
      aod_alarm_cb(piVar2);
    }
    pcVar3 = *(code **)(*(int *)(param_1 + 0x10) + 4);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(param_1);
      return iVar1;
    }
  }
  return iVar1;
}


