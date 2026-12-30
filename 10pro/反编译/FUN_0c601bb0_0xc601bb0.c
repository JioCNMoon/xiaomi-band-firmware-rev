// FUN_0c601bb0 @ 0xc601bb0  (thumb)

undefined4 FUN_0c601bb0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iStack_64;
  int iStack_60;
  byte bStack_5c;
  undefined1 auStack_58 [64];
  
  FUN_0c12a8bc(auStack_58,0x40,0x2cc02db4,0x2cb71bbc);
  iVar1 = FUN_0c110a98(auStack_58,0x403);
  if (iVar1 < 0) {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uVar8 = *puVar4;
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uVar6 = FUN_0c1306fc(*puVar4);
    FUN_0c130d20(3,0x2cc02eec,0x2cc02dc0,0x2cd457c4,uVar8,uVar6);
    return 0;
  }
  iVar2 = FUN_0c11129c(iVar1,&iStack_64,0xc);
  if (iVar2 == 0xc) {
    iVar5 = iStack_64 * (uint)bStack_5c;
    iVar2 = report_screen_on_count_power_event(iVar5);
    if (iVar2 != 0) {
      iVar3 = FUN_0c11129c(iVar1,iVar2,iVar5);
      if (iVar3 == iVar5) {
        if (iStack_64 != 0) {
          iVar3 = 0;
          iVar5 = iVar2;
          do {
            if (*(int *)(iVar5 + 0xc) == *(int *)(param_1 + 0xc)) {
              FUN_0c110524(iVar1,*(int *)(param_1 + 0xc),iVar3 * (uint)bStack_5c + 0xc,0,0);
              iVar7 = ((iStack_64 + -1) - iVar3) * 0x40;
              iVar3 = FUN_0c112640(iVar1,iVar5 + 0x40,iVar7);
              if (iVar3 == iVar7) {
                if (*(char *)(iVar5 + 8) == '\0') {
                  iStack_60 = iStack_60 + -1;
                  FUN_0c130d20(6,0x2cc02f8c,0x2cc02dc0,0x2cd457c4,iStack_60);
                }
                iStack_64 = iStack_64 + -1;
                FUN_0c130d20(6,0x2cc02fb0,0x2cc02dc0,0x2cd457c4,iStack_64);
                FUN_0c110524(iVar1,extraout_r1,0,0,0);
                iVar5 = FUN_0c112640(iVar1,&iStack_64,0xc);
                if (iVar5 == 0xc) {
                  iVar5 = FUN_0c112ae8(iVar1,iStack_64,iStack_64 * (uint)bStack_5c + 0xc,0);
                  if (-1 < iVar5) {
                    uVar6 = 1;
                    goto LAB_0c601caa;
                  }
                  puVar4 = (undefined4 *)FUN_0c1245bc();
                  uVar8 = *puVar4;
                  puVar4 = (undefined4 *)FUN_0c1245bc();
                  uVar6 = FUN_0c1306fc(*puVar4);
                  FUN_0c130d20(3,0x2cc02ffc,0x2cc02dc0,0x2cd457c4,uVar8,uVar6);
                }
                else {
                  puVar4 = (undefined4 *)FUN_0c1245bc();
                  uVar8 = *puVar4;
                  puVar4 = (undefined4 *)FUN_0c1245bc();
                  uVar6 = FUN_0c1306fc(*puVar4);
                  FUN_0c130d20(3,0x2cc02fcc,0x2cc02dc0,0x2cd457c4,uVar8,uVar6);
                }
              }
              else {
                puVar4 = (undefined4 *)FUN_0c1245bc();
                uVar8 = *puVar4;
                puVar4 = (undefined4 *)FUN_0c1245bc();
                uVar6 = FUN_0c1306fc(*puVar4);
                FUN_0c130d20(3,0x2cc02f6c,0x2cc02dc0,0x2cd457c4,uVar8,uVar6);
              }
              break;
            }
            iVar3 = iVar3 + 1;
            iVar5 = iVar5 + 0x40;
          } while (iStack_64 != iVar3);
        }
      }
      else {
        puVar4 = (undefined4 *)FUN_0c1245bc();
        uVar8 = *puVar4;
        puVar4 = (undefined4 *)FUN_0c1245bc();
        uVar6 = FUN_0c1306fc(*puVar4);
        FUN_0c130d20(3,0x2cc02f4c,0x2cc02dc0,0x2cd457c4,uVar8,uVar6);
      }
      uVar6 = 0;
      goto LAB_0c601caa;
    }
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uVar8 = *puVar4;
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uVar6 = FUN_0c1306fc(*puVar4);
    FUN_0c130d20(3,0x2cc02f30,0x2cc02dc0,0x2cd457c4,uVar8,uVar6);
  }
  else {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uVar8 = *puVar4;
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uVar6 = FUN_0c1306fc(*puVar4);
    FUN_0c130d20(3,0x2cc02f0c,0x2cc02dc0,0x2cd457c4,uVar8,uVar6);
  }
  uVar6 = 0;
  iVar2 = 0;
LAB_0c601caa:
  aod_alarm_cb(iVar2);
  FUN_0c0f9e48(iVar1);
  return uVar6;
}


