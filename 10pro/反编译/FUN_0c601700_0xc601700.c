// FUN_0c601700 @ 0xc601700  (thumb)

int FUN_0c601700(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 extraout_r1;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  int iStack_6c;
  int iStack_68;
  uint uStack_64;
  undefined1 auStack_60 [64];
  
  func_0x0c4c8980(auStack_60,0,0x40);
  FUN_0c12a8bc(auStack_60,0x40,0x2cc02db4,0x2cb71bbc);
  iVar1 = FUN_0c110a98(auStack_60,0x403);
  if (iVar1 < 0) {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    uVar4 = FUN_0c1306fc(*puVar5);
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc02dd0,0x2cc02dc0,0x2cd45814,uVar4,*puVar5);
    return 0;
  }
  iVar6 = 0;
  iStack_6c = 0;
  iStack_68 = 0;
  uStack_64 = 0;
  iVar2 = FUN_0c11129c(iVar1,&iStack_6c,0xc);
  if (iVar2 == 0xc) {
    iVar7 = iStack_6c * (uStack_64 & 0xff);
    iVar2 = report_screen_on_count_power_event(iVar7);
    if (iVar2 == 0) {
      puVar5 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc02e14,0x2cc02dc0,0x2cd45814,*puVar5);
      iVar6 = 0;
    }
    else {
      iVar3 = FUN_0c11129c(iVar1,iVar2,iVar7);
      if (iVar3 == iVar7) {
        if (iStack_6c != 0) {
          iVar7 = iVar2;
          do {
            if ((*(int *)(iVar7 + 0xc) == *(int *)(param_1 + 0xc)) &&
               (*(short *)(iVar7 + 0x10) == *(short *)(param_1 + 0x10))) {
              if ((param_2 != 0) && (*(char *)(iVar7 + 8) == '\0')) {
                FUN_0c110524(iVar1,*(short *)(iVar7 + 0x10),0,0,0);
                if (iStack_68 != 0) {
                  iStack_68 = iStack_68 + -1;
                }
                FUN_0c130d20(6,0x2cc02e50,0x2cc02dc0,0x2cd45814,iStack_68);
                iVar6 = iVar6 * 0x40 + 0xc;
                FUN_0c112640(iVar1,&iStack_6c,0xc);
                uVar8 = FUN_0c110524(iVar1,extraout_r1,iVar6,0,0);
                if ((int)((ulonglong)uVar8 >> 0x20) != 0 || (int)uVar8 != iVar6) break;
                *(undefined1 *)(iVar7 + 8) = 1;
                FUN_0c112640(iVar1,iVar7,0x40);
              }
              iVar6 = 1;
              goto LAB_0c601826;
            }
            iVar6 = iVar6 + 1;
            iVar7 = iVar7 + 0x40;
          } while (iStack_6c != iVar6);
        }
      }
      else {
        puVar5 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc02e30,0x2cc02dc0,0x2cd45814,*puVar5);
      }
      iVar6 = 0;
    }
  }
  else {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    uVar4 = FUN_0c1306fc(*puVar5);
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc02df0,0x2cc02dc0,0x2cd45814,uVar4,*puVar5);
    iVar2 = 0;
  }
LAB_0c601826:
  aod_alarm_cb(iVar2);
  FUN_0c0f9e48(iVar1);
  return iVar6;
}


