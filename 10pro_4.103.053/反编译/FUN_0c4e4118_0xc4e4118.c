// FUN_0c4e4118 @ 0xc4e4118  (thumb)

void FUN_0c4e4118(uint param_1,undefined4 *param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined4 *extraout_r1;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  uint uStack_28;
  uint uStack_24;
  
  puVar14 = (undefined4 *)*param_2;
  puVar11 = (uint *)puVar14[2];
  puVar6 = (uint *)*puVar14;
  if (puVar6 == puVar11) {
LAB_0c4e4170:
    FUN_0c4e2cf8(param_1,param_2,param_3);
    return;
  }
  cVar1 = (char)*puVar6;
  if (cVar1 == '\"') {
    *puVar14 = (char *)((int)puVar6 + 1);
    uStack_24 = 0;
    uStack_28 = param_1;
    FUN_0c4e3770(param_1,param_2,&uStack_28);
    uVar15 = uStack_24;
    puVar6 = (uint *)(uint)*(byte *)(param_1 + 0x18);
    if (puVar6 == (uint *)0x0) {
      puVar14 = *(undefined4 **)(uStack_28 + 0xc);
      if ((uint)((int)puVar14 - *(int *)(uStack_28 + 8)) < uStack_24) {
        FUN_0ca3dfe4(0x2cc09334,0x89);
      }
      else {
        puVar14 = (undefined4 *)((int)puVar14 - uStack_24);
        *(undefined4 **)(uStack_28 + 0xc) = puVar14;
        puVar11 = *(uint **)(param_3 + 0x24);
        puVar6 = *(uint **)(param_3 + 0x28);
        puVar4 = puVar11 + 4;
        if (puVar4 <= puVar6) goto LAB_0c4e434c;
      }
      iVar8 = *(int *)(param_3 + 0x20);
      if (iVar8 == 0) goto LAB_0c4e4586;
      pcVar3 = (char *)((int)puVar6 + (((uint)((int)puVar6 + (1 - iVar8)) >> 1) - iVar8));
      goto LAB_0c4e4474;
    }
    return;
  }
  if (0x20 < (byte)(cVar1 + 0xa5U)) goto LAB_0c4e4170;
  switch(cVar1) {
  case '[':
    FUN_0c4e66e0(param_1,param_2,param_3);
    return;
  default:
    goto LAB_0c4e4170;
  case 'f':
    *puVar14 = (char *)((int)puVar6 + 1);
    puVar9 = (undefined4 *)*param_2;
    pcVar2 = (char *)*puVar9;
    pcVar3 = (char *)puVar9[2];
    uVar15 = param_1;
    if ((pcVar2 != (char *)puVar9[2]) && (pcVar3 = pcVar2, *pcVar2 == 'a')) {
      *puVar9 = pcVar2 + 1;
      puVar9 = (undefined4 *)*param_2;
      pcVar2 = (char *)*puVar9;
      pcVar3 = (char *)puVar9[2];
      if ((pcVar2 != (char *)puVar9[2]) && (pcVar3 = pcVar2, *pcVar2 == 'l')) {
        *puVar9 = pcVar2 + 1;
        puVar9 = (undefined4 *)*param_2;
        pcVar2 = (char *)*puVar9;
        pcVar3 = (char *)puVar9[2];
        if ((pcVar2 != (char *)puVar9[2]) && (pcVar3 = pcVar2, *pcVar2 == 's')) {
          *puVar9 = pcVar2 + 1;
          puVar9 = (undefined4 *)*param_2;
          pcVar2 = (char *)*puVar9;
          pcVar3 = (char *)puVar9[2];
          if ((pcVar2 != (char *)puVar9[2]) && (pcVar3 = pcVar2, *pcVar2 == 'e')) {
            *puVar9 = pcVar2 + 1;
            puVar14 = *(undefined4 **)(param_3 + 0x24);
            puVar9 = *(undefined4 **)(param_3 + 0x28);
            puVar7 = puVar14 + 4;
            if (puVar7 <= puVar9) {
code_r0x0c4e4218:
              *(undefined4 **)(param_3 + 0x24) = puVar7;
              if (puVar14 != (undefined4 *)0x0) {
                puVar14[3] = 0;
                *puVar14 = 0;
                puVar14[1] = 0;
                puVar14[2] = 0;
                *(undefined2 *)((int)puVar14 + 0xe) = 9;
                return;
              }
              return;
            }
            iVar8 = *(int *)(param_3 + 0x20);
            if (iVar8 == 0) {
              if (*(int *)(param_3 + 0x18) == 0) {
                uVar5 = FUN_0c9c1e5c(1);
                puVar14 = *(undefined4 **)(param_3 + 0x24);
                *(undefined4 *)(param_3 + 0x18) = uVar5;
                *(undefined4 *)(param_3 + 0x1c) = uVar5;
                iVar8 = *(int *)(param_3 + 0x20);
              }
              puVar9 = *(undefined4 **)(param_3 + 0x2c);
            }
            else {
              puVar9 = (undefined4 *)
                       ((int)puVar9 + (((uint)((int)puVar9 + (1 - iVar8)) >> 1) - iVar8));
            }
            puVar14 = (undefined4 *)((int)puVar14 - iVar8);
            puVar13 = puVar14 + 4;
            if (puVar14 + 4 < puVar9) {
              puVar13 = puVar9;
            }
            if (puVar13 == (undefined4 *)0x0) goto LAB_0c4e456e;
            iVar8 = norflash_calib_magic_word_valid_3(iVar8,puVar13);
            puVar14 = (undefined4 *)((int)puVar14 + iVar8);
            puVar7 = puVar14 + 4;
            *(int *)(param_3 + 0x20) = iVar8;
            *(undefined4 **)(param_3 + 0x24) = puVar14;
            *(undefined4 **)(param_3 + 0x28) = (undefined4 *)((int)puVar13 + iVar8);
            if (puVar7 <= (undefined4 *)((int)puVar13 + iVar8)) goto code_r0x0c4e4218;
            goto LAB_0c4e44a4;
          }
        }
      }
    }
    while (param_1 = uVar15, *(char *)(uVar15 + 0x18) != '\0') {
      iVar8 = FUN_0ca3dfe4(0x2cc092f4,0x2e4,0);
LAB_0c4e4586:
      if (*(int *)(param_3 + 0x18) == 0) {
        uVar5 = FUN_0c9c1e5c(1);
        puVar11 = *(uint **)(param_3 + 0x24);
        *(undefined4 *)(param_3 + 0x18) = uVar5;
        *(undefined4 *)(param_3 + 0x1c) = uVar5;
        iVar8 = *(int *)(param_3 + 0x20);
      }
      pcVar3 = *(char **)(param_3 + 0x2c);
LAB_0c4e4474:
      iVar12 = (int)puVar11 - iVar8;
      pcVar2 = (char *)(iVar12 + 0x10);
      if ((char *)(iVar12 + 0x10) < pcVar3) {
        pcVar2 = pcVar3;
      }
      if (pcVar2 == (char *)0x0) {
        FUN_0ca57f88();
        *(undefined4 *)(param_3 + 0x20) = 0;
        *(int *)(param_3 + 0x24) = iVar12;
        *(undefined4 *)(param_3 + 0x28) = 0;
        goto LAB_0c4e44a4;
      }
      iVar8 = norflash_calib_magic_word_valid_3(iVar8,pcVar2);
      puVar11 = (uint *)(iVar12 + iVar8);
      puVar4 = puVar11 + 4;
      *(uint **)(param_3 + 0x24) = puVar11;
      *(char **)(param_3 + 0x28) = pcVar2 + iVar8;
      *(int *)(param_3 + 0x20) = iVar8;
      if (pcVar2 + iVar8 < puVar4) goto LAB_0c4e44a4;
LAB_0c4e434c:
      *(uint **)(param_3 + 0x24) = puVar4;
      if (puVar11 == (uint *)0x0) {
        return;
      }
      puVar6 = *(uint **)(param_3 + 0x10);
      if (puVar6 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2cc09220,0x906);
        goto LAB_0c4e4568;
      }
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puVar11[3] = 0;
      if (puVar14 != (undefined4 *)0x0) {
        param_3 = uVar15 - 1;
        param_1 = uVar15;
        if (0xd < param_3) goto LAB_0c4e43e4;
        *(char *)((int)puVar11 + 0xd) = '\r' - (char)param_3;
        ((char *)((int)puVar11 + 0xe))[0] = '\x05';
        ((char *)((int)puVar11 + 0xe))[1] = '\x1c';
        puVar6 = puVar11;
        goto LAB_0c4e437e;
      }
      puVar9 = puVar14;
      pcVar3 = (char *)FUN_0ca3dfe4(0x2cc09220,0x13c);
    }
    goto code_r0x0c4e43a8;
  case 'n':
    *puVar14 = (char *)((int)puVar6 + 1);
    puVar9 = (undefined4 *)*param_2;
    pcVar2 = (char *)*puVar9;
    pcVar3 = (char *)puVar9[2];
    if ((pcVar2 != (char *)puVar9[2]) && (pcVar3 = pcVar2, *pcVar2 == 'u')) {
      *puVar9 = pcVar2 + 1;
      puVar9 = (undefined4 *)*param_2;
      pcVar2 = (char *)*puVar9;
      pcVar3 = (char *)puVar9[2];
      if ((pcVar2 != (char *)puVar9[2]) && (pcVar3 = pcVar2, *pcVar2 == 'l')) {
        *puVar9 = pcVar2 + 1;
        puVar9 = (undefined4 *)*param_2;
        pcVar2 = (char *)*puVar9;
        pcVar3 = (char *)puVar9[2];
        if ((pcVar2 != (char *)puVar9[2]) && (pcVar3 = pcVar2, *pcVar2 == 'l')) {
          *puVar9 = pcVar2 + 1;
          puVar14 = *(undefined4 **)(param_3 + 0x24);
          puVar9 = *(undefined4 **)(param_3 + 0x28);
          puVar7 = puVar14 + 4;
          if (puVar7 <= puVar9) {
code_r0x0c4e4288:
            *(undefined4 **)(param_3 + 0x24) = puVar7;
            if (puVar14 != (undefined4 *)0x0) {
              *puVar14 = 0;
              puVar14[1] = 0;
              puVar14[2] = 0;
              puVar14[3] = 0;
              return;
            }
            return;
          }
          iVar8 = *(int *)(param_3 + 0x20);
          if (iVar8 == 0) {
            if (*(int *)(param_3 + 0x18) == 0) {
              uVar5 = FUN_0c9c1e5c(1);
              puVar14 = *(undefined4 **)(param_3 + 0x24);
              *(undefined4 *)(param_3 + 0x18) = uVar5;
              *(undefined4 *)(param_3 + 0x1c) = uVar5;
              iVar8 = *(int *)(param_3 + 0x20);
            }
            puVar9 = *(undefined4 **)(param_3 + 0x2c);
          }
          else {
            puVar9 = (undefined4 *)
                     ((int)puVar9 + (((uint)((int)puVar9 + (1 - iVar8)) >> 1) - iVar8));
          }
          puVar14 = (undefined4 *)((int)puVar14 - iVar8);
          puVar13 = puVar14 + 4;
          if (puVar14 + 4 < puVar9) {
            puVar13 = puVar9;
          }
          if (puVar13 == (undefined4 *)0x0) goto LAB_0c4e456e;
          iVar8 = norflash_calib_magic_word_valid_3(iVar8,puVar13);
          puVar14 = (undefined4 *)((int)puVar14 + iVar8);
          puVar7 = puVar14 + 4;
          *(int *)(param_3 + 0x20) = iVar8;
          *(undefined4 **)(param_3 + 0x24) = puVar14;
          *(undefined4 **)(param_3 + 0x28) = (undefined4 *)((int)puVar13 + iVar8);
          if (puVar7 <= (undefined4 *)((int)puVar13 + iVar8)) goto code_r0x0c4e4288;
LAB_0c4e44a4:
          do {
            while( true ) {
              FUN_0ca3dfe4(0x2cc09334,0x81,0);
              puVar9 = extraout_r1;
code_r0x0c4e44ae:
              iVar8 = *(int *)(param_3 + 0x20);
              if (iVar8 == 0) {
                if (*(int *)(param_3 + 0x18) == 0) {
                  uVar5 = FUN_0c9c1e5c(1);
                  puVar14 = *(undefined4 **)(param_3 + 0x24);
                  *(undefined4 *)(param_3 + 0x18) = uVar5;
                  *(undefined4 *)(param_3 + 0x1c) = uVar5;
                  iVar8 = *(int *)(param_3 + 0x20);
                }
                puVar9 = *(undefined4 **)(param_3 + 0x2c);
              }
              else {
                puVar9 = (undefined4 *)
                         ((int)puVar9 + (((uint)((int)puVar9 + (1 - iVar8)) >> 1) - iVar8));
              }
              puVar14 = (undefined4 *)((int)puVar14 - iVar8);
              puVar13 = puVar14 + 4;
              if (puVar14 + 4 < puVar9) {
                puVar13 = puVar9;
              }
              if (puVar13 != (undefined4 *)0x0) break;
LAB_0c4e456e:
              FUN_0ca57f88();
              *(undefined4 **)(param_3 + 0x20) = puVar13;
              *(undefined4 **)(param_3 + 0x24) = puVar14;
              *(undefined4 **)(param_3 + 0x28) = puVar13;
            }
            iVar8 = norflash_calib_magic_word_valid_3(iVar8,puVar13);
            puVar14 = (undefined4 *)((int)puVar14 + iVar8);
            puVar7 = puVar14 + 4;
            *(int *)(param_3 + 0x20) = iVar8;
            *(undefined4 **)(param_3 + 0x24) = puVar14;
            *(undefined4 **)(param_3 + 0x28) = (undefined4 *)((int)puVar13 + iVar8);
          } while ((undefined4 *)((int)puVar13 + iVar8) < puVar7);
LAB_0c4e42f4:
          *(undefined4 **)(param_3 + 0x24) = puVar7;
          if (puVar14 != (undefined4 *)0x0) {
            puVar14[3] = 0;
            *puVar14 = 0;
            puVar14[1] = 0;
            puVar14[2] = 0;
            *(undefined2 *)((int)puVar14 + 0xe) = 10;
            return;
          }
          return;
        }
      }
    }
    if (*(char *)(param_1 + 0x18) == '\0') goto code_r0x0c4e43a8;
    puVar9 = (undefined4 *)0x0;
    pcVar3 = (char *)FUN_0ca3dfe4(0x2cc092f4,0x2ca);
    break;
  case 't':
    *puVar14 = (char *)((int)puVar6 + 1);
    puVar9 = (undefined4 *)*param_2;
    pcVar2 = (char *)*puVar9;
    pcVar3 = (char *)puVar9[2];
    if ((pcVar2 != (char *)puVar9[2]) && (pcVar3 = pcVar2, *pcVar2 == 'r')) {
      *puVar9 = pcVar2 + 1;
      puVar9 = (undefined4 *)*param_2;
      pcVar2 = (char *)*puVar9;
      pcVar3 = (char *)puVar9[2];
      if ((pcVar2 != (char *)puVar9[2]) && (pcVar3 = pcVar2, *pcVar2 == 'u')) {
        *puVar9 = pcVar2 + 1;
        puVar9 = (undefined4 *)*param_2;
        pcVar2 = (char *)*puVar9;
        pcVar3 = (char *)puVar9[2];
        if ((pcVar2 != (char *)puVar9[2]) && (pcVar3 = pcVar2, *pcVar2 == 'e')) {
          *puVar9 = pcVar2 + 1;
          puVar14 = *(undefined4 **)(param_3 + 0x24);
          puVar9 = *(undefined4 **)(param_3 + 0x28);
          puVar7 = puVar14 + 4;
          if (puVar9 < puVar7) goto code_r0x0c4e44ae;
          goto LAB_0c4e42f4;
        }
      }
    }
    break;
  case '{':
    FUN_0c4e4618(param_1,param_2,param_3);
    return;
  }
  if (*(char *)(param_1 + 0x18) == '\0') {
code_r0x0c4e43a8:
    iVar8 = puVar9[1];
    *(undefined1 *)(param_1 + 0x18) = 3;
    *(int *)(param_1 + 0x1c) = (int)pcVar3 - iVar8;
    return;
  }
  puVar6 = (uint *)0x0;
  FUN_0ca3dfe4(0x2cc092f4,0x2d7);
LAB_0c4e43e4:
  *puVar11 = param_3;
  ((char *)((int)puVar11 + 0xe))[0] = '\x05';
  ((char *)((int)puVar11 + 0xe))[1] = '\f';
  if (param_1 == 0) {
LAB_0c4e4568:
    puVar6 = (uint *)0x0;
  }
  else {
    puVar4 = (uint *)*puVar6;
    uVar15 = param_1 + 3 & 0xfffffffc;
    if (puVar4 == (uint *)0x0) {
LAB_0c4e440e:
      uVar10 = puVar6[1];
      if (puVar6[1] < uVar15) {
        uVar10 = uVar15;
      }
      if (puVar6[3] == 0) {
        uVar16 = FUN_0c9c1e5c(1);
        puVar6[3] = uVar16;
        puVar6[4] = uVar16;
      }
      if ((uVar10 == 0xfffffff4) || (puVar4 = (uint *)FUN_0ca57fd4(), puVar4 == (uint *)0x0))
      goto LAB_0c4e4568;
      puVar4[1] = 0;
      *puVar4 = uVar10;
      puVar4[2] = *puVar6;
      *puVar6 = (uint)puVar4;
      uVar16 = puVar4[1];
      uVar10 = uVar16 + uVar15;
    }
    else {
      uVar16 = puVar4[1];
      uVar10 = uVar15 + uVar16;
      if (*puVar4 < uVar10) goto LAB_0c4e440e;
    }
    puVar6 = (uint *)((int)puVar4 + uVar16 + 0xc);
    puVar4[1] = uVar10;
  }
  puVar11[2] = (uint)puVar6;
LAB_0c4e437e:
  func_0x0c595e30(puVar6,puVar14,param_3);
  *(char *)((int)puVar6 + param_3) = '\0';
  return;
}


