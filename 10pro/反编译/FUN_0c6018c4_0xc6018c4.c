// FUN_0c6018c4 @ 0xc6018c4  (thumb)

void FUN_0c6018c4(int param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 extraout_r1;
  int iVar6;
  int iVar7;
  int aiStack_6c [3];
  undefined1 auStack_60 [64];
  
  func_0x0c4c8980(auStack_60,0,0x40);
  FUN_0c12a8bc(auStack_60,0x40,0x2cc02db4,0x2cb71bbc);
  iVar1 = FUN_0c110a98(auStack_60,0x403);
  if (iVar1 < 0) {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    uVar4 = FUN_0c1306fc(*puVar5);
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc02dd0,0x2cc02dc0,0x2cd457f4,uVar4,*puVar5);
    return;
  }
  iVar6 = 0;
  aiStack_6c[0] = 0;
  aiStack_6c[1] = 0;
  aiStack_6c[2] = 0;
  iVar2 = FUN_0c11129c(iVar1,aiStack_6c,0xc);
  if (iVar2 == 0xc) {
    iVar7 = aiStack_6c[0] * (aiStack_6c[2] & 0xffU);
    iVar2 = report_screen_on_count_power_event(iVar7);
    if (iVar2 != 0) {
      iVar3 = FUN_0c11129c(iVar1,iVar2,iVar7);
      if (iVar3 == iVar7) {
        if (aiStack_6c[0] != 0) {
          iVar7 = iVar2;
          do {
            if ((*(int *)(iVar7 + 0xc) == *(int *)(param_1 + 0xc)) &&
               (*(short *)(iVar7 + 0x10) == *(short *)(param_1 + 0x10))) {
              FUN_0c110524(iVar1,*(int *)(param_1 + 0xc),0,0,0);
              FUN_0c112640(iVar1,aiStack_6c,0xc);
              *(undefined1 *)(iVar7 + 9) = param_2;
              FUN_0c110524(iVar1,extraout_r1,iVar6 * 0x40 + 0xc,0,0);
              FUN_0c112640(iVar1,iVar7,0x40);
              break;
            }
            iVar6 = iVar6 + 1;
            iVar7 = iVar7 + 0x40;
          } while (aiStack_6c[0] != iVar6);
        }
      }
      else {
        puVar5 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc02e30,0x2cc02dc0,0x2cd457f4,*puVar5);
      }
      goto LAB_0c601990;
    }
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc02e14,0x2cc02dc0,0x2cd457f4,*puVar5);
  }
  else {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    uVar4 = FUN_0c1306fc(*puVar5);
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc02df0,0x2cc02dc0,0x2cd457f4,uVar4,*puVar5);
  }
  iVar2 = 0;
LAB_0c601990:
  aod_alarm_cb(iVar2);
  FUN_0c0f9e48(iVar1);
  return;
}


