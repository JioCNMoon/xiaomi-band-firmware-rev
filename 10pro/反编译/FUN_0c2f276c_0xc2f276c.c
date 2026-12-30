// FUN_0c2f276c @ 0xc2f276c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2f2848) */
/* WARNING: Removing unreachable block (ram,0x0c2f285e) */
/* WARNING: Removing unreachable block (ram,0x0c2f2872) */

int FUN_0c2f276c(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint extraout_r1;
  int unaff_r4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  
  puVar7 = &stack0xffffffe0;
  piVar1 = (int *)FUN_0c21e814();
  iVar5 = *piVar1;
  if (param_1 == 0) {
    FUN_0c124180(0x2cb53438,0x13f,0);
  }
  else if (param_3 != 0) {
    iVar2 = report_screen_on_count_power_event(0x94);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x8c) = param_3;
      *(undefined4 *)(iVar2 + 0x90) = param_4;
      *(int *)iVar2 = iVar2;
      iVar5 = FUN_0c21c750(*(undefined4 *)(iVar5 + 0x40),iVar2,param_1);
      if (iVar5 == 0) {
        uVar4 = param_2 & 1;
        if ((int)(param_2 << 0x1e) < 0) {
          uVar4 = uVar4 | 2;
        }
        if ((int)(param_2 << 0x1d) < 0) {
          uVar4 = uVar4 | 4;
        }
        iVar5 = FUN_0c21c8b8(iVar2,uVar4,&UNK_0c3b20fd);
        if (iVar5 == 0) {
          return iVar2;
        }
      }
      iVar3 = FUN_0c3042a4(3);
      if (iVar3 != 0) {
        FUN_0c130d20(3,0x2cb5363c,0x2ccfea2c,iVar5);
      }
      aod_alarm_cb(iVar2);
    }
    return 0;
  }
  uVar6 = 0xc2f280d;
  FUN_0c124180(0x2cb53438,0x140,param_3);
  iVar5 = unaff_r4 + 0x38;
  FUN_0c21c868();
  uVar4 = extraout_r1 & 1;
  if ((int)(extraout_r1 << 0x1e) < 0) {
    uVar4 = uVar4 | 2;
  }
  if ((int)(extraout_r1 << 0x1d) < 0) {
    uVar4 = uVar4 | 4;
  }
  iVar5 = FUN_0c21c8b8(0xfd,uVar4,&UNK_0c3b20fd,extraout_r1 << 0x1d,iVar5,param_1,puVar7,uVar6);
  return iVar5;
}


