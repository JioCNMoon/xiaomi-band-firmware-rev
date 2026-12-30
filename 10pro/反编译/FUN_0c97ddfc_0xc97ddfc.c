// FUN_0c97ddfc @ 0xc97ddfc  (thumb)

void FUN_0c97ddfc(int param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  undefined1 *puVar12;
  bool bVar13;
  undefined8 uStack_80;
  undefined1 auStack_54 [20];
  int iStack_40;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x18) == 0)) {
    FUN_0c130d20(3,0x2cca92d4,0x2cca920c,0x2cdb9330);
    return;
  }
  FUN_0c9e4b10(0x2cca9308,0);
  puVar12 = *(undefined1 **)(param_1 + 0x18);
  if (1 < (byte)puVar12[1] - 6) goto LAB_0c97de22;
  puVar4 = (undefined1 *)async_complete_screen_state_change(1,0x150);
  *puVar4 = *puVar12;
  uVar1 = puVar12[1];
  *(undefined2 *)(puVar4 + 2) = 100;
  puVar4[1] = uVar1;
  puVar4[8] = 0;
  if ((*(int *)(puVar12 + 0x14) == 0) || (*(short *)(puVar12 + 0x12) == 0)) {
    puVar4[8] = 3;
    FUN_0c130d20(3,0x2cca932c,0x2cca920c,0x2cdb9330);
  }
  else if ((*(int *)(puVar12 + 0x1c) == 0) || (*(short *)(puVar12 + 0x18) == 0)) {
    puVar4[8] = 3;
    FUN_0c130d20(3,0x2cca9350,0x2cca920c,0x2cdb9330);
  }
  else {
    uStack_80 = FUN_0c131664(0);
    FUN_0c1349ac(&uStack_80,auStack_54);
    uVar11 = (uint)*(ushort *)(puVar12 + 0x10);
    if (((int)uVar11 < iStack_40 + 0x76c) || (iStack_40 + 0x76d < (int)uVar11)) {
      puVar4[8] = 3;
      FUN_0c130d20(3,0x2cca9374,0x2cca920c,0x2cdb9330);
    }
    else {
      uVar2 = *(ushort *)(puVar12 + 0x12);
      iVar5 = report_screen_on_count_power_event((uint)uVar2 << 2);
      if (iVar5 != 0) {
        iVar6 = report_screen_on_count_power_event((uint)*(ushort *)(puVar12 + 0x18) << 2);
        if (iVar6 == 0) {
          aod_alarm_cb(iVar5);
        }
        else {
          if (uVar2 != 0) {
            uVar9 = 0;
            piVar8 = (int *)(iVar5 + -4);
            do {
              iVar7 = install_quickapp(*(undefined4 *)(*(int *)(puVar12 + 0x14) + uVar9 * 4),uVar11)
              ;
              uVar9 = uVar9 + 1;
              if (iVar7 == 0) goto LAB_0c97df2a;
              piVar8 = piVar8 + 1;
              *piVar8 = iVar7;
            } while (uVar9 < *(ushort *)(puVar12 + 0x12));
          }
          if (*(short *)(puVar12 + 0x18) != 0) {
            uVar9 = 0;
            piVar8 = (int *)(iVar6 + -4);
            do {
              iVar7 = install_quickapp(*(undefined4 *)(*(int *)(puVar12 + 0x1c) + uVar9 * 4),uVar11)
              ;
              uVar9 = uVar9 + 1;
              if (iVar7 == 0) goto LAB_0c97df2a;
              piVar8 = piVar8 + 1;
              *piVar8 = iVar7;
            } while (uVar9 < *(ushort *)(puVar12 + 0x18));
          }
          if (piRam2013dbc4 != (int *)0x2013dbc0) {
            uVar11 = (uint)*(ushort *)(puVar12 + 0x10);
            piVar8 = piRam2013dbc4;
            piVar10 = (int *)piRam2013dbc4[1];
            do {
              while( true ) {
                uVar9 = (uint)*(ushort *)(piVar8 + 2);
                if (uVar11 == uVar9) {
                  aod_alarm_cb(piVar8[4]);
                  aod_alarm_cb(piVar8[6]);
                  goto LAB_0c97e018;
                }
                if (uVar9 != iStack_40 + 0x76bU) break;
                iVar7 = *piVar8;
                *(int *)piVar8[1] = iVar7;
                *(int *)(iVar7 + 4) = piVar8[1];
                aod_alarm_cb(piVar8[4]);
                aod_alarm_cb(piVar8[6]);
                aod_alarm_cb(piVar8);
                FUN_0c12a8bc(&uStack_80,0x25,0x2cb24eb8,0x2cca9394,uVar9);
                FUN_0c9fe9b4(0x2cca93b0,&uStack_80);
                FUN_0c12a8bc(auStack_54,0x25,0x2cb24eb8,0x2cca93cc,uVar9);
                FUN_0c9fe9b4(0x2cca93b0,auStack_54);
                if (piVar10 == (int *)0x2013dbc0) goto LAB_0c97e0a0;
                uVar11 = (uint)*(ushort *)(puVar12 + 0x10);
                piVar8 = piVar10;
                piVar10 = (int *)piVar10[1];
              }
              bVar13 = piVar10 != (int *)0x2013dbc0;
              piVar8 = piVar10;
              piVar10 = (int *)piVar10[1];
            } while (bVar13);
          }
LAB_0c97e0a0:
          piVar8 = (int *)async_complete_screen_state_change(1,0x1c);
          if (piVar8 != (int *)0x0) {
            piVar8[1] = 0x2013dbc0;
            *piVar8 = (int)piRam2013dbc0;
            piVar10 = piRam2013dbc0 + 1;
            piRam2013dbc0 = piVar8;
            *piVar10 = (int)piVar8;
LAB_0c97e018:
            uVar3 = *(undefined2 *)(puVar12 + 0x10);
            *(undefined2 *)(piVar8 + 2) = uVar3;
            piVar8[4] = iVar5;
            uVar2 = *(ushort *)(puVar12 + 0x12);
            piVar8[6] = iVar6;
            piVar8[3] = (uint)uVar2;
            piVar8[5] = (uint)*(ushort *)(puVar12 + 0x18);
            FUN_0c12a8bc(&uStack_80,0x25,0x2cb24eb8,0x2cca9394,uVar3);
            FUN_0c9fe854(0x2cca93b0,&uStack_80,piVar8[4],piVar8[3] << 2);
            FUN_0c12a8bc(auStack_54,0x25,0x2cb24eb8,0x2cca93cc,(short)piVar8[2]);
            FUN_0c9fe854(0x2cca93b0,auStack_54,piVar8[6],piVar8[5] << 2);
            uRam2013dbc8 = FUN_0c131664(0);
            FUN_0c9fe854(0x2cca93b0,0x2cca93e8,0x2013dbc8,4);
            uRam2013dbcc = 0;
            FUN_0c130d20(6,0x2cca9408,0x2cca920c,0x2cdb9314);
            goto LAB_0c97de8c;
          }
          aod_alarm_cb(iVar5);
          aod_alarm_cb(iVar6);
        }
      }
      FUN_0c130d20(3,0x2cca9434,0x2cca920c,0x2cdb9314);
    }
  }
LAB_0c97de8c:
  FUN_0c9e5204(puVar4,0);
  aod_alarm_cb(puVar4);
LAB_0c97de22:
  FUN_0c9e4b1c(0x2cca9308,0);
  return;
LAB_0c97df2a:
  aod_alarm_cb(iVar5);
  aod_alarm_cb(iVar6);
  goto LAB_0c97de8c;
}


