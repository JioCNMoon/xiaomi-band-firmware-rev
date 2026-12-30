// FUN_0c081b88 @ 0xc081b88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c081b88(int param_1,undefined4 param_2,byte *param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  byte *pbVar7;
  code *pcVar8;
  undefined4 uVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  byte *pbVar15;
  undefined4 uVar16;
  char *pcVar17;
  undefined8 uVar18;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int aiStack_34 [2];
  
  if (*param_3 == 4) {
    pbVar15 = param_3;
    do {
      pbVar15 = pbVar15 + 1;
      if (*pbVar15 == 0) break;
      if (9 < *pbVar15 - 0x30) goto LAB_0c081f80;
    } while (pbVar15 != param_3 + 0x60);
    aiStack_34[0] = 0;
    param_3 = param_3 + 1;
    iVar2 = FUN_0c45b3ca(aiStack_34,_FUN_0c081db0);
    pcVar17 = (char *)(param_1 + 0x2c);
    if ((iVar2 < 0) || (aiStack_34[0] == 0)) {
      pcVar8 = *(code **)(param_1 + 0x14);
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      (*pcVar8)(param_1,0x2c5ea2c5,0x2c656f94,0x2c5e8e1a,*puVar3);
LAB_0c081bf2:
      uVar9 = 0x2c62996e;
      pbVar15 = (byte *)0x2c62996e;
      uVar16 = 0x2c62996e;
      uStack_48 = 0x2c62996e;
      uStack_44 = 0x2c62996e;
      uStack_40 = 0x2c62996e;
      uStack_3c = 0x2c62996e;
      uStack_4c = 0x2c62996e;
    }
    else {
      iVar2 = FUN_0c455154(param_1,aiStack_34[0],pcVar17);
      FUN_0c070790(aiStack_34[0]);
      if (iVar2 < 0) goto LAB_0c081bf2;
      uVar9 = 0x2c62996e;
      pbVar15 = (byte *)0x2c62996e;
      uVar16 = 0x2c62996e;
      uStack_48 = 0x2c62996e;
      uStack_44 = 0x2c62996e;
      uStack_40 = 0x2c62996e;
      uStack_3c = 0x2c62996e;
      uStack_4c = 0x2c62996e;
      pcVar14 = pcVar17;
      pcVar11 = pcVar17;
LAB_0c081c2c:
      do {
        pcVar6 = pcVar14 + 1;
        if (*pcVar6 == '\n') {
          pcVar14 = pcVar14 + 2;
          *pcVar6 = '\0';
        }
        else {
          pcVar14 = pcVar6;
          if (*pcVar6 != '\0') goto LAB_0c081c2c;
          pcVar14 = (char *)0x0;
        }
        uVar4 = func_0x0c434888(0x2c5ea48d);
        iVar2 = FUN_0c066608(pcVar11,0x2c5ea48d,uVar4);
        if (iVar2 == 0) {
          uStack_4c = FUN_0c07c1fc(pcVar11 + 0xc);
        }
        else {
          uVar4 = func_0x0c434888(0x2c5ea3ef);
          iVar2 = FUN_0c066608(pcVar11,0x2c5ea3ef,uVar4);
          if (iVar2 == 0) {
            uVar16 = FUN_0c07c1fc(pcVar11 + 0xc);
          }
          else {
            uVar4 = func_0x0c434888(0x2c5ea482);
            iVar2 = FUN_0c066608(pcVar11,0x2c5ea482,uVar4);
            if (iVar2 == 0) {
              uStack_3c = FUN_0c07c1fc(pcVar11 + 0xc);
              puVar5 = (undefined1 *)FUN_0c0667a4(uStack_3c,0x2c);
              if (puVar5 != (undefined1 *)0x0) {
                *puVar5 = 0;
                uStack_44 = FUN_0c07c1fc(puVar5 + 1);
              }
            }
            else {
              uVar4 = func_0x0c434888(0x2c5ea25f);
              iVar2 = FUN_0c066608(pcVar11,0x2c5ea25f,uVar4);
              if (iVar2 == 0) {
                uStack_48 = FUN_0c07c1fc(pcVar11 + 0xc);
              }
              else {
                uVar4 = func_0x0c434888(0x2c5ea428);
                iVar2 = FUN_0c066608(pcVar11,0x2c5ea428,uVar4);
                if (iVar2 == 0) {
                  pbVar15 = (byte *)FUN_0c07c1fc(pcVar11 + 0xc);
                  pbVar1 = pbVar15;
                  do {
                    pbVar7 = pbVar1;
                    pbVar1 = pbVar7 + 1;
                  } while (*pbVar7 - 0x30 < 10);
                  *pbVar7 = 0;
                }
                else {
                  uVar4 = func_0x0c434888(0x2c5ea458);
                  iVar2 = FUN_0c066608(pcVar11,0x2c5ea458,uVar4);
                  if (iVar2 == 0) {
                    uStack_40 = FUN_0c07c1fc(pcVar11 + 0x12);
                  }
                  else {
                    uVar4 = func_0x0c434888(0x2c5ea463);
                    iVar2 = FUN_0c066608(pcVar11,0x2c5ea463,uVar4);
                    if (iVar2 == 0) {
                      uVar9 = FUN_0c07c1fc(pcVar11 + 0xc);
                    }
                  }
                }
              }
            }
          }
        }
        pcVar11 = pcVar14;
      } while (pcVar14 != (char *)0x0);
    }
    (**(code **)(param_1 + 0x18))
              (param_1,0x2c5e8e23,param_3,uVar16,pbVar15,uStack_40,uStack_4c,uStack_48,uStack_3c,
               uStack_44,uVar9);
    uVar10 = 0;
    aiStack_34[0] = 0;
    iVar2 = FUN_0c45b3ca(aiStack_34,0x2c5e8e4d,param_2,param_3);
    if ((iVar2 < 0) || (aiStack_34[0] == 0)) {
      pcVar8 = *(code **)(param_1 + 0x14);
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      (*pcVar8)(param_1,0x2c5ea2c5,0x2c656f94,0x2c5e8e1a,*puVar3);
      *(undefined1 *)(param_1 + 0x2c) = 0;
LAB_0c081cc4:
      uVar10 = 0;
      uVar12 = uVar10;
      uVar13 = uVar10;
    }
    else {
      iVar2 = FUN_0c455154(param_1,aiStack_34[0],pcVar17);
      FUN_0c070790(aiStack_34[0]);
      if (iVar2 < 0) goto LAB_0c081cc4;
      uVar12 = 0;
      pcVar14 = pcVar17;
      pcVar11 = pcVar17;
LAB_0c081e0a:
      do {
        pcVar6 = pcVar14 + 1;
        if (*pcVar6 == '\n') {
          pcVar14 = pcVar14 + 2;
          *pcVar6 = '\0';
        }
        else {
          pcVar14 = pcVar6;
          if (*pcVar6 != '\0') goto LAB_0c081e0a;
          pcVar14 = (char *)0x0;
        }
        uVar16 = func_0x0c434888(0x2c5ea46c);
        uVar18 = FUN_0c066608(pcVar11,0x2c5ea46c,uVar16);
        if ((int)uVar18 == 0) {
          uVar12 = FUN_0c0657ec(pcVar11 + 0xc,0);
        }
        else {
          uVar16 = func_0x0c434888(0x2c5ea477,(int)((ulonglong)uVar18 >> 0x20),(int)uVar18);
          iVar2 = FUN_0c066608(pcVar11,0x2c5ea477,uVar16);
          if (iVar2 == 0) {
            uVar10 = FUN_0c0657ec(pcVar11 + 0xc,0,0);
          }
        }
        pcVar11 = pcVar14;
      } while (pcVar14 != (char *)0x0);
      if (uVar12 == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = uVar10;
        if (uVar10 != 0) {
          uVar13 = (uVar10 * 1000) / uVar12;
        }
      }
    }
    aiStack_34[0] = 0;
    iVar2 = FUN_0c45b3ca(aiStack_34,0x2c5e8e59,param_2,param_3);
    if ((iVar2 < 0) || (aiStack_34[0] == 0)) {
      pcVar8 = *(code **)(param_1 + 0x14);
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      (*pcVar8)(param_1,0x2c5ea2c5,0x2c656f94,0x2c5e8e1a,*puVar3);
      *(undefined1 *)(param_1 + 0x2c) = 0;
    }
    else {
      iVar2 = FUN_0c455154(param_1,aiStack_34[0],pcVar17);
      FUN_0c070790(aiStack_34[0]);
      if (iVar2 < 0) {
        *(undefined1 *)(param_1 + 0x2c) = 0;
      }
    }
    pcVar8 = *(code **)(param_1 + 0x18);
    if (uVar13 < 800) {
      uVar16 = 0x20;
    }
    else {
      uVar16 = 0x21;
    }
    uVar9 = FUN_0c07c1fc(pcVar17);
    (*pcVar8)(param_1,0x2c5e8e67,uVar12,uVar10,uVar13 / 10,uVar13 % 10,uVar16,uVar9);
    aiStack_34[0] = 0;
    iVar2 = FUN_0c45b3ca(aiStack_34,0x2c5e8e85,param_2,param_3);
    if ((iVar2 < 0) || (aiStack_34[0] == 0)) {
      pcVar8 = *(code **)(param_1 + 0x14);
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      (*pcVar8)(param_1,0x2c5ea2c5,0x2c656f94,0x2c5e8e1a,*puVar3);
    }
    else {
      iVar2 = FUN_0c455154(param_1,aiStack_34[0],pcVar17);
      FUN_0c070790(aiStack_34[0]);
      if (-1 < iVar2) {
        pcVar8 = *(code **)(param_1 + 0x18);
        uVar16 = FUN_0c07c1fc(pcVar17);
        (*pcVar8)(param_1,0x2c706304,uVar16);
        goto LAB_0c081f80;
      }
    }
    uVar16 = 0xffffffff;
  }
  else {
LAB_0c081f80:
    uVar16 = 0;
  }
  return uVar16;
}


