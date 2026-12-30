// FUN_0c2f1374 @ 0xc2f1374  (thumb)

int * FUN_0c2f1374(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  undefined1 auStack_2e4 [12];
  int iStack_2d8;
  int iStack_2d4;
  int *piStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined1 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  
  func_0x0c4c8980(auStack_2e4,0,0x2c4);
  if ((param_1 != 0) && (piVar2 = (int *)screen_init(0x268), piVar2 != (int *)0x0)) {
    piVar2[3] = param_4;
    uStack_2a4 = 0;
    if (param_2 != (undefined4 *)0x0) {
      uStack_2a0 = *param_2;
      uStack_29c = *(undefined1 *)(param_2 + 1);
    }
    if (param_3 != (undefined4 *)0x0) {
      uStack_298 = *param_3;
      uStack_294 = param_3[1];
      uStack_290 = param_3[2];
      uStack_28c = param_3[3];
    }
    piStack_2a8 = piVar2;
    cVar1 = FUN_0c2ec47c(param_1,auStack_2e4,0xed);
    if (cVar1 == '\0') {
      if (iStack_2d8 != 0 || iStack_2d4 != 0) {
        *piVar2 = iStack_2d8;
        piVar2[1] = iStack_2d4;
        return piVar2;
      }
    }
    aod_alarm_cb(piVar2);
  }
  return (int *)0x0;
}


