//  @ 0xc081c60  (thumb)

undefined4 FUN_0c081c60(void)

{
  int iVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  undefined4 uVar4;
  char *pcVar5;
  byte *pbVar6;
  int unaff_r4;
  code *pcVar7;
  int *unaff_r7;
  char *unaff_r8;
  char *pcVar8;
  char *unaff_r11;
  char in_ZR;
  undefined8 uVar9;
  
  while (pcVar8 = unaff_r8, in_ZR == '\0') {
    do {
      pcVar5 = pcVar8 + 1;
      if (*pcVar5 == '\n') {
        pcVar8 = pcVar8 + 2;
        *pcVar5 = '\0';
        goto LAB_0c081c3e;
      }
      pcVar8 = pcVar5;
    } while (*pcVar5 != '\0');
    pcVar8 = (char *)0x0;
LAB_0c081c3e:
    uVar4 = func_0x0c434888(0x2c5ea48d);
    iVar1 = FUN_0c066608(unaff_r8,0x2c5ea48d,uVar4);
    if (iVar1 == 0) {
      iVar1 = FUN_0c07c1fc(unaff_r8 + 0xc);
      unaff_r7[1] = iVar1;
    }
    else {
      uVar4 = func_0x0c434888(0x2c5ea3ef);
      iVar1 = FUN_0c066608(unaff_r8,0x2c5ea3ef,uVar4);
      if (iVar1 == 0) {
        FUN_0c07c1fc(unaff_r8 + 0xc);
      }
      else {
        uVar4 = func_0x0c434888(0x2c5ea482);
        iVar1 = FUN_0c066608(unaff_r8,0x2c5ea482,uVar4);
        *unaff_r7 = iVar1;
        if (iVar1 == 0) {
          iVar1 = FUN_0c07c1fc(unaff_r8 + 0xc);
          unaff_r7[5] = iVar1;
          puVar2 = (undefined1 *)FUN_0c0667a4(iVar1,0x2c);
          if (puVar2 != (undefined1 *)0x0) {
            *puVar2 = (char)*unaff_r7;
            iVar1 = FUN_0c07c1fc(puVar2 + 1);
            unaff_r7[3] = iVar1;
          }
        }
        else {
          uVar4 = func_0x0c434888(0x2c5ea25f);
          iVar1 = FUN_0c066608(unaff_r8,0x2c5ea25f,uVar4);
          if (iVar1 == 0) {
            iVar1 = FUN_0c07c1fc(unaff_r8 + 0xc);
            unaff_r7[2] = iVar1;
          }
          else {
            uVar4 = func_0x0c434888(0x2c5ea428);
            iVar1 = FUN_0c066608(unaff_r8,0x2c5ea428,uVar4);
            if (iVar1 == 0) {
              pbVar3 = (byte *)FUN_0c07c1fc(unaff_r8 + 0xc);
              do {
                pbVar6 = pbVar3;
                pbVar3 = pbVar6 + 1;
              } while (*pbVar6 - 0x30 < 10);
              *pbVar6 = 0;
            }
            else {
              uVar4 = func_0x0c434888(0x2c5ea458);
              iVar1 = FUN_0c066608(unaff_r8,0x2c5ea458,uVar4);
              if (iVar1 == 0) {
                iVar1 = FUN_0c07c1fc(unaff_r8 + 0x12);
                unaff_r7[4] = iVar1;
              }
              else {
                uVar4 = func_0x0c434888(0x2c5ea463);
                iVar1 = FUN_0c066608(unaff_r8,0x2c5ea463,uVar4);
                if (iVar1 == 0) {
                  FUN_0c07c1fc(unaff_r8 + 0xc);
                }
              }
            }
          }
        }
      }
    }
    unaff_r8 = pcVar8;
    in_ZR = pcVar8 == (char *)0x0;
  }
  (**(code **)(unaff_r4 + 0x18))();
  unaff_r7[7] = 0;
  iVar1 = func_0x0c45b3ca(unaff_r7 + 7,0x2c5e8e4d);
  if ((iVar1 < 0) || (unaff_r7[7] == 0)) {
    pcVar7 = *(code **)(unaff_r4 + 0x14);
    nfc_app_bridge_sem_timedwait();
    (*pcVar7)();
    *(undefined1 *)(unaff_r4 + 0x2c) = 0;
  }
  else {
    iVar1 = func_0x0c455154();
    FUN_0c070790(unaff_r7[7]);
    pcVar8 = unaff_r11;
    if (-1 < iVar1) {
LAB_0c081e0a:
      do {
        pcVar5 = unaff_r11 + 1;
        if (*pcVar5 == '\n') {
          unaff_r11 = unaff_r11 + 2;
          *pcVar5 = '\0';
        }
        else {
          unaff_r11 = pcVar5;
          if (*pcVar5 != '\0') goto LAB_0c081e0a;
          unaff_r11 = (char *)0x0;
        }
        uVar4 = func_0x0c434888(0x2c5ea46c);
        uVar9 = FUN_0c066608(pcVar8,0x2c5ea46c,uVar4);
        if ((int)uVar9 == 0) {
          FUN_0c0657ec(pcVar8 + 0xc,0);
        }
        else {
          uVar4 = func_0x0c434888(0x2c5ea477,(int)((ulonglong)uVar9 >> 0x20),(int)uVar9);
          iVar1 = FUN_0c066608(pcVar8,0x2c5ea477,uVar4);
          if (iVar1 == 0) {
            FUN_0c0657ec(pcVar8 + 0xc,0,0);
          }
        }
        pcVar8 = unaff_r11;
      } while (unaff_r11 != (char *)0x0);
    }
  }
  unaff_r7[7] = 0;
  iVar1 = func_0x0c45b3ca(unaff_r7 + 7,0x2c5e8e59);
  if ((iVar1 < 0) || (unaff_r7[7] == 0)) {
    pcVar7 = *(code **)(unaff_r4 + 0x14);
    nfc_app_bridge_sem_timedwait();
    (*pcVar7)();
    *(undefined1 *)(unaff_r4 + 0x2c) = 0;
  }
  else {
    iVar1 = func_0x0c455154();
    FUN_0c070790(unaff_r7[7]);
    if (iVar1 < 0) {
      *(undefined1 *)(unaff_r4 + 0x2c) = 0;
    }
  }
  unaff_r7[5] = *(int *)(unaff_r4 + 0x18);
  FUN_0c07c1fc();
  (*(code *)unaff_r7[5])();
  unaff_r7[7] = 0;
  iVar1 = func_0x0c45b3ca(unaff_r7 + 7,0x2c5e8e85);
  if ((iVar1 < 0) || (unaff_r7[7] == 0)) {
    pcVar7 = *(code **)(unaff_r4 + 0x14);
    nfc_app_bridge_sem_timedwait();
    (*pcVar7)();
  }
  else {
    iVar1 = func_0x0c455154();
    FUN_0c070790(unaff_r7[7]);
    if (-1 < iVar1) {
      pcVar7 = *(code **)(unaff_r4 + 0x18);
      FUN_0c07c1fc();
      (*pcVar7)();
      return 0;
    }
  }
  return 0xffffffff;
}


