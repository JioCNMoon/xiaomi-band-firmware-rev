// FUN_0c33a100 @ 0xc33a100  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c33a100(undefined4 *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  int iVar11;
  int iVar12;
  undefined2 *puVar13;
  byte *pbVar14;
  uint uVar15;
  byte *pbVar16;
  undefined4 *puVar17;
  uint uVar18;
  char *pcVar19;
  code *pcVar20;
  int *piVar21;
  undefined4 uVar22;
  char *pcVar23;
  int iVar24;
  byte *pbVar25;
  int iVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  uint uStack_14c;
  int iStack_148;
  uint uStack_144;
  uint uStack_140;
  undefined4 uStack_138;
  uint uStack_134;
  undefined4 uStack_12c;
  byte abStack_128 [260];
  
  *param_1 = 0;
  FUN_0ca458ec(0x200d33d4,0xc335e21);
  if (iRam200d33f4 < 0) {
LAB_0c33a602:
    iVar4 = 0x200d32bc;
  }
  else {
    iVar4 = FUN_0ca53bbc();
    if (iVar4 == 0) {
      iVar4 = ps_record_2(1,0xe4);
      if (iVar4 == 0) goto LAB_0c33a602;
      *(undefined4 *)(iVar4 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar4);
    }
  }
  if ((*(int *)(iVar4 + 0x7c) != -0x15eb6a46) && (iVar4 = FUN_0c339eb8(), iVar4 != 0)) {
    return iVar4;
  }
  uVar5 = FUN_0c32ec0c();
  piVar6 = (int *)FUN_0c32e5d4(uVar5,0x88);
  if (piVar6 == (int *)0x0) {
    return -1;
  }
  *(undefined2 *)piVar6 = 0;
  *(undefined1 *)((int)piVar6 + 2) = 0;
  piVar7 = piVar6;
  do {
    *(undefined1 *)((int)piVar7 + 3) = 0;
    if (piVar6 + 0x21 == piVar7) break;
    *(undefined1 *)(piVar7 + 1) = 0;
    *(undefined1 *)((int)piVar7 + 5) = 0;
    *(undefined1 *)((int)piVar7 + 6) = 0;
    piVar7 = piVar7 + 1;
  } while (piVar7 != piVar6 + 0x22);
  if (param_3 == 0) {
    uStack_140 = 0x101;
    uStack_14c = 0x101;
    uVar15 = 0;
  }
  else {
    uStack_140 = param_3 & 0xfffffff7;
    uVar15 = param_3 & 0x10;
    uStack_14c = param_3;
  }
  piVar7 = (int *)FUN_0c32ec0c();
  if (piVar6 < piVar6 + 0x11) {
    *(undefined2 *)piVar6 = 0;
    *(undefined1 *)((int)piVar6 + 2) = 0;
    piVar21 = piVar6;
    do {
      *(undefined1 *)((int)piVar21 + 3) = 0;
      if (piVar6 + 0x10 == piVar21) break;
      *(undefined1 *)(piVar21 + 1) = 0;
      *(undefined1 *)((int)piVar21 + 5) = 0;
      *(undefined1 *)((int)piVar21 + 6) = 0;
      piVar21 = piVar21 + 1;
    } while (piVar6 + 0x11 != piVar21);
  }
  piVar6[1] = piVar7[1];
  piVar6[4] = piVar7[4];
  piVar6[5] = piVar7[5];
  iVar4 = *piVar7;
  if (iVar4 != 0) {
    *piVar6 = iVar4;
    iVar4 = (**(code **)(iVar4 + 8))(1);
    piVar6[6] = iVar4;
  }
  piVar6[0x11] = (int)piVar6;
  piVar6[0x12] = 0;
  piVar6[0x13] = 0;
  piVar6[0x14] = 0;
  piVar6[0x15] = 0;
  if (uVar15 != 0) {
    uStack_140 = uStack_140 | 0x44;
  }
  uVar15 = uStack_140 & 4;
  if ((uStack_140 & 3) == 0) {
    uStack_140 = uStack_140 | 2;
    if (uVar15 == 0) {
LAB_0c33a97a:
      uStack_140 = uStack_140 & 0xfffffeff;
    }
    else {
LAB_0c33a202:
      uStack_140 = uStack_140 & 0xfffffefe | 2;
    }
  }
  else {
    if (uVar15 != 0) goto LAB_0c33a202;
    if ((uStack_140 & 1) == 0) {
      if ((uStack_140 & 2) != 0) goto LAB_0c33a97a;
    }
    else {
      uStack_140 = uStack_140 & 0xfffffffd;
    }
  }
  iVar4 = FUN_0c32ec0c();
  uStack_12c = *(int *)(iVar4 + 0x70);
  if ((((uStack_140 & 0x80) == 0) && (param_2 != (byte *)0x0)) && (pbVar16 = param_2, *param_2 != 0)
     ) {
    do {
      if (pbVar16[1] == 0) {
        pbVar16 = pbVar16 + 1;
        break;
      }
      if (pbVar16[2] == 0) {
        pbVar16 = pbVar16 + 2;
        break;
      }
      if (pbVar16[3] == 0) {
        pbVar16 = pbVar16 + 3;
        break;
      }
      pbVar16 = pbVar16 + 4;
    } while (*pbVar16 != 0);
    if ((int)pbVar16 - (int)param_2 == 5) {
      iVar4 = FUN_0c32f478(param_2,0x2cbf8524);
joined_r0x0c33a2c8:
      if (iVar4 == 0) goto LAB_0c33a2ca;
    }
    else if ((int)pbVar16 - (int)param_2 == 8) {
      iVar4 = FUN_0c32f478(param_2,0x2cbf852c);
      goto joined_r0x0c33a2c8;
    }
    iStack_148 = FUN_0c331f80(0x2cbee7fc,4);
    if ((iStack_148 == 0) && (iStack_148 = FUN_0c331f80(0x2cbf856c,5), iStack_148 == 0)) {
LAB_0c33aaf4:
      FUN_0c331134(piVar6,0x2cbf8538);
      iVar4 = -0x11;
      goto LAB_0c33a8f4;
    }
    pbVar16 = (byte *)(uint)*param_2;
    uStack_144 = (uStack_140 << 0x19) >> 0x1f;
    pbVar25 = param_2;
    if (pbVar16 != (byte *)0x0) {
      do {
        if (pbVar25[1] == 0) {
          pbVar16 = pbVar25 + (1 - (int)param_2);
          goto LAB_0c33a2a8;
        }
        if (pbVar25[2] == 0) {
          pbVar16 = pbVar25 + (2 - (int)param_2);
          goto LAB_0c33a2a8;
        }
        if (pbVar25[3] == 0) {
          pbVar16 = pbVar25 + (3 - (int)param_2);
          goto LAB_0c33a2a8;
        }
        pbVar25 = pbVar25 + 4;
      } while (*pbVar25 != 0);
      pbVar16 = pbVar25 + -(int)param_2;
    }
LAB_0c33a2a8:
    uStack_138 = 0;
    pbVar25 = pbVar16 + *(int *)(uStack_12c + 0xc) + 0x211;
    bVar3 = false;
    uStack_134 = uStack_140;
  }
  else {
LAB_0c33a2ca:
    iStack_148 = FUN_0c331f80(0x2ccf75c4,3);
    uStack_134 = uStack_140 | 0x80;
    if (iStack_148 == 0) goto LAB_0c33aaf4;
    pbVar16 = (byte *)0x0;
    pbVar25 = (byte *)0x210;
    uStack_138 = 1;
    bVar3 = true;
    uStack_144 = 1;
  }
  uStack_140 = uStack_140 & 1;
  if ((*piVar6 != 0) && (piVar6[6] != 0)) {
    (**(code **)(*piVar6 + 0x10))();
  }
  puVar8 = (undefined4 *)FUN_0c32e4c0(piVar6,pbVar25);
  if ((*piVar6 != 0) && (piVar6[6] != 0)) {
    (**(code **)(*piVar6 + 0x18))();
  }
  if (puVar8 == (undefined4 *)0x0) {
LAB_0c33aa1c:
    iVar4 = -1;
  }
  else {
    puVar17 = (undefined4 *)((int)puVar8 + (int)pbVar25);
    if ((((puVar8 < puVar17) &&
         (*(undefined1 *)puVar8 = 0, (undefined4 *)((int)puVar8 + 1) < puVar17)) &&
        (*(undefined1 *)((int)puVar8 + 1) = 0, (undefined4 *)((int)puVar8 + 2) < puVar17)) &&
       (*(undefined1 *)((int)puVar8 + 2) = 0, (undefined4 *)((int)puVar8 + 3) < puVar17)) {
      puVar17 = puVar8;
      do {
        *(undefined1 *)((int)puVar17 + 3) = 0;
        if ((((undefined4 *)((int)puVar8 + ((uint)(pbVar25 + -1) & 0xfffffffc)) == puVar17) ||
            (*(undefined1 *)(puVar17 + 1) = 0,
            (undefined4 *)((int)puVar8 + ((uint)(pbVar25 + -2) & 0xfffffffc)) == puVar17)) ||
           (*(undefined1 *)((int)puVar17 + 5) = 0,
           (undefined4 *)((int)puVar8 + ((uint)(pbVar25 + -3) & 0xfffffffc)) == puVar17)) break;
        *(undefined1 *)((int)puVar17 + 6) = 0;
        puVar17 = puVar17 + 1;
      } while ((undefined4 *)((int)puVar8 + ((uint)(pbVar25 + -4) & 0xfffffffc) + 4) != puVar17);
    }
    *puVar8 = piVar6;
    puVar8[1] = piVar6;
    piVar6[0x16] = (int)puVar8;
    puVar8[0x79] = 0x80;
    piVar7 = (int *)*puVar8;
    if ((*piVar7 != 0) && (piVar7[6] != 0)) {
      (**(code **)(*piVar7 + 0x10))();
    }
    puVar9 = (undefined2 *)FUN_0c32e4c0(piVar7,0x200);
    if ((*piVar7 != 0) && (piVar7[6] != 0)) {
      (**(code **)(*piVar7 + 0x18))();
    }
    puVar8[0x78] = puVar9;
    if (puVar9 == (undefined2 *)0x0) {
LAB_0c33a8e8:
      iVar4 = -1;
    }
    else {
      *puVar9 = 0;
      *(undefined1 *)(puVar9 + 1) = 0;
      puVar10 = puVar9 + 0x100;
      puVar13 = puVar9 + 0xfe;
      do {
        *(undefined1 *)((int)puVar9 + 3) = 0;
        if (puVar13 == puVar9) break;
        *(undefined1 *)(puVar9 + 2) = 0;
        *(undefined1 *)((int)puVar9 + 5) = 0;
        *(undefined1 *)(puVar9 + 3) = 0;
        puVar9 = puVar9 + 2;
      } while (puVar10 != puVar9);
      puVar8[0x6c] = uStack_138;
      puVar8[0x6e] = uStack_144;
      puVar8[0x6d] = uStack_140;
      puVar8[0x52] = uStack_134;
      puVar8[5] = uStack_12c;
      if (*(short *)((int)puVar8 + 0x142) == 0x13c4) {
LAB_0c33a4a6:
        if (puVar8 + 0x51 < puVar8 + 0x52) {
          cVar2 = *(char *)(puVar8 + 0x10);
          bVar27 = cVar2 + 1;
          bVar1 = *(byte *)((int)puVar8 + bVar27 + 0x42);
          uVar15 = (uint)*(byte *)((int)puVar8 + 0x41) + (uint)bVar1 & 0xff;
          *(undefined1 *)((int)puVar8 + bVar27 + 0x42) =
               *(undefined1 *)((int)puVar8 + uVar15 + 0x42);
          *(byte *)((int)puVar8 + uVar15 + 0x42) = bVar1;
          bVar28 = cVar2 + 2;
          *(undefined1 *)(puVar8 + 0x51) =
               *(undefined1 *)
                ((int)puVar8 +
                ((uint)bVar1 + (uint)*(byte *)((int)puVar8 + bVar27 + 0x42) & 0xff) + 0x42);
          bVar1 = *(byte *)((int)puVar8 + bVar28 + 0x42);
          uVar15 = uVar15 + bVar1 & 0xff;
          *(undefined1 *)((int)puVar8 + bVar28 + 0x42) =
               *(undefined1 *)((int)puVar8 + uVar15 + 0x42);
          *(byte *)((int)puVar8 + uVar15 + 0x42) = bVar1;
          bVar29 = cVar2 + 3;
          *(undefined1 *)((int)puVar8 + 0x145) =
               *(undefined1 *)
                ((int)puVar8 +
                ((uint)bVar1 + (uint)*(byte *)((int)puVar8 + bVar28 + 0x42) & 0xff) + 0x42);
          bVar1 = *(byte *)((int)puVar8 + bVar29 + 0x42);
          bVar27 = cVar2 + 4;
          uVar15 = uVar15 + bVar1 & 0xff;
          *(undefined1 *)((int)puVar8 + bVar29 + 0x42) =
               *(undefined1 *)((int)puVar8 + uVar15 + 0x42);
          *(byte *)((int)puVar8 + uVar15 + 0x42) = bVar1;
          *(undefined1 *)((int)puVar8 + 0x146) =
               *(undefined1 *)
                ((int)puVar8 +
                ((uint)bVar1 + (uint)*(byte *)((int)puVar8 + bVar29 + 0x42) & 0xff) + 0x42);
          *(byte *)(puVar8 + 0x10) = bVar27;
          bVar1 = *(byte *)((int)puVar8 + bVar27 + 0x42);
          uVar15 = uVar15 + bVar1;
          uVar18 = uVar15 & 0xff;
          *(char *)((int)puVar8 + 0x41) = (char)uVar15;
          *(undefined1 *)((int)puVar8 + bVar27 + 0x42) =
               *(undefined1 *)((int)puVar8 + uVar18 + 0x42);
          *(byte *)((int)puVar8 + uVar18 + 0x42) = bVar1;
          *(undefined1 *)((int)puVar8 + 0x147) =
               *(undefined1 *)
                ((int)puVar8 +
                ((uint)bVar1 + (uint)*(byte *)((int)puVar8 + bVar27 + 0x42) & 0xff) + 0x42);
        }
      }
      else {
        iVar4 = FUN_0c334900(abStack_128,0x100,0);
        if (iVar4 == 0) {
          pbVar14 = (byte *)((int)puVar8 + 0x41);
          *(undefined2 *)(puVar8 + 0x10) = 0;
          iVar4 = 0;
          pbVar25 = pbVar14;
          do {
            pbVar25 = pbVar25 + 1;
            *pbVar25 = (byte)iVar4;
            iVar4 = iVar4 + 1;
          } while (iVar4 != 0x100);
          uVar15 = 0;
          pbVar25 = (byte *)((int)&uStack_12c + 3);
          do {
            pbVar14 = pbVar14 + 1;
            bVar27 = *pbVar14;
            pbVar25 = pbVar25 + 1;
            uVar18 = (uint)*pbVar25 + (uint)bVar27 + uVar15;
            uVar15 = uVar18 & 0xff;
            *(char *)((int)puVar8 + 0x41) = (char)uVar18;
            bVar1 = *(byte *)((int)puVar8 + uVar15 + 0x42);
            *(byte *)((int)puVar8 + uVar15 + 0x42) = bVar27;
            *pbVar14 = bVar1;
          } while ((byte *)((int)puVar8 + 0x141) != pbVar14);
          *(undefined2 *)((int)puVar8 + 0x142) = 0x13c4;
          goto LAB_0c33a4a6;
        }
        if (*(short *)((int)puVar8 + 0x142) == 0x13c4) goto LAB_0c33a4a6;
      }
      puVar8[0x7d] = 0;
      puVar8[0x7e] = 0;
      puVar8[0x7c] = 0x40;
      puVar8[0x7b] = 0;
      iVar4 = FUN_0c32ec0c();
      iVar4 = *(int *)(iVar4 + 0x44);
      puVar8[0x80] = iVar4;
      if (iVar4 != 0) {
        iVar4 = (**(code **)(iVar4 + 8))(2);
      }
      puVar8[0x82] = 0;
      puVar8[0x83] = 0;
      puVar8[0x81] = iVar4;
      if (!bVar3) {
        pcVar19 = (char *)(puVar8 + 0x84);
        puVar8[3] = pcVar19;
        if (*(code **)(uStack_12c + 0x1c) == (code *)0x0) {
LAB_0c33a5cc:
          pcVar23 = pcVar19;
          if (*pcVar19 == '\0') {
            pbVar25 = (byte *)0x12;
            pbVar16 = (byte *)0x0;
          }
          else {
            do {
              if (pcVar23[1] == '\0') {
                pbVar16 = (byte *)(pcVar23 + (1 - (int)pcVar19));
                pbVar25 = pbVar16 + 0x12;
                goto LAB_0c33a622;
              }
              if (pcVar23[2] == '\0') {
                pbVar16 = (byte *)(pcVar23 + (2 - (int)pcVar19));
                pbVar25 = pbVar16 + 0x12;
                goto LAB_0c33a622;
              }
              if (pcVar23[3] == '\0') {
                pbVar16 = (byte *)(pcVar23 + (3 - (int)pcVar19));
                pbVar25 = pbVar16 + 0x12;
                goto LAB_0c33a622;
              }
              pcVar23 = pcVar23 + 4;
            } while (*pcVar23 != '\0');
            pbVar16 = (byte *)(pcVar23 + -(int)pcVar19);
            pbVar25 = pbVar16 + 0x12;
          }
        }
        else {
          iVar4 = (**(code **)(uStack_12c + 0x1c))
                            (uStack_12c,param_2,pbVar16 + *(int *)(uStack_12c + 0xc));
          if (iVar4 == 0) {
            pcVar19 = (char *)puVar8[3];
            goto LAB_0c33a5cc;
          }
          iVar4 = puVar8[3];
          if ((param_2 != (byte *)0x0) && (iVar4 != 0)) {
            FUN_0c32f060(param_2,iVar4,pbVar16);
            iVar4 = puVar8[3];
          }
          pbVar16[iVar4] = 0;
          pbVar25 = pbVar16 + 0x12;
        }
LAB_0c33a622:
        iVar4 = FUN_0c32e510(*puVar8,pbVar25);
        puVar8[4] = iVar4;
        if (iVar4 == 0) goto LAB_0c33a8e8;
        if (puVar8[3] == 0) {
          pbVar25 = pbVar16 + iVar4;
LAB_0c33a648:
          FUN_0c32f060(0x2cbf8574,pbVar25,0x10);
          pbVar25 = pbVar16 + puVar8[4];
        }
        else {
          FUN_0c32f060(puVar8[3],iVar4,pbVar16);
          pbVar25 = pbVar16 + puVar8[4];
          if (pbVar25 != (byte *)0x0) goto LAB_0c33a648;
        }
        pbVar25[0x10] = 0;
      }
      iVar4 = FUN_0c335f28(puVar8,iStack_148);
      if (iVar4 == 0) {
        if (puVar8[0x6c] == 0) {
          uVar5 = 0;
          uVar22 = 0;
        }
        else {
          uVar5 = 4;
          uVar22 = 5;
        }
        puVar8[0x69] = uVar22;
        puVar8[0x6a] = uVar5;
        piVar6[0x17] = 0;
        FUN_0ca458ec(0x200d33d4,0xc335e21);
        if (iRam200d33f4 < 0) {
LAB_0c33aa02:
          iVar4 = 0x200d32bc;
        }
        else {
          iVar4 = FUN_0ca53bbc();
          if (iVar4 == 0) {
            iVar4 = ps_record_2(1,0xe4);
            iVar11 = iRam200d33f4;
            if (iVar4 == 0) goto LAB_0c33aa02;
            *(undefined4 *)(iVar4 + 0x6c) = 0x1000;
            FUN_0ca53bec(iVar11,iVar4);
          }
        }
        if (*(int *)(iVar4 + 0xdc) != -0x15eb6a46) {
          iVar4 = FUN_0c32ec0c();
          if (*(int *)(iVar4 + 0xd0) == 0) {
            FUN_0c333b24(6,0x2cd9f3bc);
          }
          iVar4 = FUN_0c32ec0c();
          if (*(int *)(iVar4 + 0xcc) == 1) {
            iVar4 = FUN_0c32ec0c();
            if (*(int *)(iVar4 + 0xdc) != -0x15eb6a46) {
              iVar24 = 0;
              iVar11 = 0;
LAB_0c33a99c:
              iVar4 = FUN_0c32ec0c();
              if ((*(int *)(iVar4 + 0x84) == 0) && (iVar4 = FUN_0c333b24(1), iVar4 != 0)) {
                if (iVar11 != 0) {
                  (**(code **)(iVar24 + 0x18))(iVar11);
                }
                goto LAB_0c33a8f4;
              }
              iVar4 = FUN_0c32ec0c();
              if (1 < *(uint *)(iVar4 + 0xcc)) {
                iVar4 = FUN_0c32ec0c();
                iVar12 = FUN_0c32ec0c();
                iVar26 = *(int *)(iVar12 + 0xc4);
                iVar12 = (**(code **)(iVar26 + 8))(1);
                if (iVar12 == 0) {
                  if (iVar11 != 0) {
                    (**(code **)(iVar24 + 0x18))(iVar11);
                  }
                  iVar4 = -0x17;
                  goto LAB_0c33a8f4;
                }
                *(int *)(iVar4 + 0x98) = iVar12;
                *(int *)(iVar4 + 0x80) = iVar26;
              }
              iVar4 = FUN_0c32ec0c();
              *(undefined4 *)(iVar4 + 0xdc) = 0xea1495ba;
              if (iVar11 != 0) goto LAB_0c33a6f6;
            }
          }
          else {
            iVar4 = FUN_0c32ec0c();
            iVar24 = *(int *)(iVar4 + 0xc4);
            if (iVar24 == 0) {
              iVar4 = FUN_0c333b24(3,0x2cd9f484);
              if (iVar4 != 0) goto LAB_0c33a8f4;
              pcVar20 = (code *)0xc32ef39;
              iVar24 = 0x2cd9f484;
            }
            else {
              pcVar20 = *(code **)(iVar24 + 8);
            }
            iVar11 = (*pcVar20)(3);
            if (iVar11 == 0) {
              iVar4 = -0x18;
              goto LAB_0c33a8f4;
            }
            (**(code **)(iVar24 + 0x10))();
            iVar4 = FUN_0c32ec0c();
            if (*(int *)(iVar4 + 0xdc) != -0x15eb6a46) goto LAB_0c33a99c;
LAB_0c33a6f6:
            (**(code **)(iVar24 + 0x18))(iVar11);
          }
        }
        iVar4 = FUN_0c32ec0c();
        piVar7 = (int *)FUN_0c32e5d4(iVar4 + 0x80,0x7c);
        if (piVar7 == (int *)0x0) goto LAB_0c33aa1c;
        *(undefined2 *)piVar7 = 0;
        *(undefined1 *)((int)piVar7 + 2) = 0;
        piVar21 = piVar7;
        do {
          *(undefined1 *)((int)piVar21 + 3) = 0;
          if (piVar21 == piVar7 + 0x1e) break;
          *(undefined1 *)(piVar21 + 1) = 0;
          *(undefined1 *)((int)piVar21 + 5) = 0;
          *(undefined1 *)((int)piVar21 + 6) = 0;
          piVar21 = piVar21 + 1;
        } while (piVar21 != piVar7 + 0x1f);
        piVar7[0x1e] = -0x78b4329;
        iVar4 = FUN_0c32ec0c();
        if (piVar7 < piVar7 + 0x11) {
          *(undefined2 *)piVar7 = 0;
          *(undefined1 *)((int)piVar7 + 2) = 0;
          piVar21 = piVar7;
          do {
            *(undefined1 *)((int)piVar21 + 3) = 0;
            if (piVar21 == piVar7 + 0x10) break;
            *(undefined1 *)(piVar21 + 1) = 0;
            *(undefined1 *)((int)piVar21 + 5) = 0;
            *(undefined1 *)((int)piVar21 + 6) = 0;
            piVar21 = piVar21 + 1;
          } while (piVar7 + 0x11 != piVar21);
        }
        piVar7[1] = *(int *)(iVar4 + 0x84);
        piVar7[4] = *(int *)(iVar4 + 0x90);
        piVar7[5] = *(int *)(iVar4 + 0x94);
        iVar4 = *(int *)(iVar4 + 0x80);
        if (iVar4 != 0) {
          *piVar7 = iVar4;
          iVar4 = (**(code **)(iVar4 + 8))(1);
          piVar7[6] = iVar4;
          if (iVar4 != 0) goto LAB_0c33a7a0;
          iVar4 = -0x17;
LAB_0c33aa3c:
          FUN_0c32f5e0(piVar7);
          iVar11 = FUN_0c32ec0c();
          FUN_0c32f690(iVar11 + 0x80,piVar7);
          goto LAB_0c33a8f4;
        }
LAB_0c33a7a0:
        piVar7[0x15] = 0;
        piVar7[0x16] = 0;
        piVar7[0x12] = 0xc330f49;
        piVar7[0x17] = 0;
        piVar7[0x18] = 0;
        piVar7[0x13] = (int)(piVar7 + 0x14);
        piVar7[0x14] = (int)piVar7;
        iVar4 = FUN_0c32ec0c();
        piVar7[0x11] = *(int *)(iVar4 + 0xd0);
        iVar4 = FUN_0c32ec0c();
        if (1 < *(uint *)(iVar4 + 0xcc)) {
          iVar4 = FUN_0c32ec0c();
          iVar4 = (**(code **)(*(int *)(iVar4 + 0xc4) + 8))(2);
          piVar7[0x19] = iVar4;
          if (iVar4 == 0) {
            iVar4 = -1;
            goto LAB_0c33aa3c;
          }
        }
        iVar4 = FUN_0c32ec0c();
        if (*(int *)(iVar4 + 200) != 0) {
          iVar4 = FUN_0c32ec0c();
          pcVar20 = *(code **)(*(int *)(iVar4 + 0xc4) + 0x10);
          iVar4 = FUN_0c32ec0c();
          (*pcVar20)(*(undefined4 *)(iVar4 + 200));
        }
        iVar4 = FUN_0c32ec0c();
        if (*(int *)(iVar4 + 0xd8) != 0) {
          iVar4 = FUN_0c32ec0c();
          piVar7[0x1c] = *(int *)(iVar4 + 0xd8);
          iVar4 = FUN_0c32ec0c();
          *(int **)(*(int *)(iVar4 + 0xd8) + 0x74) = piVar7;
        }
        iVar4 = FUN_0c32ec0c();
        *(int **)(iVar4 + 0xd8) = piVar7;
        iVar4 = FUN_0c32ec0c();
        *(int *)(iVar4 + 0xd4) = *(int *)(iVar4 + 0xd4) + 1;
        iVar4 = FUN_0c32ec0c();
        if (*(int *)(iVar4 + 200) != 0) {
          iVar4 = FUN_0c32ec0c();
          pcVar20 = *(code **)(*(int *)(iVar4 + 0xc4) + 0x18);
          iVar4 = FUN_0c32ec0c();
          (*pcVar20)(*(undefined4 *)(iVar4 + 200));
        }
        piVar6[0x17] = (int)piVar7;
        if (((int)(uStack_14c << 0x1a) < 0) || (iVar4 = FUN_0c32ec0c(), *(uint *)(iVar4 + 0x4c) < 2)
           ) {
LAB_0c33a878:
          iVar4 = FUN_0c32ec0c();
          if (*(int *)(iVar4 + 0x48) != 0) {
            iVar4 = FUN_0c32ec0c();
            pcVar20 = *(code **)(*(int *)(iVar4 + 0x44) + 0x10);
            iVar4 = FUN_0c32ec0c();
            (*pcVar20)(*(undefined4 *)(iVar4 + 0x48));
          }
          iVar4 = FUN_0c32ec0c();
          if (*(int *)(iVar4 + 0x78) != 0) {
            iVar4 = FUN_0c32ec0c();
            piVar6[0x1f] = *(int *)(iVar4 + 0x78);
            iVar4 = FUN_0c32ec0c();
            *(int **)(*(int *)(iVar4 + 0x78) + 0x80) = piVar6;
          }
          iVar4 = FUN_0c32ec0c();
          *(int **)(iVar4 + 0x78) = piVar6;
          iVar4 = FUN_0c32ec0c();
          *(int *)(iVar4 + 0x74) = *(int *)(iVar4 + 0x74) + 1;
          iVar4 = FUN_0c32ec0c();
          if (*(int *)(iVar4 + 0x48) != 0) {
            iVar4 = FUN_0c32ec0c();
            pcVar20 = *(code **)(*(int *)(iVar4 + 0x44) + 0x18);
            iVar4 = FUN_0c32ec0c();
            (*pcVar20)(*(undefined4 *)(iVar4 + 0x48));
          }
          piVar6[0x21] = -0x2483d8ee;
          *param_1 = piVar6;
          return 0;
        }
        iVar4 = FUN_0c32ec0c();
        iVar4 = (**(code **)(*(int *)(iVar4 + 0x44) + 8))(2);
        piVar6[0x1a] = iVar4;
        if (iVar4 != 0) goto LAB_0c33a878;
        goto LAB_0c33aa1c;
      }
    }
    FUN_0c32fbc0(piVar6,puVar8);
  }
LAB_0c33a8f4:
  FUN_0c32f5e0(piVar6);
  uVar5 = FUN_0c32ec0c();
  FUN_0c32f690(uVar5,piVar6);
  return iVar4;
}


