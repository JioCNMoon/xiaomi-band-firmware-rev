// FUN_0c2f9fc0 @ 0xc2f9fc0  (thumb)

void FUN_0c2f9fc0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char acStack_24 [2];
  undefined2 uStack_22;
  undefined1 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined1 uStack_12;
  
  if (((param_1 == piRam20103db8) || (param_1 == piRam20103dbc)) &&
     (*(char *)((int)param_1 + 0xd) != '\0')) {
    iVar3 = *param_1;
    iVar4 = 0;
    *(int *)param_1[1] = iVar3;
    *(int *)(iVar3 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
    if (cRam20103df5 != '\0') {
      iVar3 = iRam20103dc4;
      if (iRam20103dc4 != 0x20103dc0) {
        do {
          piVar2 = (int *)(iVar3 + 4);
          iVar4 = iVar4 + 1;
          iVar3 = *piVar2;
        } while (*piVar2 != 0x20103dc0);
        if (iVar4 != 0) {
          iVar4 = 0;
          iVar3 = iRam20103dc4;
          do {
            iVar3 = *(int *)(iVar3 + 4);
            iVar4 = iVar4 + 1;
          } while (iVar3 != 0x20103dc0);
          if (iVar4 != 0) {
            FUN_0c2f9c30(acStack_24,0);
            uStack_14 = uStack_22;
            uStack_12 = uStack_20;
            if (acStack_24[0] == '\x01') {
              uStack_1c = 0x80;
              uStack_18 = 0x20;
            }
            else if (acStack_24[0] == '\x02') {
              uStack_1c = 0xa0;
              uStack_18 = 0xa0;
            }
            else if (acStack_24[0] == '\0') {
              uStack_1c = 0x3c0;
              uStack_18 = 0x18;
            }
            BJCKCI();
            FUN_0c2fbe50(&uStack_1c);
            countryOrRegion();
          }
          goto LAB_0c2f9fd6;
        }
      }
      BJCKCI();
      FUN_0c2e917c(uRam20103df0);
      func_0x0c4c8980(0x20103dc8,0,0x28);
      cRam20103df5 = '\0';
    }
  }
LAB_0c2f9fd6:
  piVar2 = (int *)param_1[2];
  if (piVar2 == (int *)0x0) {
    piVar2 = param_1;
  }
  (**(code **)(param_1[9] + 0xc))(piVar2);
  cRam20103df4 = cRam20103df4 + -1;
  cVar1 = *(char *)((int)param_1 + 0xd);
  *(undefined4 *)((uint)*(byte *)(param_1 + 3) * 4 + 0x20103db8) = 0;
  if (cVar1 != '\0') {
    iVar3 = *param_1;
    *(int *)param_1[1] = iVar3;
    *(int *)(iVar3 + 4) = param_1[1];
  }
  aod_alarm_cb(param_1);
  return;
}


