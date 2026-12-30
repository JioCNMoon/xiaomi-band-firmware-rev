// FUN_0c1292f0 @ 0xc1292f0  (thumb)

int FUN_0c1292f0(uint *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  undefined8 uVar15;
  undefined4 in_stack_00000040;
  uint uStack_60;
  uint uStack_5c;
  int iStack_58;
  int iStack_54;
  char *pcStack_50;
  undefined1 auStack_4c [8];
  int iStack_44;
  undefined4 *puStack_3c;
  uint *puStack_34;
  undefined4 uStack_30;
  
  if (param_1 != (uint *)0x0) {
    do {
      puVar7 = (uint *)param_1[7];
      iVar2 = aod_alarm_cb(param_1);
      param_1 = puVar7;
    } while (puVar7 != (uint *)0x0);
    return iVar2;
  }
  puVar7 = param_1;
  uVar15 = FUN_0c124180(0x2cb29d14,0x2e);
  uStack_60 = (uint)((ulonglong)uVar15 >> 0x20);
  iVar2 = (int)uVar15;
  uStack_30 = in_stack_00000040;
  iStack_58 = 0;
  puStack_34 = param_1;
  if (iVar2 == 0) {
    if (uStack_60 == 0) {
      return 6;
    }
    if (puVar7 != (uint *)0x0) {
LAB_0c129332:
      uVar13 = *puVar7;
      if (0x7f < uVar13) {
        return 2;
      }
      uVar9 = puVar7[1];
      if (uVar9 != 10) {
        if ((int)uVar9 < 0xb) {
          if (((uVar9 != 1) && (uVar9 != 2)) && (uVar9 != 0)) {
            return 4;
          }
        }
        else if ((uVar9 != 0x28) && (uVar9 != 0x41)) {
          return 4;
        }
      }
      uStack_5c = puVar7[3];
      uVar8 = puVar7[2];
      if (uStack_60 != 0) {
        uVar4 = sgateway(uStack_60,&pcStack_50,10);
        if (uVar4 < 0x10000) goto LAB_0c1293b2;
        goto LAB_0c1294d2;
      }
      goto LAB_0c129362;
    }
    uVar4 = sgateway(uStack_60,&pcStack_50,10);
    if ((0xffff < uVar4) || (*pcStack_50 != '\0')) {
LAB_0c129534:
      uVar8 = 0;
      uVar9 = 0;
      uVar13 = 0;
      uStack_5c = 0;
      goto LAB_0c12953c;
    }
    uVar8 = 0;
    uVar9 = 0;
    uVar13 = 0;
    uStack_5c = 0;
LAB_0c1293bc:
    uStack_60 = (uVar4 & 0xff) << 8 | uVar4 >> 8 & 0xff;
    *param_4 = 0;
    if ((uVar13 & 1) == 0) goto LAB_0c1293ce;
LAB_0c12936e:
    if (iVar2 == 0) {
      if ((uVar9 & 0xfffffffd) != 0) {
        return 5;
      }
      iVar2 = screen_init(0xa0);
      if (iVar2 != 0) {
        *(uint *)(iVar2 + 0xc) = uStack_5c;
        *(short *)(iVar2 + 0x22) = (short)uStack_60;
        *(undefined4 *)(iVar2 + 0x10) = 0x10;
        *(int *)(iVar2 + 0x14) = iVar2 + 0x20;
        *(uint *)(iVar2 + 8) = uVar8;
        *(undefined4 *)(iVar2 + 0x24) = 0;
        *(undefined4 *)(iVar2 + 4) = 2;
        *(undefined2 *)(iVar2 + 0x20) = 2;
        *param_4 = iVar2;
        return 0;
      }
      goto LAB_0c129390;
    }
  }
  else {
    if (puVar7 != (uint *)0x0) goto LAB_0c129332;
    if (uStack_60 == 0) {
      *param_4 = 0;
      uVar8 = 0;
      uVar9 = 0;
      uVar13 = 0;
      uStack_5c = 0;
      goto LAB_0c129422;
    }
    uVar4 = sgateway(uStack_60,&pcStack_50,10);
    if (0xffff < uVar4) goto LAB_0c129534;
    uVar8 = 0;
    uVar9 = 0;
    uVar13 = 0;
    uStack_5c = 0;
LAB_0c1293b2:
    if (*pcStack_50 == '\0') goto LAB_0c1293bc;
LAB_0c1294d2:
    if ((uVar13 & 8) != 0) {
      return 6;
    }
LAB_0c12953c:
    iVar3 = FUN_0c12913c(uStack_60,0,auStack_4c,0,0,&iStack_54);
    if (iVar3 != 0) {
      return 7;
    }
    uStack_60 = *(uint *)(iStack_54 + 8);
LAB_0c129362:
    *param_4 = 0;
    if ((uVar13 & 1) != 0) goto LAB_0c12936e;
LAB_0c1293ce:
    if (iVar2 == 0) {
      if ((uVar9 & 0xfffffffd) != 0) {
        return 5;
      }
      iVar2 = screen_init(0xa0);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x14) = iVar2 + 0x20;
        *(uint *)(iVar2 + 8) = uVar8;
        *(uint *)(iVar2 + 0xc) = uStack_5c;
        *(undefined4 *)(iVar2 + 4) = 2;
        *(short *)(iVar2 + 0x22) = (short)uStack_60;
        *(undefined2 *)(iVar2 + 0x20) = 2;
        uVar1 = uRam2ccc07b8;
        *(undefined4 *)(iVar2 + 0x10) = 0x10;
        *(undefined4 *)(iVar2 + 0x24) = uVar1;
        *param_4 = iVar2;
        return 0;
      }
      goto LAB_0c129390;
    }
  }
  if (uVar9 == 1) {
    iVar3 = screen_init(0xa0);
    if (iVar3 == 0) goto LAB_0c129390;
    *(uint *)(iVar3 + 0xc) = uStack_5c;
    *(int *)(iVar3 + 0x14) = iVar3 + 0x20;
    *(undefined4 *)(iVar3 + 4) = 1;
    *(uint *)(iVar3 + 8) = uVar8;
    *(undefined2 *)(iVar3 + 0x20) = 1;
    *(undefined4 *)(iVar3 + 0x10) = 0x6e;
    FUN_0c130ab8(iVar3 + 0x22,iVar2,0x6c);
  }
  else {
    if ((uVar9 != 0x41) && (uVar9 != 0x28)) {
LAB_0c129422:
      iVar3 = report_screen_on_count_power_event(0x100);
      if (iVar3 == 0) {
        return 5;
      }
      FUN_0c128e64(iVar2,auStack_4c,iVar3,0x100,&iStack_58,uVar13);
      iVar14 = iStack_58;
      if (iStack_58 != 0) {
        aod_alarm_cb(iVar3);
        return iVar14;
      }
      puVar12 = (undefined4 *)*puStack_3c;
      if (puVar12 != (undefined4 *)0x0) {
        if (uVar9 == 0) {
          iVar14 = 0;
          iVar11 = 0;
          while( true ) {
            iVar10 = *(int *)(iStack_44 + iVar14);
            iVar5 = screen_init(0xa0);
            if (iVar5 == 0) break;
            *(int *)(iVar5 + 4) = iVar10;
            *(uint *)(iVar5 + 8) = uVar8;
            *(int *)(iVar5 + 0x14) = iVar5 + 0x20;
            *(uint *)(iVar5 + 0xc) = uStack_5c;
            if (iVar10 == 1) {
              *(short *)(iVar5 + 0x20) = (short)iVar10;
              *(undefined4 *)(iVar5 + 0x10) = 0x6e;
              FUN_0c130ab8(iVar5 + 0x22,puVar12,0x6c);
            }
            else if (iVar10 == 2) {
              *(short *)(iVar5 + 0x20) = (short)iVar10;
              *(short *)(iVar5 + 0x22) = (short)uStack_60;
              *(undefined4 *)(iVar5 + 0x10) = 0x10;
              *(undefined4 *)(iVar5 + 0x24) = *puVar12;
            }
            *(int *)(iVar5 + 0x18) = iVar2;
            if (iVar11 == 0) {
              *param_4 = iVar5;
              puVar12 = *(undefined4 **)((int)puStack_3c + iVar14 + 4);
            }
            else {
              *(int *)(iVar11 + 0x1c) = iVar5;
              puVar12 = *(undefined4 **)((int)puStack_3c + iVar14 + 4);
            }
            if (puVar12 == (undefined4 *)0x0) goto LAB_0c129604;
            iVar14 = iVar14 + 4;
            iVar11 = iVar5;
          }
LAB_0c129584:
          if (*param_4 != 0) {
            FUN_0c1292f0();
          }
          aod_alarm_cb(iVar3);
          return 5;
        }
        iVar14 = 0;
        puVar6 = puStack_3c;
        iVar11 = 0;
        do {
          iVar5 = iVar11;
          if (*(uint *)(iStack_44 + iVar14) == uVar9) {
            iVar5 = screen_init(0xa0);
            if (iVar5 == 0) goto LAB_0c129584;
            *(uint *)(iVar5 + 4) = uVar9;
            *(uint *)(iVar5 + 8) = uVar8;
            *(int *)(iVar5 + 0x14) = iVar5 + 0x20;
            *(uint *)(iVar5 + 0xc) = uStack_5c;
            if (uVar9 == 2) {
              *(undefined4 *)(iVar5 + 0x10) = 0x10;
              *(undefined2 *)(iVar5 + 0x20) = 2;
              *(short *)(iVar5 + 0x22) = (short)uStack_60;
              *(undefined4 *)(iVar5 + 0x24) = *puVar12;
            }
            *(int *)(iVar5 + 0x18) = iVar2;
            puVar6 = puStack_3c;
            if (iVar11 == 0) {
              *param_4 = iVar5;
            }
            else {
              *(int *)(iVar11 + 0x1c) = iVar5;
            }
          }
          iVar14 = iVar14 + 4;
          puVar12 = *(undefined4 **)((int)puVar6 + iVar14);
          iVar11 = iVar5;
        } while (puVar12 != (undefined4 *)0x0);
      }
LAB_0c129604:
      aod_alarm_cb(iVar3);
      return (uint)(*param_4 == 0) << 2;
    }
    iVar3 = screen_init(0xa0);
    if (iVar3 == 0) goto LAB_0c129390;
    *(uint *)(iVar3 + 4) = uVar9;
    *(uint *)(iVar3 + 8) = uVar8;
    *(uint *)(iVar3 + 0xc) = uStack_5c;
    *(int *)(iVar3 + 0x14) = iVar3 + 0x20;
  }
  *param_4 = iVar3;
  if ((uVar13 & 2) == 0) {
    return 0;
  }
  *(int *)(iVar3 + 0x18) = iVar2;
LAB_0c129390:
  if (*param_4 != 0) {
    return 0;
  }
  return 5;
}


