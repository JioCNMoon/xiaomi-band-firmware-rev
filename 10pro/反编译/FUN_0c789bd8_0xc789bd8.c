// FUN_0c789bd8 @ 0xc789bd8  (thumb)

void FUN_0c789bd8(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  
  iVar2 = FUN_0c1496e0();
  iVar9 = 0;
  if (iRam200e7e74 < 0) goto LAB_0c789ccc;
  do {
    do {
      iVar3 = FUN_0c135460();
      if (iVar3 == 0) {
        iVar3 = async_complete_screen_state_change(1,0x800);
        if (iVar3 == 0) goto LAB_0c789cda;
        FUN_0c135478(iRam200e7e74,iVar3);
      }
      piVar8 = *(int **)(iVar3 + iVar9 * 8);
      if (piVar8 != (int *)0x0) {
        iVar3 = piVar8[2];
        piVar7 = (int *)*piVar8;
        do {
          if (iVar2 == iVar3) {
            piVar10 = piVar8 + 3;
            FUN_0c21ce44(piVar10);
            piVar7 = piVar8;
            do {
              puVar4 = (undefined4 *)piVar7[0x36];
              if (puVar4 != (undefined4 *)0x0) {
                puVar5 = (undefined4 *)puVar4[1];
                puVar6 = (undefined4 *)*puVar4;
                if (puVar5 == (undefined4 *)0x0) goto LAB_0c789c50;
                while (*puVar5 = puVar6, puVar6 != (undefined4 *)0x0) {
                  while( true ) {
                    puVar4 = puVar6;
                    puVar4[1] = puVar5;
                    aod_alarm_cb();
                    puVar5 = (undefined4 *)puVar4[1];
                    puVar6 = (undefined4 *)*puVar4;
                    if (puVar5 != (undefined4 *)0x0) break;
LAB_0c789c50:
                    piVar8[(((uint)*(ushort *)(puVar4 + 2) * 0x61c88647 >> 0x18) + 0x1b) * 2] =
                         (int)puVar6;
                    if (puVar6 == (undefined4 *)0x0) goto LAB_0c789c62;
                  }
                }
LAB_0c789c62:
                piVar8[((uint)*(ushort *)(puVar4 + 2) * 0x61c88647 >> 0x18) * 2 + 0x37] =
                     (int)puVar5;
                aod_alarm_cb();
              }
              piVar7 = piVar7 + 2;
            } while (piVar7 != piVar8 + 0x200);
            iVar2 = *piVar8;
            piVar7 = (int *)piVar8[1];
            if (piVar7 == (int *)0x0) {
              if ((iRam200e7e74 < 0) &&
                 (iRam200e7e74 = FUN_0c1354a8(&UNK_0c849bc9), iRam200e7e74 < 0)) {
LAB_0c789d6e:
                *(int *)(((uint)(piVar8[2] * 0x61c88647) >> 0x18) * 8) = iVar2;
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0xff,0xc789d7e);
                (*pcVar1)();
              }
              iVar9 = FUN_0c135460();
              if (iVar9 == 0) {
                iVar9 = async_complete_screen_state_change(1,0x800);
                if (iVar9 == 0) goto LAB_0c789d6e;
                FUN_0c135478(iRam200e7e74,iVar9);
              }
              *(int *)(iVar9 + ((uint)(piVar8[2] * 0x61c88647) >> 0x18) * 8) = iVar2;
            }
            else {
              *piVar7 = iVar2;
            }
            if (iVar2 == 0) {
              if ((iRam200e7e74 < 0) &&
                 (iRam200e7e74 = FUN_0c1354a8(&UNK_0c849bc9), iRam200e7e74 < 0)) {
LAB_0c789d50:
                *(int **)(((uint)(piVar8[2] * 0x61c88647) >> 0x18) * 8 + 4) = piVar7;
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0xff,0xc789d5e);
                (*pcVar1)();
              }
              iVar2 = FUN_0c135460();
              if (iVar2 == 0) {
                iVar2 = async_complete_screen_state_change(1,0x800);
                if (iVar2 == 0) goto LAB_0c789d50;
                FUN_0c135478(iRam200e7e74,iVar2);
              }
              *(int **)(iVar2 + ((uint)(piVar8[2] * 0x61c88647) >> 0x18) * 8 + 4) = piVar7;
            }
            else {
              *(int **)(iVar2 + 4) = piVar7;
            }
            *piVar8 = 0;
            piVar8[1] = 0;
            font_manager_check_font_file(piVar10);
            _wearinput_lyra_service_online(piVar10);
            aod_alarm_cb(piVar8);
            FUN_0c130d20(6,0x2cc86678,0x2cda18a0,0x56);
            return;
          }
          if (piVar7 == (int *)0x0) break;
          iVar3 = piVar7[2];
          piVar8 = piVar7;
          piVar7 = (int *)*piVar7;
        } while( true );
      }
      iVar9 = iVar9 + 1;
      if (iVar9 == 0x100) {
        return;
      }
    } while (-1 < iRam200e7e74);
LAB_0c789ccc:
    iRam200e7e74 = FUN_0c1354a8(&UNK_0c849bc9);
  } while (-1 < iRam200e7e74);
LAB_0c789cda:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc789ce0);
  (*pcVar1)();
}


