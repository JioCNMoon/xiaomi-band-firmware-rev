// FUN_0c5fadc8 @ 0xc5fadc8  (thumb)

undefined4 FUN_0c5fadc8(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int extraout_r1;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 auStack_88 [32];
  int iStack_68;
  
  if ((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) {
    FUN_0c130d20(3,0x2cc01a6c,0x2cc018a8,0x2cd45380);
    uVar4 = 0xffffffff;
  }
  else {
    iVar1 = FUN_0c135784(0x2cc01b9c,0);
    if (iVar1 == 0) {
      iVar1 = FUN_0c110a98(0x2cc01b9c,0x401);
      if (iVar1 == -1) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc01ad8,0x2cc018a8,0x2cd45380,*puVar3);
        uVar4 = 0xfffffffd;
      }
      else {
        func_0x0c4c8980(auStack_88,0,0x68);
        uVar5 = FUN_0c10ff2c(iVar1,auStack_88);
        if ((int)uVar5 < 0) {
          puVar3 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cc01624,0x2cc018a8,0x2cd45380,*puVar3);
          if (0 < iVar1) {
            FUN_0c0f9e48(iVar1);
          }
          uVar4 = 0xfffffffc;
        }
        else if (iStack_68 - 0x19U < 0x2ba70) {
          FUN_0c110524(iVar1,(int)((ulonglong)uVar5 >> 0x20),0x18,0,0);
          if (extraout_r1 < 0) {
            puVar3 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(3,0x2cc01b0c,0x2cc018a8,0x2cd45380,*puVar3);
            if (0 < iVar1) {
              FUN_0c0f9e48(iVar1);
            }
            uVar4 = 0xfffffffa;
          }
          else {
            iVar2 = report_screen_on_count_power_event(iStack_68 + -0x18);
            *param_1 = iVar2;
            if (iVar2 == 0) {
              puVar3 = (undefined4 *)FUN_0c1245bc(0,0);
              FUN_0c130d20(3,0x2cc01b24,0x2cc018a8,0x2cd45380,*puVar3);
              if (0 < iVar1) {
                FUN_0c0f9e48(iVar1);
              }
              uVar4 = 0xfffffffe;
            }
            else {
              iVar2 = FUN_0c11129c(iVar1,iVar2,iStack_68 + -0x18);
              uVar4 = 0;
              if (iVar2 < 0) {
                aod_alarm_cb(*param_1);
                *param_1 = 0;
                puVar3 = (undefined4 *)FUN_0c1245bc();
                FUN_0c130d20(3,0x2cc01b3c,0x2cc018a8,0x2cd45380,*puVar3);
                uVar4 = 0xfffffff9;
              }
              *param_2 = iVar2;
              FUN_0c5faaec(0x2cc01b9c);
              if (0 < iVar1) {
                FUN_0c0f9e48(iVar1);
              }
            }
          }
        }
        else {
          FUN_0c130d20(3,0x2cc01af4,0x2cc018a8,0x2cd45380,iStack_68);
          iVar2 = iStack_68;
          if (0 < iVar1) {
            FUN_0c0f9e48(iVar1);
            iVar2 = iStack_68;
          }
          iVar1 = hostname(0x2cc01b9c);
          if (iVar1 == 0) {
            FUN_0c130d20(6,0x2cc01be4,0x2cc018a8,0x2cd45380,iVar2);
          }
          else {
            FUN_0c130d20(3,0x2cc01bc4,0x2cc018a8,0x2cd45380,iVar2);
          }
          uVar4 = 0xfffffffb;
        }
      }
    }
    else {
      FUN_0c130d20(4,0x2cc01ac0,0x2cc018a8,0x2cd45380);
      uVar4 = 0xfffffff8;
    }
  }
  return uVar4;
}


