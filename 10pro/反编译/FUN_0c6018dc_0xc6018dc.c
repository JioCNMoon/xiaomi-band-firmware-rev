// FUN_0c6018dc @ 0xc6018dc  (thumb)

void FUN_0c6018dc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  int iVar5;
  int iVar6;
  int unaff_r7;
  undefined1 unaff_r8;
  int unaff_r10;
  
  FUN_0c12a8bc(unaff_r7 + 0x10,0x40,0x2cc02db4,0x2cb71bbc);
  iVar1 = FUN_0c110a98(unaff_r7 + 0x10,0x403);
  if (iVar1 < 0) {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c1306fc(*puVar4);
    FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc02dd0,0x2cc02dc0,0x2cd457f4);
    return;
  }
  iVar5 = 0;
  *(undefined4 *)(unaff_r7 + 4) = 0;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  iVar2 = FUN_0c11129c(iVar1,unaff_r7 + 4,0xc);
  if (iVar2 == 0xc) {
    iVar6 = *(int *)(unaff_r7 + 4) * (uint)*(byte *)(unaff_r7 + 0xc);
    iVar2 = report_screen_on_count_power_event(iVar6);
    if (iVar2 != 0) {
      iVar3 = FUN_0c11129c(iVar1,iVar2,iVar6);
      if (iVar3 == iVar6) {
        if (*(int *)(unaff_r7 + 4) != 0) {
          iVar6 = iVar2;
          do {
            if ((*(int *)(iVar6 + 0xc) == *(int *)(unaff_r10 + 0xc)) &&
               (*(short *)(iVar6 + 0x10) == *(short *)(unaff_r10 + 0x10))) {
              FUN_0c110524(iVar1,*(int *)(unaff_r10 + 0xc),0,0);
              FUN_0c112640(iVar1,unaff_r7 + 4,0xc);
              *(undefined1 *)(iVar6 + 9) = unaff_r8;
              FUN_0c110524(iVar1,extraout_r1,iVar5 * 0x40 + 0xc,0);
              FUN_0c112640(iVar1,iVar6,0x40);
              break;
            }
            iVar5 = iVar5 + 1;
            iVar6 = iVar6 + 0x40;
          } while (*(int *)(unaff_r7 + 4) != iVar5);
        }
      }
      else {
        FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc02e30,0x2cc02dc0,0x2cd457f4);
      }
      goto LAB_0c601990;
    }
    FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc02e14,0x2cc02dc0,0x2cd457f4);
  }
  else {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c1306fc(*puVar4);
    FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc02df0,0x2cc02dc0,0x2cd457f4);
  }
  iVar2 = 0;
LAB_0c601990:
  aod_alarm_cb(iVar2);
  FUN_0c0f9e48(iVar1);
  return;
}


