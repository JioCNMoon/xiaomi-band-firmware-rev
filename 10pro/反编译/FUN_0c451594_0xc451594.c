// FUN_0c451594 @ 0xc451594  (thumb)

void FUN_0c451594(void)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  ushort *puVar14;
  uint *puVar15;
  undefined1 auStack_48 [8];
  ushort *puStack_40;
  uint uStack_3c;
  ushort *puStack_38;
  int iStack_34;
  int iStack_30;
  undefined1 *puStack_2c;
  
  iVar2 = (**(code **)(iRam200eb658 + 0x14))();
  if (iVar2 == 0) {
    FUN_0c130d20(4,0x2cb992c8,0x2cb98d18,0x2cd1fb84);
  }
  else {
    puVar3 = (ushort *)func_0x0c4c7a40(iVar2 << 1);
    if (puVar3 != (ushort *)0x0) {
      iVar2 = (**(code **)(iRam200eb658 + 0x20))(puVar3,iVar2 << 1,4);
      if (iVar2 == 0) {
        FUN_0c130d20(4,0x2cb992c8,0x2cb98d18,0x2cd1fb84);
        aod_alarm_cb(puVar3);
        return;
      }
      puVar14 = (ushort *)0x2cd1fc54;
      puVar9 = puVar3;
      puVar6 = (uint *)auStack_48;
      puStack_40 = puVar3;
LAB_0c4515de:
      do {
        uVar11 = (uint)*puVar14;
        puVar10 = puVar9 + 1;
        puVar15 = puVar6;
        if ((uVar11 == *puVar9) &&
           (puStack_2c = (undefined1 *)puVar6, iVar4 = (**(code **)(iRam200eb658 + 0x78))(uVar11),
           puVar15 = (uint *)puStack_2c, iVar4 != 0)) {
          iVar5 = func_0x0c4c7a40(iVar4 << 2);
          puVar1 = puStack_40;
          if (iVar5 == 0) {
            FUN_0c130d20(4,0x2cb987ec,0x2cb98d18,0x2cd1fb84);
            aod_alarm_cb(puVar1);
            return;
          }
          iVar4 = (**(code **)(iRam200eb658 + 0x7c))(*puVar9,iVar5,iVar4);
          if ((iVar4 == 0) || (iStack_30 = (**(code **)(iRam200eb658 + 4))(*puVar9), iStack_30 == 0)
             ) {
            aod_alarm_cb(iVar5);
            puVar15 = (uint *)puStack_2c;
            goto LAB_0c4515d8;
          }
          if ((*puVar9 == 0x1f) && ((int)((uint)*(byte *)(iStack_30 + 0x3c) << 0x1f) < 0)) {
            *puVar6 = uVar11;
            FUN_0c130d20(3,0x2cb992dc,0x2cb98d18,0x2cd1fb84);
            puVar15 = (uint *)puStack_2c;
            goto LAB_0c4515d8;
          }
          pcVar12 = (char *)((int)puVar6 + (8 - (iVar4 + 7U & 0xfffffff8)));
          func_0x0c4c9520(pcVar12,0,iVar4);
          puVar8 = (undefined4 *)(iVar5 + -4);
          pcVar13 = pcVar12 + iVar4;
          iStack_34 = iVar5;
          puStack_38 = puVar14;
          uVar11 = 0;
          do {
            while( true ) {
              puVar8 = puVar8 + 1;
              pcVar7 = (char *)*puVar8;
              if (pcVar7 != (char *)0x0) break;
LAB_0c45169e:
              pcVar12 = pcVar12 + 1;
              if (pcVar12 == pcVar13) goto LAB_0c4516d6;
            }
            if (*puVar9 != 0x13) {
              if ((*puVar9 != 0x15) || (*(int *)(pcVar7 + 4) != 0x3821)) goto LAB_0c451684;
              goto LAB_0c45169e;
            }
            if (*(int *)(pcVar7 + 4) == 0xd24) {
              if (cRam200cee75 == '\0') goto LAB_0c45169e;
LAB_0c451684:
              if (((*pcVar7 == '\x02') && (*pcVar12 == '\0')) &&
                 (iVar4 = (**(code **)(pcVar7 + 0x28))(), iVar4 != 0)) {
                uVar11 = uVar11 + 1;
                *pcVar12 = '\x01';
              }
              goto LAB_0c45169e;
            }
            if ((*(int *)(pcVar7 + 4) != 0xd25) || (cRam200ceedd != '\0')) goto LAB_0c451684;
            pcVar12 = pcVar12 + 1;
          } while (pcVar12 != pcVar13);
LAB_0c4516d6:
          puVar14 = puStack_38;
          uStack_3c = uVar11;
          aod_alarm_cb(iStack_34);
          puVar15 = (uint *)puStack_2c;
          uVar11 = uStack_3c;
          if ((int)uStack_3c < 1) goto LAB_0c4515d8;
          puVar6 = (uint *)func_0x0c4c91a0(0x200d0ac8);
          func_0x0c4c9520(puVar6,0,8);
          *puVar6 = (uint)*(ushort *)(iStack_30 + 0x10);
          puVar6[1] = uVar11;
        }
        else {
LAB_0c4515d8:
          puVar9 = puVar10;
          puVar6 = puVar15;
          if (puVar10 != puVar3 + iVar2) goto LAB_0c4515de;
        }
        puVar14 = puVar14 + 1;
        puVar9 = puStack_40;
        puVar6 = puVar15;
        if (puVar14 == (ushort *)0x2cd1fc82) {
          aod_alarm_cb(puStack_40);
          return;
        }
      } while( true );
    }
    FUN_0c130d20(4,0x2cb987ec,0x2cb98d18,0x2cd1fb84);
  }
  return;
}


