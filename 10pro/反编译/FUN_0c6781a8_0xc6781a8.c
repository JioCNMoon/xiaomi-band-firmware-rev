// FUN_0c6781a8 @ 0xc6781a8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6781a8(int *param_1)

{
  char cVar1;
  undefined1 uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ushort uStack_3c;
  ushort uStack_3a;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  uStack_3c = 0;
  if ((iRam20128cfc != 0) && (iVar5 = FUN_0c6565b0(iRam20128cfc,60000,&UNK_0c736379), iVar5 != 0)) {
    FUN_0c130d20(3,0x2cc1b380,0x2cd52b50);
  }
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cc19eac,0x2cd52b50,0x2cba5d60);
    return;
  }
  iVar5 = async_complete_screen_state_change(0x800,1);
  if (iVar5 == 0) {
LAB_0c678510:
    if (*(char *)((int)param_1 + 6) != '\x02') goto LAB_0c678266;
    FUN_0c130d20(6,0x2cc1b4f0,0x2cd52b50);
  }
  else {
    puVar6 = (undefined4 *)async_complete_screen_state_change(1,0x10);
    if (puVar6 == (undefined4 *)0x0) {
      if (*(char *)((int)param_1 + 6) != '\x02') goto LAB_0c678266;
      FUN_0c130d20(6,0x2cc1b4f0,0x2cd52b50);
    }
    else {
      iVar7 = FUN_0c65e7e8(*param_1,(short)param_1[1],iVar5,0x800,&uStack_3c,6000);
      if ((CONCAT11(*(undefined1 *)((uint)uStack_3c + iVar5 + -2),
                    *(undefined1 *)((uint)uStack_3c + iVar5 + -1)) != -0x7000) &&
         (FUN_0c130d20(3,0x2cc1b3a8,0x2cd52b50), *(char *)(iVar5 + (uint)uStack_3c + -2) == 'a')) {
        FUN_0c130d20(3,0x2cc1b3dc,0x2cd52b50);
        uStack_38 = 0xc000;
        uVar2 = *(undefined1 *)((uint)uStack_3c + iVar5 + -1);
        iStack_34 = CONCAT31(iStack_34._1_3_,uVar2);
        FUN_0c130d20(3,0x2cc1b404,0x2cd52b50,0,0xc0,0,0,uVar2);
        iVar8 = async_complete_screen_state_change(0x200,1);
        do {
          uStack_3a = 0;
          func_0x0c4c8980(iVar8,0,0x200);
          FUN_0c65e7e8(&uStack_38,5,iVar8,0x200,&uStack_3a,10000);
          FUN_0c130d20(3,0x2cc1b440,0x2cd52b50,uStack_3a);
          FUN_0c130d20(3,0x2cc1b460,0x2cd52b50,uStack_3c);
          FUN_0c674cf8(iVar5,uStack_3c);
          FUN_0c674cf8(iVar8,uStack_3a);
          uVar4 = uStack_3a;
          uVar3 = uStack_3c;
          if ((int)((uStack_3c - 2) + (uint)uStack_3a) < 0x801) {
            func_0x0c4c8db0((uStack_3c - 2) + iVar5,iVar8);
          }
          uStack_3c = (uVar3 + uVar4) - 2;
          FUN_0c130d20(3,0x2cc1b460,0x2cd52b50);
          FUN_0c674cf8(iVar5,uStack_3c);
          cVar1 = *(char *)((uint)uStack_3a + iVar8 + -2);
          uVar2 = *(undefined1 *)((uint)uStack_3a + iVar8 + -1);
          if (cVar1 == 'a') {
            iStack_34 = CONCAT31(iStack_34._1_3_,uVar2);
          }
          FUN_0c130d20(3,0x2cc1b480,0x2cd52b50,cVar1,uVar2);
        } while (*(char *)((uint)uStack_3a + iVar8 + -2) == 'a');
        aod_alarm_cb(iVar8);
      }
      uVar10 = (uint)*(byte *)((int)param_1 + 6);
      if (iVar7 == 0) {
        FUN_0c130d20(3,0x2cc1b4a8,0x2cd52b50,0,uVar10);
        iVar7 = iRam200e0bac;
        if (*(char *)((int)param_1 + 6) == '\x02') {
          func_0x0c4c8db0(param_1[2],iVar5,uStack_3c);
          *(ushort *)param_1[3] = uStack_3c;
          uStack_3c = 0;
          *(undefined4 *)param_1[5] = 0;
        }
        else {
          *(ushort *)(puVar6 + 2) = uStack_3c;
          puVar6[1] = iVar5;
          puVar6[3] = 0;
          *puVar6 = 0xe0;
          iVar7 = FUN_0c6751c4(iVar7 + 0xa8,0,puVar6);
          if (iVar7 < 0) {
            FUN_0c130d20(3,_FUN_0c6785ac,0x2cd52b50);
            aod_alarm_cb(iVar5);
LAB_0c67850a:
            aod_alarm_cb(puVar6);
            goto LAB_0c678510;
          }
        }
      }
      else {
        FUN_0c130d20(3,0x2cc1b4a8,0x2cd52b50,iVar7,uVar10);
        FUN_0c141fe0(1,&uStack_38);
        uVar14 = iStack_30 / 1000000;
        uVar13 = uStack_38 * 1000 + uVar14;
        uVar14 = ((iStack_34 +
                  ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                   (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
                 ((int)uVar14 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar14);
        if (uRam20128ea8 == 0 && uRam20128eac == 0) {
LAB_0c678482:
          YUV_TILED_INPUT(0x393935aa,0x2cc1b4e0,iVar7,*(undefined1 *)((int)param_1 + 6));
          uVar9 = uVar13 | uVar14;
          if (uVar9 == 0) {
            uVar13 = 1;
            uVar14 = 0;
          }
          cVar1 = *(char *)((int)param_1 + 6);
          uVar12 = uVar14;
          uRam20128eac = uVar14;
          uRam20128ea8 = uVar13;
        }
        else {
          uVar9 = uVar13 - uRam20128ea8;
          uVar11 = (uVar14 - uRam20128eac) - (uint)(uVar13 < uRam20128ea8);
          uVar12 = uVar11 - (4999 >= uVar9);
          if (uVar11 != 0 || uVar11 < (4999 < uVar9)) goto LAB_0c678482;
          cVar1 = *(char *)((int)param_1 + 6);
        }
        if (cVar1 == '\x02') {
          *(undefined2 *)param_1[3] = 0;
          *(undefined4 *)param_1[5] = 7;
        }
        else {
          *puVar6 = 0xe2;
          puVar6[1] = 0;
          *(undefined2 *)(puVar6 + 2) = 0;
          aod_alarm_cb(iVar5,uVar9,uVar12);
          iVar5 = iRam200e0bac + 0xa8;
          puVar6[3] = 0;
          iVar5 = FUN_0c6751c4(iVar5,0,puVar6);
          if (iVar5 < 0) {
            FUN_0c130d20(3,_FUN_0c6785ac,0x2cd52b50);
            goto LAB_0c67850a;
          }
          iVar5 = 0;
        }
      }
      if (*(char *)((int)param_1 + 6) != '\x02') goto LAB_0c678266;
      FUN_0c130d20(6,0x2cc1b4f0,0x2cd52b50,2,uVar10);
      aod_alarm_cb(puVar6);
      if (iVar5 == 0) goto LAB_0c678522;
    }
    aod_alarm_cb(iVar5);
  }
LAB_0c678522:
  if (param_1[4] != 0) {
    evt_sendconfirm();
  }
LAB_0c678266:
  if (*param_1 != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(param_1);
  return;
}


