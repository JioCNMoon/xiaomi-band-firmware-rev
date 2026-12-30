// FUN_0c4515ac @ 0xc4515ac  (thumb)

void FUN_0c4515ac(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  char *pcVar7;
  code *pcVar8;
  undefined4 *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  uint uVar12;
  char *pcVar13;
  int unaff_r6;
  int *unaff_r7;
  char *pcVar14;
  ushort *puVar15;
  
  iVar1 = func_0x0c4c7a40();
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cb987ec,0x2cb98d18,0x2cd1fb84);
    return;
  }
  iVar2 = (**(code **)(*(int *)(unaff_r6 + 0x18) + 0x20))();
  if (iVar2 == 0) {
    FUN_0c130d20(4,0x2cb992c8,0x2cb98d18,0x2cd1fb84);
    aod_alarm_cb(iVar1);
    return;
  }
  puVar15 = (ushort *)0x2cd1fc54;
  *unaff_r7 = iVar1;
  do {
    puVar10 = (ushort *)*unaff_r7;
    do {
      uVar12 = (uint)*puVar15;
      puVar11 = puVar10 + 1;
      if (uVar12 == *puVar10) {
        pcVar8 = *(code **)(*(int *)(unaff_r6 + 0x18) + 0x78);
        unaff_r7[5] = (int)register0x00000054;
        iVar3 = (*pcVar8)(uVar12);
        if (iVar3 != 0) {
          iVar4 = func_0x0c4c7a40(iVar3 << 2);
          if (iVar4 == 0) {
            iVar1 = *unaff_r7;
            FUN_0c130d20(4,0x2cb987ec,0x2cb98d18,0x2cd1fb84);
            aod_alarm_cb(iVar1);
            return;
          }
          iVar3 = (**(code **)(*(int *)(unaff_r6 + 0x18) + 0x7c))(*puVar10,iVar4,iVar3);
          if (iVar3 != 0) {
            iVar5 = (**(code **)(*(int *)(unaff_r6 + 0x18) + 4))(*puVar10);
            unaff_r7[4] = iVar5;
            if (iVar5 != 0) {
              if ((*puVar10 == 0x1f) && ((int)((uint)*(byte *)(unaff_r7[4] + 0x3c) << 0x1f) < 0)) {
                *(uint *)register0x00000054 = uVar12;
                FUN_0c130d20(3,0x2cb992dc,0x2cb98d18,0x2cd1fb84);
                register0x00000054 = (BADSPACEBASE *)unaff_r7[5];
                goto LAB_0c4515d8;
              }
              pcVar13 = (char *)((int)register0x00000054 + (8 - (iVar3 + 7U & 0xfffffff8)));
              func_0x0c4c9520(pcVar13,0,iVar3);
              puVar9 = (undefined4 *)(iVar4 + -4);
              pcVar14 = pcVar13 + iVar3;
              unaff_r7[3] = iVar4;
              unaff_r7[2] = (int)puVar15;
              iVar3 = 0;
              do {
                while( true ) {
                  puVar9 = puVar9 + 1;
                  pcVar7 = (char *)*puVar9;
                  if (pcVar7 != (char *)0x0) break;
LAB_0c45169e:
                  pcVar13 = pcVar13 + 1;
                  if (pcVar13 == pcVar14) goto LAB_0c4516d6;
                }
                if (*puVar10 != 0x13) {
                  if ((*puVar10 != 0x15) || (*(int *)(pcVar7 + 4) != 0x3821)) goto LAB_0c451684;
                  goto LAB_0c45169e;
                }
                if (*(int *)(pcVar7 + 4) == 0xd24) {
                  if (cRam200cee75 == '\0') goto LAB_0c45169e;
LAB_0c451684:
                  if (((*pcVar7 == '\x02') && (*pcVar13 == '\0')) &&
                     (iVar4 = (**(code **)(pcVar7 + 0x28))(), iVar4 != 0)) {
                    iVar3 = iVar3 + 1;
                    *pcVar13 = '\x01';
                  }
                  goto LAB_0c45169e;
                }
                if ((*(int *)(pcVar7 + 4) != 0xd25) || (cRam200ceedd != '\0')) goto LAB_0c451684;
                pcVar13 = pcVar13 + 1;
              } while (pcVar13 != pcVar14);
LAB_0c4516d6:
              unaff_r7[1] = iVar3;
              puVar15 = (ushort *)unaff_r7[2];
              aod_alarm_cb(unaff_r7[3]);
              uVar12 = unaff_r7[1];
              if ((int)uVar12 < 1) goto LAB_0c451732;
              register0x00000054 = (BADSPACEBASE *)unaff_r7[5];
              puVar6 = (uint *)func_0x0c4c91a0(0x200d0ac8);
              func_0x0c4c9520(puVar6,0,8);
              *puVar6 = (uint)*(ushort *)(unaff_r7[4] + 0x10);
              puVar6[1] = uVar12;
              break;
            }
          }
          aod_alarm_cb(iVar4);
        }
LAB_0c451732:
        register0x00000054 = (BADSPACEBASE *)unaff_r7[5];
      }
LAB_0c4515d8:
      puVar10 = puVar11;
    } while (puVar11 != (ushort *)(iVar1 + iVar2 * 2));
    puVar15 = puVar15 + 1;
    if (puVar15 == (ushort *)0x2cd1fc82) {
      aod_alarm_cb(*unaff_r7);
      return;
    }
  } while( true );
}


