// FUN_0c8a5898 @ 0xc8a5898  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8a5898(int param_1,int param_2,int *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 *puVar5;
  char *extraout_r1;
  undefined1 *puVar6;
  byte *pbVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined4 uStack_34;
  byte *pbStack_2c;
  
  if (param_2 == 2) {
    pbVar11 = (byte *)(param_1 + 0x260);
  }
  else {
    if (param_2 != 0) {
      FUN_0c9089b4(2,0x2cca6c0c,0x2cca6a14,param_2);
      return;
    }
    pbVar11 = (byte *)(param_1 + 0x278);
  }
  closed_app_status(param_3);
  pcVar8 = (char *)0x2cb73e64;
  do {
    pcVar3 = pcVar8;
    pcVar8 = pcVar3 + 1;
  } while (*pcVar8 != '\0');
  FUN_0c7ba088(param_3,5);
  FUN_0c89fc2c(param_3,0x2cb73e64,pcVar3 + -0x2cb73e63);
  uVar12 = *(uint *)(pbVar11 + 4);
  lazy_loading_sports_realtime_view(param_3);
  iVar10 = *param_3;
  pcVar3 = *(char **)(iVar10 + 0xc);
  pcVar8 = pcVar3 + 0xb;
  if (*(char **)(iVar10 + 0x10) < pcVar8) {
    sport_stop_cb(iVar10,0xb);
    pcVar3 = *(char **)(iVar10 + 0xc);
    pcVar8 = pcVar3 + 0xb;
    if (*(char **)(iVar10 + 0x10) < pcVar8) goto LAB_0c8a5d76;
  }
  *(char **)(iVar10 + 0xc) = pcVar8;
  if ((int)uVar12 < 0) {
    pcVar8 = pcVar3 + 1;
    *pcVar3 = '-';
    uVar13 = -uVar12;
    if (0x270e < uVar13 && uVar12 != 0xffffd8f1) goto LAB_0c8a5c08;
  }
  else {
    uVar13 = uVar12;
    pcVar8 = pcVar3;
    if (9999 < uVar12) {
LAB_0c8a5c08:
      if (99999999 < uVar13) {
        if (uVar13 < 1000000000) {
          pcVar4 = pcVar8 + 1;
          *pcVar8 = (char)(uVar13 / 100000000) + '0';
        }
        else {
          pcVar4 = pcVar8 + 2;
          *pcVar8 = *(char *)((uVar13 / 100000000) * 2 + 0x2cda2f10);
          pcVar8[1] = *(char *)((uVar13 / 100000000) * 2 + 0x2cda2f11);
        }
        uVar12 = (uVar13 % 100000000) / 10000;
        uVar13 = (uVar13 % 100000000) % 10000;
        pcVar9 = pcVar4 + 8;
        uVar2 = uVar12 / 100;
        pcVar15 = (char *)(uVar13 / 100);
        uVar12 = uVar12 % 100;
        uVar13 = uVar13 % 100;
        *pcVar4 = *(char *)(uVar2 * 2 + 0x2cda2f10);
        pcVar4[1] = *(char *)(uVar2 * 2 + 0x2cda2f11);
        pcVar4[2] = *(char *)(uVar12 * 2 + 0x2cda2f10);
        pcVar4[3] = *(char *)(uVar12 * 2 + 0x2cda2f11);
        pcVar4[4] = *(char *)((int)pcVar15 * 2 + 0x2cda2f10);
        pcVar4[5] = *(char *)((int)pcVar15 * 2 + 0x2cda2f11);
        pcVar4[6] = *(char *)(uVar13 * 2 + 0x2cda2f10);
        pcVar4[7] = *(char *)(uVar13 * 2 + 0x2cda2f11);
        goto LAB_0c8a593c;
      }
      pcVar15 = (char *)((uVar13 / 10000) / 100);
      uVar14 = (uVar13 % 10000) / 100;
      uVar12 = (uVar13 / 10000) % 100;
      uVar2 = (uVar13 % 10000) % 100;
      if (uVar13 < _FUN_0c8a5fa4) {
        if (999999 < uVar13) goto LAB_0c8a5c50;
        pcVar4 = pcVar8;
        if (99999 < uVar13) goto LAB_0c8a5c5c;
      }
      else {
        *pcVar8 = *(char *)((int)pcVar15 * 2 + 0x2cda2f10);
        pcVar8 = pcVar8 + 1;
LAB_0c8a5c50:
        *pcVar8 = *(char *)((int)pcVar15 * 2 + 0x2cda2f11);
        pcVar4 = pcVar8 + 1;
LAB_0c8a5c5c:
        pcVar8 = pcVar4 + 1;
        *pcVar4 = *(char *)(uVar12 * 2 + 0x2cda2f10);
      }
      pcVar9 = pcVar8 + 5;
      *pcVar8 = *(char *)(uVar12 * 2 + 0x2cda2f11);
      pcVar8[1] = *(char *)(uVar14 * 2 + 0x2cda2f10);
      pcVar8[2] = *(char *)(uVar14 * 2 + 0x2cda2f11);
      pcVar8[3] = *(char *)(uVar2 * 2 + 0x2cda2f10);
      pcVar8[4] = *(char *)(uVar2 * 2 + 0x2cda2f11);
      goto LAB_0c8a593c;
    }
  }
  pcVar15 = (char *)(uVar13 % 100);
  if (uVar13 < 1000) {
    if (99 < uVar13) goto LAB_0c8a5cb2;
    pcVar4 = pcVar8;
    if (9 < uVar13) goto LAB_0c8a5cbe;
  }
  else {
    *pcVar8 = *(char *)((uVar13 / 100) * 2 + 0x2cda2f10);
    pcVar8 = pcVar8 + 1;
LAB_0c8a5cb2:
    *pcVar8 = *(char *)((uVar13 / 100) * 2 + 0x2cda2f11);
    pcVar4 = pcVar8 + 1;
LAB_0c8a5cbe:
    pcVar8 = pcVar4 + 1;
    *pcVar4 = *(char *)((int)pcVar15 * 2 + 0x2cda2f10);
  }
  pcVar9 = pcVar8 + 1;
  *pcVar8 = *(char *)((int)pcVar15 * 2 + 0x2cda2f11);
LAB_0c8a593c:
  uVar12 = 0x2cda2f11;
  iVar10 = *param_3;
  pcVar3 = (char *)(0xb - ((int)pcVar9 - (int)pcVar3));
  if ((char *)(*(int *)(iVar10 + 0xc) - *(int *)(iVar10 + 8)) < pcVar3) goto LAB_0c8a5ecc;
  *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) - (int)pcVar3;
  pcVar8 = (char *)0x2cb49234;
  do {
    pcVar3 = pcVar8;
    pcVar8 = pcVar3 + 1;
  } while (*pcVar8 != '\0');
  FUN_0c7ba088(param_3,5);
  FUN_0c89fc2c(param_3,0x2cb49234,pcVar3 + -0x2cb49233);
  uVar13 = *(uint *)(pbVar11 + 8);
  lazy_loading_sports_realtime_view(param_3);
  iVar10 = *param_3;
  pcVar4 = *(char **)(iVar10 + 0xc);
  pcVar3 = pcVar4 + 0xb;
  if (*(char **)(iVar10 + 0x10) < pcVar3) {
    sport_stop_cb(iVar10,0xb);
    pcVar4 = *(char **)(iVar10 + 0xc);
    pcVar8 = *(char **)(iVar10 + 0x10);
    pcVar3 = pcVar4 + 0xb;
    if (pcVar8 < pcVar3) goto LAB_0c8a5d76;
  }
  *(char **)(iVar10 + 0xc) = pcVar3;
  pcVar8 = pcVar4;
  if ((int)uVar13 < 0) {
    uVar13 = -uVar13;
    pcVar8 = pcVar4 + 1;
    *pcVar4 = '-';
  }
  if (9999 < uVar13) goto LAB_0c8a5d80;
  uVar17 = CONCAT44(pcVar4,uVar13 / 100);
  pcVar15 = (char *)(uVar13 % 100);
  pcVar3 = pcVar8;
  if (uVar13 < 1000) goto LAB_0c8a5ed6;
  pcVar3 = pcVar8 + 1;
  *pcVar8 = *(char *)((uVar13 / 100) * 2 + 0x2cda2f10);
LAB_0c8a59d0:
  pcVar4 = (char *)((ulonglong)uVar17 >> 0x20);
  *pcVar3 = *(char *)(uVar12 + (int)uVar17 * 2);
  pcVar8 = pcVar3 + 1;
  do {
    pcVar3 = pcVar8 + 1;
    *pcVar8 = *(char *)((int)pcVar15 * 2 + 0x2cda2f10);
    do {
      pcVar9 = pcVar3 + 1;
      *pcVar3 = *(char *)(uVar12 + (int)pcVar15 * 2);
      while( true ) {
        iVar10 = *param_3;
        pcVar3 = (char *)(0xb - ((int)pcVar9 - (int)pcVar4));
        if ((char *)(*(int *)(iVar10 + 0xc) - *(int *)(iVar10 + 8)) < pcVar3) break;
        *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) - (int)pcVar3;
        pcVar8 = (char *)0x2cca6a8c;
        do {
          pcVar3 = pcVar8;
          pcVar8 = pcVar3 + 1;
        } while (*pcVar8 != '\0');
        FUN_0c7ba088(param_3,5);
        FUN_0c89fc2c(param_3,0x2cca6a8c,pcVar3 + -0x2cca6a8b);
        uVar13 = *(uint *)(pbVar11 + 0xc);
        lazy_loading_sports_realtime_view(param_3);
        iVar10 = *param_3;
        pcVar3 = *(char **)(iVar10 + 0xc);
        pcVar4 = pcVar3 + 0xb;
        if (pcVar4 <= *(char **)(iVar10 + 0x10)) {
LAB_0c8a5a3a:
          *(char **)(iVar10 + 0xc) = pcVar4;
          pcVar8 = pcVar3;
          if ((int)uVar13 < 0) {
            uVar13 = -uVar13;
            pcVar8 = pcVar3 + 1;
            *pcVar3 = '-';
          }
          if (uVar13 < 10000) {
            uVar2 = uVar13 / 100;
            uVar17 = CONCAT44(pcVar3,uVar2);
            pcVar15 = (char *)(uVar13 % 100);
            if (uVar13 < 1000) {
              if (99 < uVar13) goto LAB_0c8a5a78;
              pcVar4 = pcVar8;
              if (uVar13 < 10) goto LAB_0c8a5a88;
              goto LAB_0c8a5a80;
            }
            *pcVar8 = *(char *)(uVar2 * 2 + 0x2cda2f10);
            pcVar8 = pcVar8 + 1;
            uVar17 = CONCAT44(pcVar3,uVar2);
            goto LAB_0c8a5a78;
          }
          if (99999999 < uVar13) {
            if (uVar13 < 1000000000) {
              pcVar15 = pcVar8 + 1;
              *pcVar8 = (char)(uVar13 / 100000000) + '0';
            }
            else {
              pcVar15 = pcVar8 + 2;
              *pcVar8 = *(char *)((uVar13 / 100000000) * 2 + 0x2cda2f10);
              pcVar8[1] = *(char *)(uVar12 + (uVar13 / 100000000) * 2);
            }
            uVar2 = (uVar13 % 100000000) / 10000;
            uVar16 = (uVar13 % 100000000) % 10000;
            pcVar4 = pcVar15 + 8;
            uVar14 = uVar2 / 100;
            uVar13 = uVar16 / 100;
            uVar2 = uVar2 % 100;
            uVar16 = uVar16 % 100;
            *pcVar15 = *(char *)(uVar14 * 2 + 0x2cda2f10);
            pcVar15[1] = *(char *)(uVar12 + uVar14 * 2);
            pcVar15[2] = *(char *)(uVar2 * 2 + 0x2cda2f10);
            pcVar15[3] = *(char *)(uVar12 + uVar2 * 2);
            pcVar15[4] = *(char *)(uVar13 * 2 + 0x2cda2f10);
            pcVar15[5] = *(char *)(uVar12 + uVar13 * 2);
            pcVar15[6] = *(char *)(uVar16 * 2 + 0x2cda2f10);
            pcVar15[7] = *(char *)(uVar12 + uVar16 * 2);
            goto LAB_0c8a5a92;
          }
          uVar16 = (uVar13 / 10000) / 100;
          uVar2 = (uVar13 % 10000) / 100;
          pcVar15 = (char *)((uVar13 / 10000) % 100);
          uVar14 = (uVar13 % 10000) % 100;
          if (uVar13 < _FUN_0c8a5fa4) {
            if (999999 < uVar13) goto LAB_0c8a5e50;
            pcVar4 = pcVar8;
            if (99999 < uVar13) goto LAB_0c8a5e58;
          }
          else {
            *pcVar8 = *(char *)(uVar16 * 2 + 0x2cda2f10);
            pcVar8 = pcVar8 + 1;
LAB_0c8a5e50:
            *pcVar8 = *(char *)(uVar12 + uVar16 * 2);
            pcVar4 = pcVar8 + 1;
LAB_0c8a5e58:
            pcVar8 = pcVar4 + 1;
            *pcVar4 = *(char *)((int)pcVar15 * 2 + 0x2cda2f10);
          }
          *pcVar8 = *(char *)(uVar12 + (int)pcVar15 * 2);
          pcVar8[1] = *(char *)(uVar2 * 2 + 0x2cda2f10);
          pcVar8[2] = *(char *)(uVar12 + uVar2 * 2);
          pcVar8[3] = *(char *)(uVar14 * 2 + 0x2cda2f10);
          pcVar4 = pcVar8 + 5;
          pcVar8[4] = *(char *)(uVar12 + uVar14 * 2);
LAB_0c8a5a92:
          do {
            iVar10 = *param_3;
            pcVar3 = (char *)(0xb - ((int)pcVar4 - (int)pcVar3));
            if ((char *)(*(int *)(iVar10 + 0xc) - *(int *)(iVar10 + 8)) < pcVar3) goto LAB_0c8a5ecc;
            uVar12 = 0x2cbc4dd0;
            *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) - (int)pcVar3;
            pcVar8 = (char *)0x2cbc4dd0;
            do {
              pcVar3 = pcVar8;
              pcVar8 = pcVar3 + 1;
            } while (*pcVar8 != '\0');
            FUN_0c7ba088(param_3,5);
            FUN_0c89fc2c(param_3,0x2cbc4dd0,pcVar3 + -0x2cbc4dcf);
            if (*pbVar11 == 0) {
              FUN_0c7ba088(param_3,1);
              iVar10 = *param_3;
              pcVar8 = *(char **)(iVar10 + 0xc);
              pcVar3 = *(char **)(iVar10 + 0x10);
              if (pcVar3 < pcVar8 + 5) {
                sport_stop_cb(iVar10,5);
                iVar10 = *param_3;
                pcVar8 = *(char **)(iVar10 + 0xc);
                pcVar3 = *(char **)(iVar10 + 0x10);
              }
              if (pcVar3 < pcVar8 + 1) goto LAB_0c8a5d76;
              *(char **)(iVar10 + 0xc) = pcVar8 + 1;
              *pcVar8 = 'f';
              pcVar8 = (char *)*param_3;
              puVar6 = *(undefined1 **)(pcVar8 + 0xc);
              puVar5 = puVar6 + 1;
              if (*(undefined1 **)(pcVar8 + 0x10) < puVar5) goto LAB_0c8a5d76;
              *(undefined1 **)(pcVar8 + 0xc) = puVar5;
              *puVar6 = 0x61;
              pcVar8 = (char *)*param_3;
              puVar6 = *(undefined1 **)(pcVar8 + 0xc);
              puVar5 = puVar6 + 1;
              if (*(undefined1 **)(pcVar8 + 0x10) < puVar5) goto LAB_0c8a5d76;
              *(undefined1 **)(pcVar8 + 0xc) = puVar5;
              *puVar6 = 0x6c;
              pcVar8 = (char *)*param_3;
              puVar6 = *(undefined1 **)(pcVar8 + 0xc);
              puVar5 = puVar6 + 1;
              if (*(undefined1 **)(pcVar8 + 0x10) < puVar5) goto LAB_0c8a5d76;
              uVar1 = 0x73;
            }
            else {
              FUN_0c7ba088(param_3,2);
              iVar10 = *param_3;
              pcVar8 = *(char **)(iVar10 + 0xc);
              pcVar3 = *(char **)(iVar10 + 0x10);
              if (pcVar3 < pcVar8 + 4) {
                sport_stop_cb(iVar10,4);
                iVar10 = *param_3;
                pcVar8 = *(char **)(iVar10 + 0xc);
                pcVar3 = *(char **)(iVar10 + 0x10);
              }
              if (pcVar3 < pcVar8 + 1) goto LAB_0c8a5d76;
              *(char **)(iVar10 + 0xc) = pcVar8 + 1;
              *pcVar8 = 't';
              pcVar8 = (char *)*param_3;
              puVar6 = *(undefined1 **)(pcVar8 + 0xc);
              puVar5 = puVar6 + 1;
              if (*(undefined1 **)(pcVar8 + 0x10) < puVar5) goto LAB_0c8a5d76;
              *(undefined1 **)(pcVar8 + 0xc) = puVar5;
              *puVar6 = 0x72;
              pcVar8 = (char *)*param_3;
              puVar6 = *(undefined1 **)(pcVar8 + 0xc);
              puVar5 = puVar6 + 1;
              if (*(undefined1 **)(pcVar8 + 0x10) < puVar5) goto LAB_0c8a5d76;
              uVar1 = 0x75;
            }
            *(undefined1 **)(pcVar8 + 0xc) = puVar5;
            *puVar6 = uVar1;
            pcVar8 = (char *)*param_3;
            puVar6 = *(undefined1 **)(pcVar8 + 0xc);
            puVar5 = puVar6 + 1;
            if (*(undefined1 **)(pcVar8 + 0x10) < puVar5) goto LAB_0c8a5d76;
            uVar12 = 0x2cb4fee8;
            *(undefined1 **)(pcVar8 + 0xc) = puVar5;
            *puVar6 = 0x65;
            pcVar8 = (char *)0x2cb4fee8;
            do {
              pcVar3 = pcVar8;
              pcVar8 = pcVar3 + 1;
            } while (*pcVar8 != '\0');
            FUN_0c7ba088(param_3,5);
            FUN_0c89fc2c(param_3,0x2cb4fee8,pcVar3 + -0x2cb4fee7);
            func_0x0c4c8a58((uint)*(uint3 *)(pbVar11 + 0x12),0xff);
            FUN_0c971258(&uStack_34);
            pbVar11 = pbStack_2c;
            if (-1 < (int)(uStack_34 << 0x1f)) {
              pbVar11 = (byte *)((int)&uStack_34 + 1);
            }
            uVar13 = (uint)*pbVar11;
            pbVar7 = pbVar11;
            if (uVar13 != 0) {
              do {
                pbVar7 = pbVar7 + 1;
              } while (*pbVar7 != 0);
              uVar13 = (int)pbVar7 - (int)pbVar11;
            }
            FUN_0c7ba088(param_3,5);
            FUN_0c89fc2c(param_3,pbVar11,uVar13);
            if ((int)(uStack_34 << 0x1f) < 0) {
              FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
            }
            pcVar8 = (char *)param_3[4];
            if ((uint)((int)pcVar8 - param_3[3]) < 8) {
              FUN_0c124180(0x2cc8ebc0,0xd6,0);
            }
            else if (pcVar8[-4] == '\0') {
              param_3[4] = (int)(pcVar8 + -8);
              puVar5 = (undefined1 *)render_sport_end_anim_view(*param_3);
              *puVar5 = 0x7d;
              return;
            }
            uVar17 = FUN_0c124180(0x2cc8ebc0,0xd7,0);
LAB_0c8a5a78:
            pcVar3 = (char *)((ulonglong)uVar17 >> 0x20);
            *pcVar8 = *(char *)(uVar12 + (int)uVar17 * 2);
            pcVar4 = pcVar8 + 1;
LAB_0c8a5a80:
            pcVar8 = pcVar4 + 1;
            *pcVar4 = *(char *)((int)pcVar15 * 2 + 0x2cda2f10);
LAB_0c8a5a88:
            pcVar4 = pcVar8 + 1;
            *pcVar8 = *(char *)(uVar12 + (int)pcVar15 * 2);
          } while( true );
        }
        sport_stop_cb(iVar10,0xb);
        pcVar3 = *(char **)(iVar10 + 0xc);
        pcVar8 = *(char **)(iVar10 + 0x10);
        pcVar4 = pcVar3 + 0xb;
        if (pcVar4 <= pcVar8) goto LAB_0c8a5a3a;
LAB_0c8a5d76:
        uVar13 = 0;
        FUN_0c124180(0x2cc8eb74,0x81);
        pcVar4 = extraout_r1;
LAB_0c8a5d80:
        if (uVar13 < 100000000) {
          uVar16 = (uVar13 / 10000) / 100;
          uVar2 = (uVar13 % 10000) / 100;
          pcVar15 = (char *)((uVar13 / 10000) % 100);
          uVar14 = (uVar13 % 10000) % 100;
          if (uVar13 < _FUN_0c8a5fa4) {
            if (999999 < uVar13) goto LAB_0c8a5dca;
            pcVar3 = pcVar8;
            if (99999 < uVar13) goto LAB_0c8a5dd2;
          }
          else {
            *pcVar8 = *(char *)(uVar16 * 2 + 0x2cda2f10);
            pcVar8 = pcVar8 + 1;
LAB_0c8a5dca:
            *pcVar8 = *(char *)(uVar12 + uVar16 * 2);
            pcVar3 = pcVar8 + 1;
LAB_0c8a5dd2:
            pcVar8 = pcVar3 + 1;
            *pcVar3 = *(char *)((int)pcVar15 * 2 + 0x2cda2f10);
          }
          pcVar9 = pcVar8 + 5;
          *pcVar8 = *(char *)(uVar12 + (int)pcVar15 * 2);
          pcVar8[1] = *(char *)(uVar2 * 2 + 0x2cda2f10);
          pcVar8[2] = *(char *)(uVar12 + uVar2 * 2);
          pcVar8[3] = *(char *)(uVar14 * 2 + 0x2cda2f10);
          pcVar8[4] = *(char *)(uVar12 + uVar14 * 2);
        }
        else {
          if (uVar13 < 1000000000) {
            pcVar15 = pcVar8 + 1;
            *pcVar8 = (char)(uVar13 / 100000000) + '0';
          }
          else {
            pcVar15 = pcVar8 + 2;
            *pcVar8 = *(char *)((uVar13 / 100000000) * 2 + 0x2cda2f10);
            pcVar8[1] = *(char *)(uVar12 + (uVar13 / 100000000) * 2);
          }
          uVar2 = (uVar13 % 100000000) / 10000;
          uVar16 = (uVar13 % 100000000) % 10000;
          pcVar9 = pcVar15 + 8;
          uVar14 = uVar2 / 100;
          uVar13 = uVar16 / 100;
          uVar2 = uVar2 % 100;
          uVar16 = uVar16 % 100;
          *pcVar15 = *(char *)(uVar14 * 2 + 0x2cda2f10);
          pcVar15[1] = *(char *)(uVar12 + uVar14 * 2);
          pcVar15[2] = *(char *)(uVar2 * 2 + 0x2cda2f10);
          pcVar15[3] = *(char *)(uVar12 + uVar2 * 2);
          pcVar15[4] = *(char *)(uVar13 * 2 + 0x2cda2f10);
          pcVar15[5] = *(char *)(uVar12 + uVar13 * 2);
          pcVar15[6] = *(char *)(uVar16 * 2 + 0x2cda2f10);
          pcVar15[7] = *(char *)(uVar12 + uVar16 * 2);
        }
      }
LAB_0c8a5ecc:
      uVar13 = 0;
      uVar17 = FUN_0c124180(0x2cc8eb74,0x89);
LAB_0c8a5ed6:
      pcVar4 = (char *)((ulonglong)uVar17 >> 0x20);
      if (99 < uVar13) goto LAB_0c8a59d0;
      pcVar8 = pcVar3;
    } while (uVar13 < 10);
  } while( true );
}


