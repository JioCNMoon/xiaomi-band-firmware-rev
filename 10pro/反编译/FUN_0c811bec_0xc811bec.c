// FUN_0c811bec @ 0xc811bec  (thumb)

void FUN_0c811bec(uint param_1,undefined4 *param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *extraout_r1;
  uint *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint *puVar17;
  uint uStack_28;
  uint uStack_24;
  
  puVar15 = (undefined4 *)*param_2;
  puVar12 = (uint *)puVar15[2];
  puVar7 = (uint *)*puVar15;
  if (puVar7 == puVar12) {
LAB_0c811c44:
    FUN_0c8103e0(param_1,param_2,param_3);
    return;
  }
  cVar1 = (char)*puVar7;
  if (cVar1 == '\"') {
    *puVar15 = (char *)((int)puVar7 + 1);
    uStack_24 = 0;
    uStack_28 = param_1;
    FUN_0c810e58(param_1,param_2,&uStack_28);
    uVar16 = uStack_24;
    puVar7 = (uint *)(uint)*(byte *)(param_1 + 0x18);
    if (puVar7 == (uint *)0x0) {
      puVar15 = *(undefined4 **)(uStack_28 + 0xc);
      if ((uint)((int)puVar15 - *(int *)(uStack_28 + 8)) < uStack_24) {
        FUN_0c124180(0x2cc8eb74,0x89);
      }
      else {
        puVar15 = (undefined4 *)((int)puVar15 - uStack_24);
        *(undefined4 **)(uStack_28 + 0xc) = puVar15;
        puVar12 = *(uint **)(param_3 + 0x24);
        puVar7 = *(uint **)(param_3 + 0x28);
        puVar9 = puVar12 + 4;
        if (puVar9 <= puVar7) goto LAB_0c811e1e;
      }
      iVar3 = *(int *)(param_3 + 0x20);
      if (iVar3 == 0) goto LAB_0c812058;
      pcVar4 = (char *)((int)puVar7 + (((uint)((int)puVar7 + (1 - iVar3)) >> 1) - iVar3));
      goto LAB_0c811f48;
    }
    return;
  }
  if (0x20 < (byte)(cVar1 + 0xa5U)) goto LAB_0c811c44;
  switch(cVar1) {
  case '[':
    FUN_0c8120ec(param_1,param_2,param_3);
    return;
  default:
    goto LAB_0c811c44;
  case 'f':
    *puVar15 = (char *)((int)puVar7 + 1);
    puVar10 = (undefined4 *)*param_2;
    pcVar2 = (char *)*puVar10;
    pcVar4 = (char *)puVar10[2];
    uVar16 = param_1;
    if ((pcVar2 != (char *)puVar10[2]) && (pcVar4 = pcVar2, *pcVar2 == 'a')) {
      *puVar10 = pcVar2 + 1;
      puVar10 = (undefined4 *)*param_2;
      pcVar2 = (char *)*puVar10;
      pcVar4 = (char *)puVar10[2];
      if ((pcVar2 != (char *)puVar10[2]) && (pcVar4 = pcVar2, *pcVar2 == 'l')) {
        *puVar10 = pcVar2 + 1;
        puVar10 = (undefined4 *)*param_2;
        pcVar2 = (char *)*puVar10;
        pcVar4 = (char *)puVar10[2];
        if ((pcVar2 != (char *)puVar10[2]) && (pcVar4 = pcVar2, *pcVar2 == 's')) {
          *puVar10 = pcVar2 + 1;
          puVar10 = (undefined4 *)*param_2;
          pcVar2 = (char *)*puVar10;
          pcVar4 = (char *)puVar10[2];
          if ((pcVar2 != (char *)puVar10[2]) && (pcVar4 = pcVar2, *pcVar2 == 'e')) {
            *puVar10 = pcVar2 + 1;
            puVar15 = *(undefined4 **)(param_3 + 0x24);
            puVar10 = *(undefined4 **)(param_3 + 0x28);
            puVar8 = puVar15 + 4;
            if (puVar8 <= puVar10) {
code_r0x0c811cec:
              *(undefined4 **)(param_3 + 0x24) = puVar8;
              if (puVar15 != (undefined4 *)0x0) {
                puVar15[3] = 0;
                *puVar15 = 0;
                puVar15[1] = 0;
                puVar15[2] = 0;
                *(undefined2 *)((int)puVar15 + 0xe) = 9;
                return;
              }
              return;
            }
            iVar3 = *(int *)(param_3 + 0x20);
            if (iVar3 == 0) {
              if (*(int *)(param_3 + 0x18) == 0) {
                uVar6 = FUN_0c689664(1);
                puVar15 = *(undefined4 **)(param_3 + 0x24);
                *(undefined4 *)(param_3 + 0x18) = uVar6;
                *(undefined4 *)(param_3 + 0x1c) = uVar6;
                iVar3 = *(int *)(param_3 + 0x20);
              }
              puVar10 = *(undefined4 **)(param_3 + 0x2c);
            }
            else {
              puVar10 = (undefined4 *)
                        ((int)puVar10 + (((uint)((int)puVar10 + (1 - iVar3)) >> 1) - iVar3));
            }
            puVar15 = (undefined4 *)((int)puVar15 - iVar3);
            puVar14 = puVar15 + 4;
            if (puVar15 + 4 < puVar10) {
              puVar14 = puVar10;
            }
            if (puVar14 == (undefined4 *)0x0) goto LAB_0c812040;
            iVar3 = power_event_report_callback(iVar3,puVar14);
            puVar15 = (undefined4 *)((int)puVar15 + iVar3);
            puVar8 = puVar15 + 4;
            *(int *)(param_3 + 0x20) = iVar3;
            *(undefined4 **)(param_3 + 0x24) = puVar15;
            *(undefined4 **)(param_3 + 0x28) = (undefined4 *)((int)puVar14 + iVar3);
            if (puVar8 <= (undefined4 *)((int)puVar14 + iVar3)) goto code_r0x0c811cec;
            goto LAB_0c811f78;
          }
        }
      }
    }
    while (param_1 = uVar16, *(char *)(uVar16 + 0x18) != '\0') {
      iVar3 = FUN_0c124180(0x2cc87374,0x2e4,0);
LAB_0c812058:
      if (*(int *)(param_3 + 0x18) == 0) {
        uVar6 = FUN_0c689664(1);
        puVar12 = *(uint **)(param_3 + 0x24);
        *(undefined4 *)(param_3 + 0x18) = uVar6;
        *(undefined4 *)(param_3 + 0x1c) = uVar6;
        iVar3 = *(int *)(param_3 + 0x20);
      }
      pcVar4 = *(char **)(param_3 + 0x2c);
LAB_0c811f48:
      iVar13 = (int)puVar12 - iVar3;
      pcVar2 = (char *)(iVar13 + 0x10);
      if ((char *)(iVar13 + 0x10) < pcVar4) {
        pcVar2 = pcVar4;
      }
      if (pcVar2 == (char *)0x0) {
        aod_alarm_cb();
        *(undefined4 *)(param_3 + 0x20) = 0;
        *(int *)(param_3 + 0x24) = iVar13;
        *(undefined4 *)(param_3 + 0x28) = 0;
        goto LAB_0c811f78;
      }
      iVar3 = power_event_report_callback(iVar3,pcVar2);
      puVar12 = (uint *)(iVar13 + iVar3);
      puVar9 = puVar12 + 4;
      *(uint **)(param_3 + 0x24) = puVar12;
      *(char **)(param_3 + 0x28) = pcVar2 + iVar3;
      *(int *)(param_3 + 0x20) = iVar3;
      if (pcVar2 + iVar3 < puVar9) goto LAB_0c811f78;
LAB_0c811e1e:
      *(uint **)(param_3 + 0x24) = puVar9;
      if (puVar12 == (uint *)0x0) {
        return;
      }
      puVar9 = *(uint **)(param_3 + 0x10);
      puVar7 = puVar12;
      if (puVar9 == (uint *)0x0) {
        FUN_0c124180(0x2cc8eadc,0x906);
        goto LAB_0c81203c;
      }
      *puVar12 = 0;
      puVar12[1] = 0;
      puVar12[2] = 0;
      puVar12[3] = 0;
      if (puVar15 != (undefined4 *)0x0) {
        param_3 = uVar16 - 1;
        param_1 = uVar16;
        if (0xd < param_3) goto LAB_0c811eb4;
        *(char *)((int)puVar12 + 0xd) = '\r' - (char)param_3;
        ((char *)((int)puVar12 + 0xe))[0] = '\x05';
        ((char *)((int)puVar12 + 0xe))[1] = '\x1c';
        goto LAB_0c811e50;
      }
      puVar10 = puVar15;
      pcVar4 = (char *)FUN_0c124180(0x2cc8eadc,0x13c);
    }
    goto code_r0x0c811e78;
  case 'n':
    *puVar15 = (char *)((int)puVar7 + 1);
    puVar10 = (undefined4 *)*param_2;
    pcVar2 = (char *)*puVar10;
    pcVar4 = (char *)puVar10[2];
    if ((pcVar2 != (char *)puVar10[2]) && (pcVar4 = pcVar2, *pcVar2 == 'u')) {
      *puVar10 = pcVar2 + 1;
      puVar10 = (undefined4 *)*param_2;
      pcVar2 = (char *)*puVar10;
      pcVar4 = (char *)puVar10[2];
      if ((pcVar2 != (char *)puVar10[2]) && (pcVar4 = pcVar2, *pcVar2 == 'l')) {
        *puVar10 = pcVar2 + 1;
        puVar10 = (undefined4 *)*param_2;
        pcVar2 = (char *)*puVar10;
        pcVar4 = (char *)puVar10[2];
        if ((pcVar2 != (char *)puVar10[2]) && (pcVar4 = pcVar2, *pcVar2 == 'l')) {
          *puVar10 = pcVar2 + 1;
          puVar15 = *(undefined4 **)(param_3 + 0x24);
          puVar10 = *(undefined4 **)(param_3 + 0x28);
          puVar8 = puVar15 + 4;
          if (puVar8 <= puVar10) {
code_r0x0c811d5c:
            *(undefined4 **)(param_3 + 0x24) = puVar8;
            if (puVar15 != (undefined4 *)0x0) {
              *puVar15 = 0;
              puVar15[1] = 0;
              puVar15[2] = 0;
              puVar15[3] = 0;
              return;
            }
            return;
          }
          iVar3 = *(int *)(param_3 + 0x20);
          if (iVar3 == 0) {
            if (*(int *)(param_3 + 0x18) == 0) {
              uVar6 = FUN_0c689664(1);
              puVar15 = *(undefined4 **)(param_3 + 0x24);
              *(undefined4 *)(param_3 + 0x18) = uVar6;
              *(undefined4 *)(param_3 + 0x1c) = uVar6;
              iVar3 = *(int *)(param_3 + 0x20);
            }
            puVar10 = *(undefined4 **)(param_3 + 0x2c);
          }
          else {
            puVar10 = (undefined4 *)
                      ((int)puVar10 + (((uint)((int)puVar10 + (1 - iVar3)) >> 1) - iVar3));
          }
          puVar15 = (undefined4 *)((int)puVar15 - iVar3);
          puVar14 = puVar15 + 4;
          if (puVar15 + 4 < puVar10) {
            puVar14 = puVar10;
          }
          if (puVar14 == (undefined4 *)0x0) goto LAB_0c812040;
          iVar3 = power_event_report_callback(iVar3,puVar14);
          puVar15 = (undefined4 *)((int)puVar15 + iVar3);
          puVar8 = puVar15 + 4;
          *(int *)(param_3 + 0x20) = iVar3;
          *(undefined4 **)(param_3 + 0x24) = puVar15;
          *(undefined4 **)(param_3 + 0x28) = (undefined4 *)((int)puVar14 + iVar3);
          if (puVar8 <= (undefined4 *)((int)puVar14 + iVar3)) goto code_r0x0c811d5c;
LAB_0c811f78:
          do {
            while( true ) {
              FUN_0c124180(0x2cc8eb74,0x81,0);
              puVar10 = extraout_r1;
code_r0x0c811f82:
              iVar3 = *(int *)(param_3 + 0x20);
              if (iVar3 == 0) {
                if (*(int *)(param_3 + 0x18) == 0) {
                  uVar6 = FUN_0c689664(1);
                  puVar15 = *(undefined4 **)(param_3 + 0x24);
                  *(undefined4 *)(param_3 + 0x18) = uVar6;
                  *(undefined4 *)(param_3 + 0x1c) = uVar6;
                  iVar3 = *(int *)(param_3 + 0x20);
                }
                puVar10 = *(undefined4 **)(param_3 + 0x2c);
              }
              else {
                puVar10 = (undefined4 *)
                          ((int)puVar10 + (((uint)((int)puVar10 + (1 - iVar3)) >> 1) - iVar3));
              }
              puVar15 = (undefined4 *)((int)puVar15 - iVar3);
              puVar14 = puVar15 + 4;
              if (puVar15 + 4 < puVar10) {
                puVar14 = puVar10;
              }
              if (puVar14 != (undefined4 *)0x0) break;
LAB_0c812040:
              aod_alarm_cb();
              *(undefined4 **)(param_3 + 0x20) = puVar14;
              *(undefined4 **)(param_3 + 0x24) = puVar15;
              *(undefined4 **)(param_3 + 0x28) = puVar14;
            }
            iVar3 = power_event_report_callback(iVar3,puVar14);
            puVar15 = (undefined4 *)((int)puVar15 + iVar3);
            puVar8 = puVar15 + 4;
            *(int *)(param_3 + 0x20) = iVar3;
            *(undefined4 **)(param_3 + 0x24) = puVar15;
            *(undefined4 **)(param_3 + 0x28) = (undefined4 *)((int)puVar14 + iVar3);
          } while ((undefined4 *)((int)puVar14 + iVar3) < puVar8);
LAB_0c811dc6:
          *(undefined4 **)(param_3 + 0x24) = puVar8;
          if (puVar15 != (undefined4 *)0x0) {
            puVar15[3] = 0;
            *puVar15 = 0;
            puVar15[1] = 0;
            puVar15[2] = 0;
            *(undefined2 *)((int)puVar15 + 0xe) = 10;
            return;
          }
          return;
        }
      }
    }
    if (*(char *)(param_1 + 0x18) == '\0') goto code_r0x0c811e78;
    puVar10 = (undefined4 *)0x0;
    pcVar4 = (char *)FUN_0c124180(0x2cc87374,0x2ca);
    break;
  case 't':
    *puVar15 = (char *)((int)puVar7 + 1);
    puVar10 = (undefined4 *)*param_2;
    pcVar2 = (char *)*puVar10;
    pcVar4 = (char *)puVar10[2];
    if ((pcVar2 != (char *)puVar10[2]) && (pcVar4 = pcVar2, *pcVar2 == 'r')) {
      *puVar10 = pcVar2 + 1;
      puVar10 = (undefined4 *)*param_2;
      pcVar2 = (char *)*puVar10;
      pcVar4 = (char *)puVar10[2];
      if ((pcVar2 != (char *)puVar10[2]) && (pcVar4 = pcVar2, *pcVar2 == 'u')) {
        *puVar10 = pcVar2 + 1;
        puVar10 = (undefined4 *)*param_2;
        pcVar2 = (char *)*puVar10;
        pcVar4 = (char *)puVar10[2];
        if ((pcVar2 != (char *)puVar10[2]) && (pcVar4 = pcVar2, *pcVar2 == 'e')) {
          *puVar10 = pcVar2 + 1;
          puVar15 = *(undefined4 **)(param_3 + 0x24);
          puVar10 = *(undefined4 **)(param_3 + 0x28);
          puVar8 = puVar15 + 4;
          if (puVar10 < puVar8) goto code_r0x0c811f82;
          goto LAB_0c811dc6;
        }
      }
    }
    break;
  case '{':
    FUN_0c811664(param_1,param_2,param_3);
    return;
  }
  if (*(char *)(param_1 + 0x18) == '\0') {
code_r0x0c811e78:
    iVar3 = puVar10[1];
    *(undefined1 *)(param_1 + 0x18) = 3;
    *(int *)(param_1 + 0x1c) = (int)pcVar4 - iVar3;
    return;
  }
  puVar9 = (uint *)0x0;
  FUN_0c124180(0x2cc87374,0x2d7);
  puVar7 = puVar12;
LAB_0c811eb4:
  *puVar7 = param_3;
  ((char *)((int)puVar7 + 0xe))[0] = '\x05';
  ((char *)((int)puVar7 + 0xe))[1] = '\f';
  if (param_1 == 0) {
LAB_0c81203c:
    puVar12 = (uint *)0x0;
  }
  else {
    puVar17 = (uint *)*puVar9;
    uVar16 = param_1 + 3 & 0xfffffffc;
    if (puVar17 == (uint *)0x0) {
LAB_0c811ee6:
      uVar5 = puVar9[1];
      if (puVar9[1] < uVar16) {
        uVar5 = uVar16;
      }
      if (puVar9[3] == 0) {
        uVar11 = FUN_0c689664(1);
        puVar9[3] = uVar11;
        puVar9[4] = uVar11;
      }
      if ((uVar5 == 0xfffffff4) ||
         (puVar17 = (uint *)report_screen_on_count_power_event(), puVar17 == (uint *)0x0))
      goto LAB_0c81203c;
      puVar17[1] = 0;
      *puVar17 = uVar5;
      puVar17[2] = *puVar9;
      *puVar9 = (uint)puVar17;
      uVar11 = puVar17[1];
      uVar5 = uVar16 + uVar11;
    }
    else {
      uVar11 = puVar17[1];
      uVar5 = uVar16 + uVar11;
      if (*puVar17 < uVar5) goto LAB_0c811ee6;
    }
    puVar12 = (uint *)(uVar11 + 0xc + (int)puVar17);
    puVar17[1] = uVar5;
  }
  puVar7[2] = (uint)puVar12;
LAB_0c811e50:
  iVar3 = func_0x0c4c8db0(puVar12,puVar15,param_3);
  *(undefined1 *)(iVar3 + param_3) = 0;
  return;
}


