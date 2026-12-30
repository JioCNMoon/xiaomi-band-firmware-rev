// FUN_0c135848 @ 0xc135848  (thumb)

int FUN_0c135848(uint *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uStack_98;
  int iStack_90;
  uint auStack_88 [8];
  uint auStack_68 [8];
  uint auStack_48 [9];
  
  if (param_1 != (uint *)0x0) {
    for (iVar1 = 0; iVar1 != param_2; iVar1 = iVar1 + 1) {
      if (param_1[iVar1 * 6] != 0xffffffff) {
        func_0x0c4349c0(auStack_88,0,0x20);
        func_0x0c4349c0(auStack_68,0,0x20);
        func_0x0c4349c0(auStack_48,0,0x20);
        uVar9 = 0xffffffff;
        iVar1 = 0;
        puVar7 = param_1;
        do {
          uVar8 = *puVar7;
          puVar7[2] = 0;
          if (uVar8 != 0xffffffff) {
            if (0xff < uVar8) {
              puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              *puVar4 = 0x16;
              return -1;
            }
            uVar2 = puVar7[1];
            if ((uVar2 & 7) != 0) {
              if ((int)uVar9 < (int)uVar8) {
                uVar9 = uVar8;
              }
              iVar5 = (int)uVar8 >> 5;
              if ((int)(uVar2 << 0x1f) < 0) {
                auStack_88[iVar5] = 1 << (uVar8 & 0x1f) | auStack_88[iVar5];
              }
              if ((int)(uVar2 << 0x1d) < 0) {
                auStack_68[iVar5] = 1 << (uVar8 & 0x1f) | auStack_68[iVar5];
              }
              if ((uVar2 & 3) != 0) {
                auStack_48[iVar5] = 1 << (uVar8 & 0x1f) | auStack_48[iVar5];
              }
            }
          }
          iVar1 = iVar1 + 1;
          puVar7 = puVar7 + 6;
        } while (param_2 != iVar1);
        if (param_4 < 0) {
          puVar6 = (undefined8 *)0x0;
        }
        else {
          if (param_3 == 0 && param_4 == 0) {
            uStack_98 = 0;
            iStack_90 = 0;
          }
          else {
            iVar5 = 1000;
            uStack_98 = FUN_0c486984(param_3,param_4,1000,0);
            if (499 < param_4) {
              uStack_98 = 0x7fffffff;
            }
            iStack_90 = iVar5 * 1000;
          }
          puVar6 = &uStack_98;
        }
        iVar5 = FUN_0c2ff834(uVar9 + 1,auStack_88,auStack_68,auStack_48,puVar6);
        if (iVar5 < 1) {
          if (iVar5 != -1) {
            return iVar5;
          }
          piVar3 = (int *)nfc_app_bridge_sem_timedwait();
          if (*piVar3 == 4) {
            return 0;
          }
          return -1;
        }
        iVar5 = 0;
        puVar7 = param_1 + iVar1 * 6;
        do {
          uVar9 = *param_1;
          param_1[2] = 0;
          if (uVar9 != 0xffffffff) {
            iVar1 = (int)uVar9 >> 5;
            uVar9 = uVar9 & 0x1f;
            if (((int)((auStack_88[iVar1] >> uVar9) << 0x1f) < 0) && ((int)(param_1[1] << 0x1f) < 0)
               ) {
              param_1[2] = 1;
            }
            if ((int)((auStack_68[iVar1] >> uVar9) << 0x1f) < 0) {
              uVar8 = param_1[1] << 0x1d;
              bVar10 = (int)uVar8 < 0;
              if (bVar10) {
                uVar8 = param_1[2] | 4;
              }
              if (bVar10) {
                param_1[2] = uVar8;
              }
            }
            uVar8 = param_1[2];
            if ((int)((auStack_48[iVar1] >> uVar9) << 0x1f) < 0) {
              bVar10 = (int)(param_1[1] << 0x1f) < 0;
              if (bVar10) {
                uVar8 = uVar8 | 1;
              }
              if (bVar10) {
                param_1[2] = uVar8;
              }
              if (-1 < (int)(param_1[1] << 0x1e)) goto LAB_0c135a0a;
              param_1[2] = param_1[2] | 2;
            }
            else {
LAB_0c135a0a:
              if (param_1[2] == 0) goto LAB_0c135a10;
            }
            iVar5 = iVar5 + 1;
          }
LAB_0c135a10:
          param_1 = param_1 + 6;
          if (puVar7 == param_1) {
            return iVar5;
          }
        } while( true );
      }
    }
  }
  iVar1 = FUN_0c134bd0(param_3,param_4);
  return iVar1;
}


