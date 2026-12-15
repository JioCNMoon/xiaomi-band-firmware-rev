// get_adapter_type_by_charger_2 @ 0xc82ab5c  (thumb)

void get_adapter_type_by_charger_2(void)

{
  code *pcVar1;
  byte bVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  char cVar11;
  char cVar12;
  uint *puVar13;
  char *pcVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  char *pcVar20;
  undefined4 uVar21;
  int *piVar22;
  uint uVar23;
  uint uVar24;
  uint *puStack_5c;
  uint uStack_4c;
  undefined4 uStack_48;
  uint *puStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  puVar19 = puRam2011574c;
  puVar7 = puRam20115748;
  cVar11 = cRam20115730;
  piVar4 = piRam20115724;
  iVar8 = iRam2011571c;
  if (piRam20115724 == (int *)0x0) {
    return;
  }
  iVar15 = (int)(char)piRam20115724[3];
  switch(iVar15) {
  case 0:
    if (puRam2011574c != (uint *)0x0) {
      if (puRam20115748 == (uint *)0x0) {
        uVar5 = 0x2ccb1a84;
        goto LAB_0c82b636;
      }
      if (iRam2011571c == 0) {
        uVar5 = 0x2cc685e0;
        goto LAB_0c82b636;
      }
      uVar17 = puRam2011574c[0xb];
      if (*(char *)((int)puRam20115748 + 0x93) == '\0') {
        uVar24 = puRam2011574c[0x10];
        if (((uVar17 == 0) && (uVar17 = puRam2011574c[0xd], uVar17 == 0)) &&
           (uVar17 = puRam2011574c[0xf], uVar17 == 0)) {
          if (*(char *)((int)puRam20115748 + 0x9a) != '\0') {
            puRam2011574c[0x10] = 0xffffffff;
          }
LAB_0c82b15c:
          (**(code **)(iVar8 + 0x80))(iVar8,puVar7 + 2);
          iVar15 = (int)(char)piRam20115724[3];
          break;
        }
      }
      else {
        uVar24 = puRam2011574c[9];
        if (((uVar17 == 0) && (uVar17 = puRam2011574c[0xd], uVar17 == 0)) &&
           (uVar17 = puRam2011574c[0xf], uVar17 == 0)) {
          puRam2011574c[9] = 0xffffffff;
          goto LAB_0c82b15c;
        }
      }
      if (cRam20115730 == '\x04') {
        uVar18 = uVar24 + 1;
      }
      else {
        if (uVar24 == 0) {
          return;
        }
        uVar18 = uVar24 - 1;
      }
      if ((uVar17 <= uVar18) && (uVar18 = uVar17 - 1, uVar18 == uVar24)) {
        return;
      }
      if (*(char *)((int)puRam20115748 + 0x93) == '\0') {
        if (*(char *)((int)puRam20115748 + 0x9a) != '\0') {
          puRam2011574c[0x10] = uVar18;
          goto LAB_0c82b33c;
        }
        puStack_5c = (uint *)puRam2011574c[8];
LAB_0c82b34c:
        if ((puVar7[0x26] & 0xffff00) != 0) goto LAB_0c82b4c2;
      }
      else {
        puRam2011574c[9] = uVar18;
LAB_0c82b33c:
        puStack_5c = (uint *)puVar19[8];
        if (*(char *)((int)puVar7 + 0x93) == '\0') goto LAB_0c82b34c;
LAB_0c82b4c2:
        if ((char)puVar19[7] != '\0') {
          puStack_44 = puVar7;
          puStack_40 = puVar19;
          puStack_5c = (uint *)(**(code **)(iVar8 + 0x1e0))(iVar8,&puStack_44);
          uStack_2c = puRam2011574c[0x23];
          uStack_30 = puRam2011574c[0x24];
          puStack_38 = (uint *)puRam20115748[0x2a];
          uStack_34 = puRam20115748[0x29];
          puStack_3c = puStack_5c;
          uVar5 = (**(code **)(iRam2011571c + 0x1dc))(iRam2011571c,&puStack_3c);
          iVar8 = iRam2011571c;
          puVar7 = puRam20115748;
          puVar19 = puRam2011574c;
          if (piVar4[1] != 0) {
            FUN_0c827924(piVar4[1],uVar5);
            iVar8 = iRam2011571c;
            puVar7 = puRam20115748;
            puVar19 = puRam2011574c;
          }
        }
      }
      (**(code **)(iVar8 + 0x80))(iVar8,puVar7 + 2,puVar19);
      (**(code **)(iRam2011571c + 0x88))(iRam2011571c,iRam20115744,puRam2011574c);
      if (*(char *)((int)puRam20115748 + 0x93) == '\0') {
        if (*(char *)((int)puRam20115748 + 0x9a) != '\0') {
          (**(code **)(iRam2011571c + 0x94))(iRam2011571c,iRam20115744,0,1);
        }
      }
      else {
        (**(code **)(iRam2011571c + 0x94))(iRam2011571c,iRam20115744,1);
      }
      (**(code **)(iRam2011571c + 0x84))(iRam2011571c,iRam20115744,1);
      (**(code **)(iRam2011571c + 0x84))(iRam2011571c,iRam20115744,0);
      (**(code **)(iRam2011571c + 0x84))(iRam2011571c,iRam20115744,2);
      iVar8 = FUN_0c824c88(puRam20115748,puRam2011574c,0);
      goto LAB_0c82b1bc;
    }
    uVar5 = 0x2ccb1a70;
LAB_0c82b636:
    uVar21 = 0x2cdece80;
    goto LAB_0c82b5c0;
  case 1:
    uVar17 = *puRam2011574c;
    if (cRam20115730 == '\x04') {
      uVar18 = puRam20115748[0x27];
      uVar24 = uVar17 + 1;
      if (uVar24 < uVar18) {
        iVar8 = puRam20115748[0x28] + uVar17 * 0x41;
        do {
          if (*(char *)(iVar8 + 0x81) == '\0') {
            if (uVar24 < uVar18) goto LAB_0c82ac86;
            break;
          }
          uVar24 = uVar24 + 1;
          iVar8 = iVar8 + 0x41;
        } while (uVar24 < uVar18);
      }
    }
    else {
      uVar24 = uVar17 - 1;
      if (-1 < (int)uVar24) {
        iVar8 = puRam20115748[0x28] + uVar17 * 0x41;
        do {
          if (*(char *)(iVar8 + -1) == '\0') goto LAB_0c82ac86;
          uVar24 = uVar24 - 1;
          iVar8 = iVar8 + -0x41;
        } while (uVar24 != 0xffffffff);
      }
    }
    break;
  case 2:
    puVar19 = (uint *)0x0;
    puStack_3c = (uint *)0x0;
    puVar7 = (uint *)(**(code **)(iRam2011571c + 0x70))(iRam2011571c,iRam20115744,&puStack_3c);
    if ((puStack_3c != (uint *)0x0) && (puVar7 != (uint *)0x0)) {
      if (0 < (int)puStack_3c) {
        puVar13 = puVar7 + -1;
        do {
          puVar13 = puVar13 + 1;
          if (puRam2011574c[5] == *puVar13) {
            if ((int)puVar19 < (int)puStack_3c) {
              if (cVar11 == '\x04') {
                iVar8 = (int)puVar19 + 1;
                if ((int)puStack_3c <= iVar8) {
                  iVar8 = (int)puStack_3c + -1;
                }
                puVar7 = puVar7 + iVar8;
              }
              else if (puVar19 != (uint *)0x0) {
                puVar7 = puVar7 + (int)puVar19 + -1;
              }
            }
            break;
          }
          puVar19 = (uint *)((int)puVar19 + 1);
        } while (puStack_3c != puVar19);
      }
      if (puRam2011574c[5] != *puVar7) {
        puRam2011574c[5] = *puVar7;
        iVar8 = iRam2011571c;
        puRam2011574c[4] = (uint)puStack_3c;
        (**(code **)(iVar8 + 0x88))(iVar8,iRam20115744,puRam2011574c);
        (**(code **)(iRam2011571c + 0x84))(iRam2011571c,iRam20115744,0);
        (**(code **)(iRam2011571c + 0x84))(iRam2011571c,iRam20115744,1);
        (**(code **)(iRam2011571c + 0x84))(iRam2011571c,iRam20115744,0);
        (**(code **)(iRam2011571c + 0x84))(iRam2011571c,iRam20115744,2);
        iVar15 = (int)(char)piRam20115724[3];
        break;
      }
    }
    goto LAB_0c82b1ca;
  default:
    goto LAB_0c82abac;
  case 4:
    uVar17 = puRam2011574c[3];
    if (cRam20115730 == '\x04') {
      uVar17 = uVar17 + 1;
      if (puRam2011574c[2] <= uVar17) {
        uVar17 = puRam2011574c[2] - 1;
      }
    }
    else if ((cRam20115730 == '\b') && (uVar17 != 0)) {
      uVar17 = uVar17 - 1;
    }
    if (piRam20115724[0x25] == uVar17) {
      FUN_0ca4ef40(3,0,0x2ccb1ef0,0x2ccb1358,0x2cdeceb8,uVar17);
      iVar15 = (int)(char)piRam20115724[3];
    }
    else {
      piRam20115724[0x25] = uVar17;
      iVar8 = iRam2011571c;
      puVar19[3] = uVar17;
      (**(code **)(iVar8 + 0x9c))(iVar8,iRam20115744);
      iVar8 = (**(code **)(iRam2011571c + 0xb8))
                        (iRam2011571c,iRam20115744,*puRam2011574c,0xc8297d1,piVar4);
      if (iVar8 < 0) {
        FUN_0ca4ef40(3,0,0x2ccb1f0c,0x2ccb1358,0x2cdeceb8);
        iVar15 = (int)(char)piRam20115724[3];
      }
      else {
        if (*(char *)((int)piVar4 + 0x16) != '\0') {
          FUN_0c82a050(piVar4);
        }
        (**(code **)(iRam2011571c + 0x84))(iRam2011571c,iRam20115744,2);
        iVar15 = (int)(char)piRam20115724[3];
      }
    }
    break;
  case 7:
    if (puRam2011574c == (uint *)0x0) {
      uVar5 = 0x2ccefb70;
      uVar21 = 0x2cded014;
    }
    else {
      if (puRam20115748 != (uint *)0x0) {
        uVar17 = puRam2011574c[0x24];
        cVar12 = *(char *)((int)puRam20115748 + 0x93);
        uVar24 = puRam2011574c[0x23];
        cVar3 = (char)puRam2011574c[7];
        if (cVar12 == '\0') {
          if ((puRam20115748[0x26] & 0xffff00) == 0) {
            cVar12 = cVar3;
            if (cVar3 == '\0') goto LAB_0c82b20c;
            puStack_3c = (uint *)puRam2011574c[8];
            cVar12 = '\0';
LAB_0c82b08c:
            puStack_38 = (uint *)puVar7[0x2a];
            uStack_34 = puVar7[0x29];
            uStack_30 = uVar17;
            uStack_2c = uVar24;
            iVar8 = (**(code **)(iRam2011571c + 0x1dc))(iRam2011571c,&puStack_3c);
          }
          else {
            if (cVar3 != '\0') goto LAB_0c82b528;
            cVar12 = '\x01';
            iVar8 = 0;
          }
        }
        else {
          if (cVar3 != '\0') {
LAB_0c82b528:
            puStack_3c = puRam20115748;
            puStack_38 = puRam2011574c;
            puStack_3c = (uint *)(**(code **)(iRam2011571c + 0x1e0))();
            cVar12 = '\x01';
            goto LAB_0c82b08c;
          }
LAB_0c82b20c:
          iVar8 = 0;
        }
        if (cVar11 == '\x04') {
          uVar18 = iVar8 + 1;
        }
        else {
          uVar18 = iVar8 - 1;
        }
        uVar9 = puVar7[0x29];
        if ((int)uVar18 < (int)uVar9) {
          uVar18 = uVar18 & ~((int)uVar18 >> 0x1f);
LAB_0c82b0c6:
          uVar17 = puVar7[0x2a];
          if (uVar17 != 0) {
            uVar17 = *(uint *)(uVar17 + uVar18 * 4);
          }
        }
        else {
          if ((int)uVar24 < 1) {
            uVar18 = uVar9 - 1;
            goto LAB_0c82b0c6;
          }
          uVar24 = (uVar24 + uVar9) - 1;
          if ((int)uVar18 < (int)uVar24) {
            uVar24 = uVar18 & ~((int)uVar18 >> 0x1f);
          }
          if (uVar17 == 0) {
            uVar17 = 0;
          }
          else {
            uVar17 = *(uint *)(uVar17 + (uVar24 - uVar9) * 4);
          }
        }
        if (cVar12 == '\0') {
          puVar19[8] = uVar17;
          *(undefined1 *)(puVar19 + 7) = 1;
        }
        else if (*(char *)((int)puVar7 + 0x93) == '\0') {
          if (*(char *)((int)puVar7 + 0x9a) == '\0') {
            if (*(char *)((int)puVar7 + 0x99) != '\0') {
              puVar19[8] = uVar17;
            }
          }
          else {
            puStack_3c = puVar19;
            puStack_38 = (uint *)uVar17;
            (**(code **)(iRam2011571c + 0x1e8))(iRam2011571c,&puStack_3c);
          }
        }
        else {
          puStack_3c = puVar19;
          puStack_38 = (uint *)uVar17;
          (**(code **)(iRam2011571c + 0x1e4))(iRam2011571c,&puStack_3c);
        }
        (**(code **)(iRam2011571c + 0x6c))(iRam2011571c,iRam20115744,1,uVar17);
        iVar15 = (int)(char)piRam20115724[3];
        break;
      }
      uVar5 = 0x2cc8230c;
      uVar21 = 0x2cded014;
    }
LAB_0c82b5c0:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,uVar21,uVar5);
    iVar15 = (int)(char)piRam20115724[3];
  }
LAB_0c82ac20:
  if (((iVar15 == 7) || (iVar15 == 2)) && (iVar8 = piRam20115724[1], iVar8 != 0)) {
    if (*(int *)(iVar8 + 0x40) == 0) {
      return;
    }
    if (((*(int *)(iVar8 + 0x54) != 0) && (*(int *)(iVar8 + 0x50) != 0)) &&
       (bVar2 = *(byte *)(iVar8 + 0x38), (bVar2 & 0xc) != 0)) {
      iVar15 = iVar8 + 0x44;
      if (bVar2 == 4) {
        uVar5 = func_0x0c597628(iVar15);
        *(undefined4 *)(iVar8 + 0x40) = uVar5;
        uVar5 = func_0x0c597308(iVar15);
        func_0x0c5960c8(iVar15,iVar15,uVar5,0);
      }
      else if (bVar2 == 8) {
        uVar5 = func_0x0c596278(iVar15);
        *(undefined4 *)(iVar8 + 0x40) = uVar5;
        uVar5 = func_0x0c5961e0(iVar15);
        func_0x0c5960c8(iVar15,iVar15,uVar5,1);
      }
      FUN_0c827718(iVar8);
      FUN_0c827630(iVar8);
      *(undefined1 *)(iVar8 + 0x38) = 0;
    }
    return;
  }
LAB_0c82abac:
  return;
LAB_0c82ac86:
  if (uVar17 == uVar24) goto LAB_0c82ac20;
  uVar18 = 0;
  *puRam2011574c = uVar24;
  uStack_4c = 0;
  uStack_48 = 0;
  uVar24 = FUN_0c828868(&uStack_4c,&uStack_48);
  if ((0 < (int)uStack_4c) && (uVar18 = uVar24, uVar24 != 0)) {
    uVar18 = 1;
  }
  *(char *)(piVar4 + 4) = (char)uVar18;
  uVar9 = puRam2011574c[0x23];
  uVar23 = puRam2011574c[0x24];
  *(undefined1 *)((int)piVar4 + 0x12) = 0;
  if (puRam20115748 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cdecff4,0x2cc8230c);
    puStack_5c = (uint *)puRam2011574c[8];
    uVar18 = (uint)*(byte *)(piVar4 + 4);
  }
  else if ((*(char *)((int)puRam20115748 + 0x93) == '\0') && ((puRam20115748[0x26] & 0xffff00) == 0)
          ) {
    puStack_5c = (uint *)puRam2011574c[8];
  }
  else {
    puStack_44 = puRam20115748;
    puStack_40 = puRam2011574c;
    puStack_5c = (uint *)(**(code **)(iRam2011571c + 0x1e0))(iRam2011571c,&puStack_44);
    puStack_38 = (uint *)puRam20115748[0x2a];
    uStack_34 = puRam20115748[0x29];
    puStack_3c = puStack_5c;
    uStack_30 = uVar23;
    uStack_2c = uVar9;
    uVar5 = (**(code **)(iRam2011571c + 0x1dc))(iRam2011571c,&puStack_3c);
    if (piVar4[1] != 0) {
      FUN_0c827924(piVar4[1],uVar5);
    }
    uVar18 = (uint)*(byte *)(piVar4 + 4);
  }
  if (uVar18 != 0) {
    iVar8 = piVar4[1];
    if (iVar8 == 0) {
      FUN_0c828f2c(uRam2011572c,piVar4);
      iVar8 = piVar4[1];
      if (iVar8 != 0) goto LAB_0c82acfa;
    }
    else {
LAB_0c82acfa:
      func_0x0c595e38(iVar8,0);
      FUN_0c827888(piVar4[1],uVar24,uStack_4c,uVar23,uVar9);
      FUN_0c827924(piVar4[1],uStack_48);
    }
    if (uVar24 != 0) {
      func_0x0c596b38(uVar24);
    }
    puRam2011574c[4] = uStack_4c;
  }
  (**(code **)(iRam2011571c + 0x88))(iRam2011571c,iRam20115744,puRam2011574c);
  (**(code **)(iRam2011571c + 0x8c))(iRam2011571c,iRam20115744,1);
  if ((*(char *)((int)puRam20115748 + 0x93) != '\0') &&
     ((puRam2011574c[0xb] != 0 || (puRam2011574c[0xd] != 0)))) {
    (**(code **)(iRam2011571c + 0x94))(iRam2011571c,iRam20115744,1);
  }
  if ((*(char *)((int)puRam20115748 + 0x9a) != '\0') && (puRam2011574c[0xf] != 0)) {
    (**(code **)(iRam2011571c + 0x94))(iRam2011571c,iRam20115744,0,1);
  }
  iVar8 = iRam20115744;
  uVar24 = *puRam2011574c;
  piVar6 = (int *)ps_record_2(1,8);
  if (piVar6 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cdecfd8,0x2ccb1e88);
    piVar6 = (int *)piVar4[8];
LAB_0c82b6a0:
    *(undefined1 *)((int)piVar4 + 0x16) = 0;
    if (piVar6 != (int *)0x0) goto LAB_0c82aea0;
  }
  else {
    *piVar6 = (int)piVar6;
    piVar6[1] = (int)piVar6;
    iVar8 = (**(code **)(iRam2011571c + 0xb8))(iRam2011571c,iVar8,uVar24,0xc8298c9,piVar6);
    if (iVar8 < 0) {
      FUN_0ca4ef40(3,0,0x2ccb1e94,0x2ccb1358,0x2cdecfd8,uVar24);
      piVar6 = (int *)piVar4[8];
      goto LAB_0c82b6a0;
    }
    piVar16 = (int *)piVar4[8];
    if (piVar16 != (int *)0x0) {
      if (piVar16 != (int *)*piVar16) {
LAB_0c82adcc:
        do {
          piVar22 = (int *)piVar16[1];
          if (piVar22 == piVar16) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc82b6e6);
            (*pcVar1)();
          }
          piVar16 = (int *)piVar22[1];
          *(int **)(*piVar22 + 4) = piVar16;
          *piVar16 = *piVar22;
          *piVar22 = 0;
          piVar22[1] = 0;
          if (piVar22[0x12] != 0) {
            func_0x0c595e08(piVar22 + 0xf);
            piVar22[0xf] = 0;
            piVar22[0x10] = 0;
            piVar22[0x11] = 0;
            piVar22[0x12] = 0;
            piVar22[0x13] = 0;
            piVar22[0x14] = 0;
            piVar22[0x15] = 0;
          }
          if (piVar22[0x19] != 0) {
            func_0x0c595e08(piVar22 + 0x16);
            piVar22[0x16] = 0;
            piVar22[0x17] = 0;
            piVar22[0x18] = 0;
            piVar22[0x19] = 0;
            piVar22[0x1a] = 0;
            piVar22[0x1b] = 0;
            piVar22[0x1c] = 0;
          }
          if ((undefined4 *)piVar22[0xc] != (undefined4 *)0x0) {
            if (iRam20115744 == 0) {
              uVar5 = 0x2ccb1a98;
LAB_0c82b58c:
              FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cdecf78,uVar5);
            }
            else {
              if (iRam2011571c == 0) {
                uVar5 = 0x2cc685e0;
                goto LAB_0c82b58c;
              }
              (**(code **)(iRam2011571c + 0xb4))
                        (iRam2011571c,iRam20115744,uVar17,*(undefined4 *)piVar22[0xc]);
            }
            piVar22[0xc] = 0;
          }
          if ((undefined4 *)piVar22[0xd] != (undefined4 *)0x0) {
            if (iRam20115744 == 0) {
              uVar5 = 0x2ccb1a98;
LAB_0c82b576:
              FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cdecf78,uVar5);
            }
            else {
              if (iRam2011571c == 0) {
                uVar5 = 0x2cc685e0;
                goto LAB_0c82b576;
              }
              (**(code **)(iRam2011571c + 0xb4))
                        (iRam2011571c,iRam20115744,uVar17,*(undefined4 *)piVar22[0xd]);
            }
            piVar22[0xd] = 0;
          }
          if ((undefined4 *)piVar22[0xb] == (undefined4 *)0x0) {
            func_0x0c596b38(piVar22);
            piVar16 = (int *)piVar4[8];
            if (piVar16 == (int *)*piVar16) break;
            goto LAB_0c82adcc;
          }
          (**(code **)(iRam2011571c + 0xb4))
                    (iRam2011571c,iRam20115744,uVar17,*(undefined4 *)piVar22[0xb]);
          func_0x0c596b38(piVar22);
          piVar16 = (int *)piVar4[8];
        } while ((int *)*piVar16 != piVar16);
      }
      func_0x0c596b38();
      piVar4[8] = 0;
    }
    if (piVar6 == (int *)*piVar6) {
      FUN_0ca4ef40(3,0,0x2ccb1ec0,0x2ccb1358,0x2cdecfd8,uVar24);
      FUN_0ca57f88(piVar6);
      piVar6 = (int *)piVar4[8];
      goto LAB_0c82b6a0;
    }
    piVar4[8] = (int)piVar6;
    *(undefined1 *)((int)piVar4 + 0x16) = 1;
LAB_0c82aea0:
    for (piVar16 = (int *)*piVar6; piVar16 != piVar6; piVar16 = (int *)*piVar16) {
      if ((piVar16 != (int *)0x0) && (piVar16[0xb] != 0)) {
        if (1 < (uint)piVar16[5]) {
          cVar11 = '\x01';
          goto LAB_0c82aec2;
        }
        cVar11 = *(char *)(piVar16 + 6);
        if (cVar11 != '\0') goto LAB_0c82aec2;
      }
    }
    cVar11 = '\0';
LAB_0c82aec2:
    *(char *)((int)piVar4 + 0x16) = cVar11;
    piVar16 = (int *)*piVar6;
    if (piVar16 != piVar6) {
      cVar11 = *(char *)((int)piVar4 + 0x12);
LAB_0c82aece:
      if (cVar11 == '\0') {
        do {
          if (piVar16 == (int *)0x0) {
            *(undefined1 *)((int)piVar4 + 0x12) = 0;
            piVar16 = piRam00000000;
          }
          else {
            if (piVar16[0xb] != 0) goto code_r0x0c82b22a;
            *(undefined1 *)((int)piVar4 + 0x12) = 0;
            piVar16 = (int *)*piVar16;
          }
          if (piVar6 == piVar16) goto LAB_0c82aee0;
        } while( true );
      }
      for (piVar16 = (int *)*piVar16; piVar16 != piVar6; piVar16 = (int *)*piVar16) {
      }
    }
  }
LAB_0c82aee0:
  if ((*(char *)((int)puRam20115748 + 0x93) != '\0') || (puRam2011574c[2] < 2)) {
    *(undefined1 *)((int)piRam20115724 + 0x12) = 0;
  }
  if (*(char *)((int)piVar4 + 0x16) != '\0') {
    piVar6 = *(int **)piVar4[8];
    if ((int *)piVar4[8] != piVar6) {
      do {
        (**(code **)(iRam2011571c + 0x98))(iRam2011571c,iRam20115744,piVar6 + 6);
        puVar7 = puRam2011574c;
        piVar6 = (int *)*piVar6;
        piVar16 = (int *)piVar4[8];
      } while (piVar6 != piVar16);
      piVar6 = (int *)*piVar16;
      if (piVar6 != piVar16) {
        uVar17 = puRam2011574c[0x1b];
LAB_0c82af34:
        if (uVar17 != 0) goto code_r0x0c82af3a;
        for (piVar6 = (int *)*piVar6; piVar16 != piVar6; piVar6 = (int *)*piVar6) {
        }
      }
    }
LAB_0c82b25e:
    FUN_0c82a050(piVar4);
  }
  FUN_0c827d24(uRam2011572c,piVar4);
  if (*piVar4 != 0) {
    if ((char)piVar4[3] == 0) {
      uVar17 = 0;
    }
    else {
      uVar17 = 0;
      pcVar20 = (char *)((int)piVar4 + 0xd);
      pcVar14 = pcVar20 + (char)piVar4[3];
      do {
        pcVar20 = pcVar20 + 1;
        if (*pcVar20 != '\0') {
          uVar17 = uVar17 + 1;
        }
      } while (pcVar20 != pcVar14);
    }
    iVar8 = *piVar4 + 0x50;
    uVar24 = func_0x0c595b18(iVar8);
    if ((uVar17 < uVar24) &&
       (puVar10 = (undefined4 *)func_0x0c597308(iVar8), puVar10 != (undefined4 *)0x0)) {
      if (uVar17 != 0) {
        uVar24 = 0;
        do {
          puVar10 = (undefined4 *)func_0x0c597628(iVar8,puVar10);
          uVar24 = uVar24 + 1;
          if (puVar10 == (undefined4 *)0x0) goto LAB_0c82b182;
        } while (uVar17 != uVar24);
      }
      func_0x0c5960e0(*puVar10,0);
      func_0x0c596868(*puVar10,0xff,0);
    }
LAB_0c82b182:
    (**(code **)(iRam2011571c + 0x84))(iRam2011571c,iRam20115744,1);
    (**(code **)(iRam2011571c + 0x84))(iRam2011571c,iRam20115744,0);
    (**(code **)(iRam2011571c + 0x84))(iRam2011571c,iRam20115744,2);
    iVar8 = FUN_0c824c88(puRam20115748,puRam2011574c,0);
LAB_0c82b1bc:
    if (iVar8 != 0) {
      iVar8 = 1;
    }
    (**(code **)(iRam2011571c + 0x6c))(iRam2011571c,iRam20115744,iVar8,puStack_5c);
  }
LAB_0c82b1ca:
  iVar15 = (int)(char)piRam20115724[3];
  goto LAB_0c82ac20;
code_r0x0c82b22a:
  cVar11 = 1 < *(uint *)(piVar16[0xb] + 0x14);
  *(char *)((int)piVar4 + 0x12) = cVar11;
  piVar16 = (int *)*piVar16;
  if (piVar16 == piVar6) goto LAB_0c82aee0;
  goto LAB_0c82aece;
code_r0x0c82af3a:
  uVar18 = 0;
  uVar24 = puVar7[0x1c];
  do {
    if (*(int *)(uVar24 + 8) == piVar6[8]) {
      FUN_0c824bb8(uVar24,piVar6 + 6);
      piVar6 = (int *)*piVar6;
      if (piVar16 == piVar6) goto LAB_0c82b25e;
      uVar17 = puVar7[0x1b];
      goto LAB_0c82af34;
    }
    uVar18 = uVar18 + 1;
    uVar24 = uVar24 + 0x10;
  } while (uVar18 != uVar17);
  piVar6 = (int *)*piVar6;
  if (piVar16 == piVar6) goto LAB_0c82b25e;
  goto LAB_0c82af34;
}


