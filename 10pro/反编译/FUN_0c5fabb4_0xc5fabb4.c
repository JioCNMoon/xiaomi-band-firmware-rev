// FUN_0c5fabb4 @ 0xc5fabb4  (thumb)

undefined4 FUN_0c5fabb4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int extraout_r1;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined1 auStack_88 [32];
  int iStack_68;
  
  if ((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) {
    FUN_0c130d20(3,0x2cc01a6c,0x2cc018a8,0x2cd453b8);
    uVar6 = 0xffffffff;
  }
  else {
    iVar1 = FUN_0c110a98(0x2cc01a84,0x401);
    uVar6 = 0x2cc01a84;
    FUN_0c130d20(3,0x2cc01aac,0x2cc018a8,0x2cd453b8,0x2cc01a84);
    if (iVar1 < 0) {
      piVar3 = (int *)FUN_0c1245bc();
      if (*piVar3 != 2) {
        puVar4 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc01ad8,0x2cc018a8,0x2cd453b8,*puVar4);
        return 0xfffffffd;
      }
      FUN_0c130d20(4,0x2cc01ac0,0x2cc018a8,0x2cd453b8,uVar6);
      return 0xfffffff8;
    }
    func_0x0c4c8980(auStack_88,0,0x68);
    uVar5 = FUN_0c10ff2c(iVar1,auStack_88);
    if ((int)uVar5 < 0) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc01624,0x2cc018a8,0x2cd453b8,*puVar4);
      FUN_0c0f9e48(iVar1);
      uVar6 = 0xfffffffc;
    }
    else if (iStack_68 - 0x19U < 0x2ba70) {
      uVar6 = 0;
      FUN_0c110524(iVar1,(int)((ulonglong)uVar5 >> 0x20),0x18,0,0);
      if (extraout_r1 < 0) {
        puVar4 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc01b0c,0x2cc018a8,0x2cd453b8,*puVar4);
        FUN_0c0f9e48(iVar1);
        uVar6 = 0xfffffffa;
      }
      else {
        iVar2 = report_screen_on_count_power_event(iStack_68 + -0x18);
        *param_1 = iVar2;
        if (iVar2 == 0) {
          puVar4 = (undefined4 *)FUN_0c1245bc(0,0);
          FUN_0c130d20(3,0x2cc01b24,0x2cc018a8,0x2cd453b8,*puVar4);
          FUN_0c0f9e48(iVar1);
          uVar6 = 0xfffffffe;
        }
        else {
          iVar2 = FUN_0c11129c(iVar1,iVar2,iStack_68 + -0x18);
          if (iVar2 < 0) {
            aod_alarm_cb(*param_1);
            *param_1 = 0;
            puVar4 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(3,0x2cc01b3c,0x2cc018a8,0x2cd453b8,*puVar4);
            uVar6 = 0xfffffff9;
          }
          *param_2 = iVar2;
          FUN_0c5faaec(0x2cc01a84);
          FUN_0c0f9e48(iVar1);
        }
      }
    }
    else {
      FUN_0c130d20(3,0x2cc01af4,0x2cc018a8,0x2cd453b8,iStack_68);
      FUN_0c0f9e48(iVar1);
      iVar1 = hostname(0x2cc01a84);
      if (iVar1 == 0) {
        FUN_0c130d20(6,0x2cc01b78,0x2cc018a8,0x2cd453b8,iStack_68);
      }
      else {
        FUN_0c130d20(3,0x2cc01b54,0x2cc018a8,0x2cd453b8,iStack_68);
      }
      uVar6 = 0xfffffffb;
    }
  }
  return uVar6;
}


