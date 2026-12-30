// FUN_0c301198 @ 0xc301198  (thumb)

void FUN_0c301198(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 in_cr2;
  undefined4 in_cr12;
  undefined4 in_cr15;
  
  if (param_2 != 0) {
    if (param_1 == (int *)0x0) {
      FUN_0c124180(0x2cb56a08,0xbb,0);
      coprocessor_function2(0xc,0xf,6,in_cr2,in_cr12,in_cr15);
                    /* WARNING: Could not recover jumptable at 0x0c30128c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(uRam00000034);
      return;
    }
    iVar2 = param_1[0x1b];
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 0x4c);
      if (*(int *)(iVar2 + 0x4c) == 0) {
        iVar3 = iVar2;
      }
      if ((*(int *)(iVar2 + 0x50) != 0) &&
         (pcVar4 = *(code **)(*(int *)(iVar2 + 0x50) + 8), pcVar4 != (code *)0x0)) {
        (*pcVar4)(iVar3,(int)param_1 + 0x25,(short)param_1[0xb],(short)param_1[0xc],0);
        iVar2 = FUN_0c3042a4(7);
        goto joined_r0x0c301220;
      }
    }
  }
  iVar2 = FUN_0c3042a4(7);
joined_r0x0c301220:
  if (iVar2 == 0) {
    cVar1 = *(char *)((int)param_1 + 0x71);
  }
  else {
    FUN_0c130d20(7,0x2cb56b24,0x2ccffefc,(short)param_1[0xc],*(undefined1 *)((int)param_1 + 0x71));
    cVar1 = *(char *)((int)param_1 + 0x71);
  }
  if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      *(undefined1 *)((int)param_1 + 0x71) = 3;
      if ((char)param_1[0x1c] != '\x03') {
        return;
      }
      iVar2 = FUN_0c3042a4(7);
      if (iVar2 != 0) {
        FUN_0c130d20(7,0x2cb56b60,0x2ccffefc,(short)param_1[0xc]);
      }
    }
    else if (cVar1 != '\0') {
      return;
    }
    FUN_0c3006b0(param_1);
    return;
  }
  FUN_0c3006b0(param_1);
  iVar2 = FUN_0c3042a4(6);
  if (iVar2 != 0) {
    FUN_0c130d20(6,0x2cb56aa4,(short)param_1[0xc]);
  }
  FUN_0c2f1b34(uRam20104734,(short)param_1[0xc]);
  iVar2 = *param_1;
  *(int *)param_1[1] = iVar2;
  *(int *)(iVar2 + 4) = param_1[1];
  aod_alarm_cb(param_1);
  return;
}


