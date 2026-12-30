// FUN_0c129314 @ 0xc129314  (thumb)

int FUN_0c129314(int param_1,uint param_2,uint *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  uint uStack_50;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  char *pcStack_40;
  undefined1 auStack_3c [8];
  int iStack_34;
  undefined4 *puStack_2c;
  
  iStack_48 = 0;
  uStack_50 = param_2;
  if (param_1 == 0) {
    if (param_2 == 0) {
      return 6;
    }
    if (param_3 != (uint *)0x0) {
LAB_0c129332:
      uVar11 = *param_3;
      if (0x7f < uVar11) {
        return 2;
      }
      uVar7 = param_3[1];
      if (uVar7 != 10) {
        if ((int)uVar7 < 0xb) {
          if (((uVar7 != 1) && (uVar7 != 2)) && (uVar7 != 0)) {
            return 4;
          }
        }
        else if ((uVar7 != 0x28) && (uVar7 != 0x41)) {
          return 4;
        }
      }
      uStack_4c = param_3[3];
      uVar6 = param_3[2];
      if (param_2 != 0) {
        uVar3 = sgateway(param_2,&pcStack_40,10);
        if (uVar3 < 0x10000) goto LAB_0c1293b2;
        goto LAB_0c1294d2;
      }
      goto LAB_0c129362;
    }
    uVar3 = sgateway(param_2,&pcStack_40,10);
    if ((0xffff < uVar3) || (*pcStack_40 != '\0')) {
LAB_0c129534:
      uVar6 = 0;
      uVar7 = 0;
      uVar11 = 0;
      uStack_4c = 0;
      goto LAB_0c12953c;
    }
    uVar6 = 0;
    uVar7 = 0;
    uVar11 = 0;
    uStack_4c = 0;
LAB_0c1293bc:
    uStack_50 = (uVar3 & 0xff) << 8 | uVar3 >> 8 & 0xff;
    *param_4 = 0;
    if ((uVar11 & 1) == 0) goto LAB_0c1293ce;
LAB_0c12936e:
    if (param_1 == 0) {
      if ((uVar7 & 0xfffffffd) != 0) {
        return 5;
      }
      iVar2 = screen_init(0xa0);
      if (iVar2 != 0) {
        *(uint *)(iVar2 + 0xc) = uStack_4c;
        *(short *)(iVar2 + 0x22) = (short)uStack_50;
        *(undefined4 *)(iVar2 + 0x10) = 0x10;
        *(int *)(iVar2 + 0x14) = iVar2 + 0x20;
        *(uint *)(iVar2 + 8) = uVar6;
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
    if (param_3 != (uint *)0x0) goto LAB_0c129332;
    if (param_2 == 0) {
      *param_4 = 0;
      uVar6 = 0;
      uVar7 = 0;
      uVar11 = 0;
      uStack_4c = 0;
      goto LAB_0c129422;
    }
    uVar3 = sgateway(param_2,&pcStack_40,10);
    if (0xffff < uVar3) goto LAB_0c129534;
    uVar6 = 0;
    uVar7 = 0;
    uVar11 = 0;
    uStack_4c = 0;
LAB_0c1293b2:
    if (*pcStack_40 == '\0') goto LAB_0c1293bc;
LAB_0c1294d2:
    if ((uVar11 & 8) != 0) {
      return 6;
    }
LAB_0c12953c:
    iVar2 = FUN_0c12913c(param_2,0,auStack_3c,0,0,&iStack_44);
    if (iVar2 != 0) {
      return 7;
    }
    uStack_50 = *(uint *)(iStack_44 + 8);
LAB_0c129362:
    *param_4 = 0;
    if ((uVar11 & 1) != 0) goto LAB_0c12936e;
LAB_0c1293ce:
    if (param_1 == 0) {
      if ((uVar7 & 0xfffffffd) != 0) {
        return 5;
      }
      iVar2 = screen_init(0xa0);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x14) = iVar2 + 0x20;
        *(uint *)(iVar2 + 8) = uVar6;
        *(uint *)(iVar2 + 0xc) = uStack_4c;
        *(undefined4 *)(iVar2 + 4) = 2;
        *(short *)(iVar2 + 0x22) = (short)uStack_50;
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
  if (uVar7 == 1) {
    iVar2 = screen_init(0xa0);
    if (iVar2 == 0) goto LAB_0c129390;
    *(uint *)(iVar2 + 0xc) = uStack_4c;
    *(int *)(iVar2 + 0x14) = iVar2 + 0x20;
    *(undefined4 *)(iVar2 + 4) = 1;
    *(uint *)(iVar2 + 8) = uVar6;
    *(undefined2 *)(iVar2 + 0x20) = 1;
    *(undefined4 *)(iVar2 + 0x10) = 0x6e;
    FUN_0c130ab8(iVar2 + 0x22,param_1,0x6c);
  }
  else {
    if ((uVar7 != 0x41) && (uVar7 != 0x28)) {
LAB_0c129422:
      iVar2 = report_screen_on_count_power_event(0x100);
      if (iVar2 == 0) {
        return 5;
      }
      FUN_0c128e64(param_1,auStack_3c,iVar2,0x100,&iStack_48,uVar11);
      iVar12 = iStack_48;
      if (iStack_48 != 0) {
        aod_alarm_cb(iVar2);
        return iVar12;
      }
      puVar10 = (undefined4 *)*puStack_2c;
      if (puVar10 != (undefined4 *)0x0) {
        if (uVar7 == 0) {
          iVar12 = 0;
          iVar9 = 0;
          while( true ) {
            iVar8 = *(int *)(iStack_34 + iVar12);
            iVar4 = screen_init(0xa0);
            if (iVar4 == 0) break;
            *(int *)(iVar4 + 4) = iVar8;
            *(uint *)(iVar4 + 8) = uVar6;
            *(int *)(iVar4 + 0x14) = iVar4 + 0x20;
            *(uint *)(iVar4 + 0xc) = uStack_4c;
            if (iVar8 == 1) {
              *(short *)(iVar4 + 0x20) = (short)iVar8;
              *(undefined4 *)(iVar4 + 0x10) = 0x6e;
              FUN_0c130ab8(iVar4 + 0x22,puVar10,0x6c);
            }
            else if (iVar8 == 2) {
              *(short *)(iVar4 + 0x20) = (short)iVar8;
              *(short *)(iVar4 + 0x22) = (short)uStack_50;
              *(undefined4 *)(iVar4 + 0x10) = 0x10;
              *(undefined4 *)(iVar4 + 0x24) = *puVar10;
            }
            *(int *)(iVar4 + 0x18) = param_1;
            if (iVar9 == 0) {
              *param_4 = iVar4;
              puVar10 = *(undefined4 **)((int)puStack_2c + iVar12 + 4);
            }
            else {
              *(int *)(iVar9 + 0x1c) = iVar4;
              puVar10 = *(undefined4 **)((int)puStack_2c + iVar12 + 4);
            }
            if (puVar10 == (undefined4 *)0x0) goto LAB_0c129604;
            iVar12 = iVar12 + 4;
            iVar9 = iVar4;
          }
LAB_0c129584:
          if (*param_4 != 0) {
            FUN_0c1292f0();
          }
          aod_alarm_cb(iVar2);
          return 5;
        }
        iVar12 = 0;
        puVar5 = puStack_2c;
        iVar9 = 0;
        do {
          iVar4 = iVar9;
          if (*(uint *)(iStack_34 + iVar12) == uVar7) {
            iVar4 = screen_init(0xa0);
            if (iVar4 == 0) goto LAB_0c129584;
            *(uint *)(iVar4 + 4) = uVar7;
            *(uint *)(iVar4 + 8) = uVar6;
            *(int *)(iVar4 + 0x14) = iVar4 + 0x20;
            *(uint *)(iVar4 + 0xc) = uStack_4c;
            if (uVar7 == 2) {
              *(undefined4 *)(iVar4 + 0x10) = 0x10;
              *(undefined2 *)(iVar4 + 0x20) = 2;
              *(short *)(iVar4 + 0x22) = (short)uStack_50;
              *(undefined4 *)(iVar4 + 0x24) = *puVar10;
            }
            *(int *)(iVar4 + 0x18) = param_1;
            puVar5 = puStack_2c;
            if (iVar9 == 0) {
              *param_4 = iVar4;
            }
            else {
              *(int *)(iVar9 + 0x1c) = iVar4;
            }
          }
          iVar12 = iVar12 + 4;
          puVar10 = *(undefined4 **)((int)puVar5 + iVar12);
          iVar9 = iVar4;
        } while (puVar10 != (undefined4 *)0x0);
      }
LAB_0c129604:
      aod_alarm_cb(iVar2);
      return (uint)(*param_4 == 0) << 2;
    }
    iVar2 = screen_init(0xa0);
    if (iVar2 == 0) goto LAB_0c129390;
    *(uint *)(iVar2 + 4) = uVar7;
    *(uint *)(iVar2 + 8) = uVar6;
    *(uint *)(iVar2 + 0xc) = uStack_4c;
    *(int *)(iVar2 + 0x14) = iVar2 + 0x20;
  }
  *param_4 = iVar2;
  if ((uVar11 & 2) == 0) {
    return 0;
  }
  *(int *)(iVar2 + 0x18) = param_1;
LAB_0c129390:
  if (*param_4 != 0) {
    return 0;
  }
  return 5;
}


