// FUN_0c301048 @ 0xc301048  (thumb)

void FUN_0c301048(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (cRam20104730 != '\0') {
    piVar2 = piRam20104740;
    if (piRam20104740 != (int *)0x2010473c) {
      do {
        if (param_1 == piVar2[3]) {
          iVar1 = FUN_0c3042a4(7);
          if (iVar1 != 0) {
            FUN_0c130d20(7,0x2cb56a74,0x2ccfff10,piVar2);
          }
          iVar1 = FUN_0c3042a4(6);
          if (iVar1 != 0) {
            FUN_0c130d20(6,0x2cb56aa4,(short)piVar2[0xc]);
          }
          FUN_0c2f1b34(uRam20104734,(short)piVar2[0xc]);
          iVar1 = *piVar2;
          *(int *)piVar2[1] = iVar1;
          *(int *)(iVar1 + 4) = piVar2[1];
          aod_alarm_cb(piVar2);
          return;
        }
        piVar2 = (int *)piVar2[1];
      } while (piVar2 != (int *)0x2010473c);
    }
    iVar1 = FUN_0c3042a4(4);
    if (iVar1 != 0) {
      FUN_0c130d20(4,0x2cb5683c,param_1);
    }
  }
  iVar1 = FUN_0c3042a4(3);
  if (iVar1 == 0) {
    return;
  }
  FUN_0c130d20(3,0x2cb56a54,0x2ccfff10);
  return;
}


