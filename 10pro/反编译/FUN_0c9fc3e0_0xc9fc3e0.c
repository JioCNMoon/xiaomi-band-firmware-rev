// FUN_0c9fc3e0 @ 0xc9fc3e0  (thumb)

void FUN_0c9fc3e0(int *param_1,uint param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  piVar4 = (int *)param_1[1];
  iVar8 = *param_3;
  puVar6 = (undefined4 *)param_3[1];
  do {
    if (param_1 == piVar4) {
      piVar4 = (int *)async_complete_screen_state_change(1,0x14);
      if (piVar4 != (int *)0x0) {
        *(char *)(piVar4 + 2) = (char)param_2;
        piVar4[3] = iVar8;
        puVar2 = (undefined4 *)async_complete_screen_state_change(iVar8,0xc);
        piVar4[4] = (int)puVar2;
        if (puVar2 != (undefined4 *)0x0) {
          if (0 < iVar8) {
            uVar3 = puVar6[1];
            uVar5 = puVar6[2];
            *puVar2 = *puVar6;
            puVar2[1] = uVar3;
            puVar2[2] = uVar5;
            if (iVar8 != 1) {
              iVar8 = 0xc;
              iVar9 = 1;
              do {
                puVar2 = (undefined4 *)(piVar4[4] + iVar8);
                puVar6 = (undefined4 *)(param_3[1] + iVar8);
                uVar3 = puVar6[1];
                uVar5 = puVar6[2];
                *puVar2 = *puVar6;
                puVar2[1] = uVar3;
                puVar2[2] = uVar5;
                iVar9 = iVar9 + 1;
                iVar8 = iVar8 + 0xc;
              } while (iVar9 < piVar4[3]);
            }
          }
          iVar8 = *param_1;
          *piVar4 = iVar8;
          piVar4[1] = (int)param_1;
          *(int **)(iVar8 + 4) = piVar4;
          *param_1 = (int)piVar4;
          return;
        }
        aod_alarm_cb(piVar4);
      }
      return;
    }
    if ((*(byte *)(piVar4 + 2) == param_2) && (iVar8 == piVar4[3])) {
      if (iVar8 < 1) {
        iVar9 = 0;
      }
      else {
        iVar10 = piVar4[4];
        iVar7 = iVar10 + iVar8 * 0xc;
        iVar9 = 0;
        puVar2 = puVar6;
        do {
          iVar1 = FUN_0c130b48(iVar10,puVar2,0xc);
          puVar2 = puVar2 + 3;
          if (iVar1 == 0) {
            iVar9 = iVar9 + 1;
          }
        } while ((puVar2 != puVar6 + iVar8 * 3) ||
                (iVar10 = iVar10 + 0xc, puVar2 = puVar6, iVar10 != iVar7));
      }
      if (iVar8 == iVar9) {
        return;
      }
    }
    piVar4 = (int *)piVar4[1];
  } while( true );
}


