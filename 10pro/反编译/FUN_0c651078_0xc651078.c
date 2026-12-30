// FUN_0c651078 @ 0xc651078  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c651078(undefined2 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iStack_d4;
  undefined1 auStack_d0 [16];
  int iStack_c0;
  undefined4 uStack_bc;
  undefined2 uStack_b8;
  undefined2 uStack_b6;
  int *piStack_b4;
  
  piVar1 = (int *)report_screen_on_count_power_event(param_3 + 2);
  if (piVar1 == (int *)0x0) {
    iVar2 = FUN_0c124180(0x2cc15d4c,0x50,0);
  }
  else {
    func_0x0c4c8db0((undefined2 *)((int)piVar1 + 2),param_2,param_3);
    *(short *)piVar1 = (short)param_3;
    func_0x0c4c8980(&uStack_bc,0,0xa4);
    uStack_bc = 0x150013;
    uStack_b6 = 2;
    uStack_b8 = param_1;
    piStack_b4 = piVar1;
    iVar2 = FUN_0c70fcec(&iStack_d4,0x2cdc3e04,&uStack_bc);
    iVar3 = iStack_d4;
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cc15e14,0x2cb9da58,0x2cd4b600);
      aod_alarm_cb(piVar1);
      return 0;
    }
    iVar2 = report_screen_on_count_power_event(iStack_d4);
    if (iVar2 != 0) {
      FUN_0c70f540(auStack_d0,iVar2,iVar3);
      iVar3 = FUN_0c70fc74(auStack_d0,0x2cdc3e04,&uStack_bc);
      if (iVar3 == 0) {
        if (iStack_c0 == 0) {
          iStack_c0 = 0x2cb77080;
        }
        FUN_0c130d20(3,0x2cc11a18,0x2cb9da58,0x2cd4b600,iStack_c0);
        aod_alarm_cb(iVar2);
        aod_alarm_cb(piVar1);
        return 0;
      }
      aod_alarm_cb(piVar1);
      piVar4 = (int *)report_screen_on_count_power_event(4);
      piVar1 = piVar4;
      if (piVar4 != (int *)0x0) {
        *piVar4 = iStack_d4;
        iVar3 = FUN_0c648a44(0xb,iVar2,iStack_d4,0xc710e7d,piVar4);
        if (iVar3 == 0) {
          iRam20126c84 = iRam20126c84 + iStack_d4;
        }
        else {
          FUN_0c130d20(3,0x2cc15e38,0x2cb9da58,0x2cd4b600);
          aod_alarm_cb(piVar4);
        }
        aod_alarm_cb(iVar2);
        return 0;
      }
      goto LAB_0c6511a2;
    }
  }
  piVar4 = (int *)FUN_0c124180(0x2cc15d4c,0x65,iVar2);
LAB_0c6511a2:
  iVar2 = FUN_0c124180(0x2cc15d4c,0x72,piVar4);
  *(char *)(iVar2 + 2) = (char)iVar2;
  if ((int)piVar1 < 0xb7) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar1[3] = -1;
  uRam20126c8b = 0;
  return iVar2;
}


