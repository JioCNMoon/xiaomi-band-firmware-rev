// FUN_0c2f260c @ 0xc2f260c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2f2848) */
/* WARNING: Removing unreachable block (ram,0x0c2f285e) */
/* WARNING: Removing unreachable block (ram,0x0c2f27b2) */
/* WARNING: Removing unreachable block (ram,0x0c2f2872) */

int FUN_0c2f260c(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint extraout_r1;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined1 *puStack_2c;
  
  piVar3 = (int *)FUN_0c21e814();
  iVar7 = *piVar3;
  if (iVar7 == 0) {
    iVar7 = FUN_0c21e860();
  }
  else {
    iVar8 = *(int *)(iVar7 + 0x110);
    if (iVar8 != 0) {
      FUN_0c2239dc(iVar8);
      FUN_0c21b874(iVar8,&UNK_0c3b212d);
    }
    *(undefined4 *)(iVar7 + 0x110) = 0;
    if (*(char *)(iVar7 + 0xec) == '\0') {
      FUN_0c21b9a4(piVar3,1);
      FUN_0c21e860(piVar3);
    }
    else {
      piVar3 = (int *)FUN_0c21e814();
      iVar8 = *piVar3;
      puVar4 = (undefined4 *)report_screen_on_count_power_event(0x10);
      if (puVar4 == (undefined4 *)0x0) {
        iVar6 = FUN_0c124180(0x2cb53438,0x1ca);
        puVar11 = &uStack_38;
        uStack_38 = 0x38;
        iStack_34 = iVar7;
        iStack_30 = iVar8;
        puStack_2c = &stack0xffffffe8;
        piVar3 = (int *)FUN_0c21e814();
        iVar7 = *piVar3;
        if (iVar6 == 0) {
          FUN_0c124180(0x2cb53438,0x13f,0);
        }
        else if (puVar4 != (undefined4 *)0x0) {
          iVar8 = report_screen_on_count_power_event(0x94);
          if (iVar8 != 0) {
            *(undefined4 **)(iVar8 + 0x8c) = puVar4;
            *(uint *)(iVar8 + 0x90) = (uint)&stack0xffffffe8 >> 0x10;
            *(int *)iVar8 = iVar8;
            iVar7 = FUN_0c21c750(*(undefined4 *)(iVar7 + 0x40),iVar8,iVar6);
            if ((iVar7 == 0) && (iVar7 = FUN_0c21c8b8(iVar8,5,&UNK_0c3b20fd), iVar7 == 0)) {
              return iVar8;
            }
            iVar6 = FUN_0c3042a4(3);
            if (iVar6 != 0) {
              FUN_0c130d20(3,0x2cb5363c,0x2ccfea2c,iVar7);
            }
            aod_alarm_cb(iVar8);
          }
          return 0;
        }
        uVar9 = 0xc2f280d;
        FUN_0c124180(0x2cb53438,0x140,puVar4);
        uVar10 = 0x70;
        FUN_0c21c868();
        uVar5 = extraout_r1 & 1;
        if ((int)(extraout_r1 << 0x1e) < 0) {
          uVar5 = uVar5 | 2;
        }
        if ((int)(extraout_r1 << 0x1d) < 0) {
          uVar5 = uVar5 | 4;
        }
        iVar7 = FUN_0c21c8b8(0xfd,uVar5,&UNK_0c3b20fd,extraout_r1 << 0x1d,uVar10,iVar6,puVar11,uVar9
                            );
        return iVar7;
      }
      puVar4[2] = &UNK_0c3b21a5;
      puVar4[3] = iVar7;
      fusion_center_page_control_next(iVar8 + 0xb8);
      *puVar4 = *(undefined4 *)(iVar8 + 0xf0);
      puVar4[1] = (undefined4 *)(iVar8 + 0xf0);
      *(undefined4 **)(*(int *)(iVar8 + 0xf0) + 4) = puVar4;
      *(undefined4 **)(iVar8 + 0xf0) = puVar4;
      FUN_0c21cdc4(iVar8 + 0xb8);
      FUN_0c2215a4(iVar8 + 0x44);
      cHdI(iVar7 + 0xe0);
      FUN_0c21ceb4(iVar7 + 0xe0);
    }
    iVar8 = iVar7 + 0xb8;
    fusion_center_page_control_next(iVar8);
    piVar2 = (int *)(*(int **)(iVar7 + 0xfc))[1];
    piVar3 = *(int **)(iVar7 + 0xfc);
    while (piVar1 = piVar2, piVar3 != (int *)(iVar7 + 0xf8)) {
      iVar6 = *piVar3;
      *piVar1 = iVar6;
      *(int *)(iVar6 + 4) = piVar3[1];
      aod_alarm_cb();
      piVar2 = (int *)piVar1[1];
      piVar3 = piVar1;
    }
    piVar2 = (int *)(*(int **)(iVar7 + 0xf4))[1];
    piVar3 = *(int **)(iVar7 + 0xf4);
    while (piVar1 = piVar2, piVar3 != (int *)(iVar7 + 0xf0)) {
      iVar6 = *piVar3;
      *piVar1 = iVar6;
      *(int *)(iVar6 + 4) = piVar3[1];
      aod_alarm_cb();
      piVar2 = (int *)piVar1[1];
      piVar3 = piVar1;
    }
    piVar2 = (int *)(*(int **)(iVar7 + 0x10c))[1];
    piVar3 = *(int **)(iVar7 + 0x10c);
    while (piVar1 = piVar2, piVar3 != (int *)(iVar7 + 0x108)) {
      iVar6 = *piVar3;
      *piVar1 = iVar6;
      *(int *)(iVar6 + 4) = piVar3[1];
      aod_alarm_cb();
      piVar2 = (int *)piVar1[1];
      piVar3 = piVar1;
    }
    iVar6 = *(int *)(iVar7 + 0xf0);
    **(int **)(iVar7 + 0xf4) = iVar6;
    *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar7 + 0xf4);
    iVar6 = *(int *)(iVar7 + 0x108);
    *(undefined4 *)(iVar7 + 0xf0) = 0;
    *(undefined4 *)(iVar7 + 0xf4) = 0;
    **(int **)(iVar7 + 0x10c) = iVar6;
    *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar7 + 0x10c);
    *(undefined4 *)(iVar7 + 0x108) = 0;
    *(undefined4 *)(iVar7 + 0x10c) = 0;
    FUN_0c21cdc4(iVar8);
    FUN_0c21cd8c(iVar8);
    iVar7 = aod_alarm_cb(iVar7);
  }
  return iVar7;
}


