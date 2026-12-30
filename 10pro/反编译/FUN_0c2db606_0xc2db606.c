// FUN_0c2db606 @ 0xc2db606  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c2db606(undefined4 *param_1,char *param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined2 *puVar12;
  uint uVar13;
  char *pcVar14;
  byte *pbVar15;
  int *piVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  int *piVar19;
  byte *pbVar20;
  uint uVar21;
  code *pcVar22;
  undefined4 uVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  uint uStack_148;
  int iStack_144;
  uint uStack_140;
  uint uStack_13c;
  uint uStack_134;
  undefined4 uStack_12c;
  byte abStack_128 [260];
  
  *param_1 = param_4;
  iVar4 = FUN_0c2db4c0();
  if (iVar4 != 0) {
    return iVar4;
  }
  piVar5 = (int *)FUN_0c2d0a58(0x200c9dd0,0x84);
  if (piVar5 == (int *)0x0) {
    return -1;
  }
  *(undefined2 *)piVar5 = 0;
  *(undefined1 *)((int)piVar5 + 2) = 0;
  piVar19 = piVar5;
  do {
    *(undefined1 *)((int)piVar19 + 3) = 0;
    if (piVar5 + 0x20 == piVar19) break;
    *(undefined1 *)(piVar19 + 1) = 0;
    *(undefined1 *)((int)piVar19 + 5) = 0;
    *(undefined1 *)((int)piVar19 + 6) = 0;
    piVar19 = piVar19 + 1;
  } while (piVar5 + 0x21 != piVar19);
  if (param_3 == 0) {
    uStack_12c = 0x101;
    uStack_148 = 0x101;
    uVar13 = 0;
  }
  else {
    uStack_12c = param_3 & 0xfffffff7;
    uVar13 = param_3 & 0x10;
    uStack_148 = param_3;
  }
  if (piVar5 < piVar5 + 0x11) {
    *(undefined2 *)piVar5 = 0;
    *(undefined1 *)((int)piVar5 + 2) = 0;
    piVar19 = piVar5;
    do {
      *(undefined1 *)((int)piVar19 + 3) = 0;
      if (piVar5 + 0x10 == piVar19) break;
      *(undefined1 *)(piVar19 + 1) = 0;
      *(undefined1 *)((int)piVar19 + 5) = 0;
      *(undefined1 *)((int)piVar19 + 6) = 0;
      piVar19 = piVar19 + 1;
    } while (piVar5 + 0x11 != piVar19);
  }
  piVar5[1] = iRam200c9dd4;
  piVar5[4] = iRam200c9de0;
  piVar5[5] = iRam200c9de4;
  iVar4 = iRam200c9dd0;
  uStack_13c = uStack_12c;
  if (iRam200c9dd0 != 0) {
    *piVar5 = iRam200c9dd0;
    iVar4 = (**(code **)(iVar4 + 8))(1);
    piVar5[6] = iVar4;
    uStack_13c = uStack_12c;
  }
  piVar5[0x11] = (int)piVar5;
  piVar5[0x12] = 0;
  piVar5[0x13] = 0;
  piVar5[0x14] = 0;
  piVar5[0x15] = 0;
  if (uVar13 != 0) {
    uStack_13c = uStack_13c | 0x44;
  }
  uVar13 = uStack_13c & 4;
  if ((uStack_13c & 3) == 0) {
    uStack_13c = uStack_13c | 2;
    if (uVar13 == 0) {
LAB_0c2dbd50:
      uStack_13c = uStack_13c & 0xfffffeff;
    }
    else {
LAB_0c2db6e4:
      uStack_13c = uStack_13c & 0xfffffefe | 2;
    }
  }
  else {
    if (uVar13 != 0) goto LAB_0c2db6e4;
    if ((int)(uStack_13c << 0x1f) < 0) {
      uStack_13c = uStack_13c & 0xfffffffd;
    }
    else if ((int)(uStack_13c << 0x1e) < 0) goto LAB_0c2dbd50;
  }
  uStack_12c = iRam200c9e40;
  if ((((uStack_13c & 0x80) == 0) && (param_2 != (char *)0x0)) &&
     (pcVar14 = param_2, *param_2 != '\0')) {
    do {
      if (pcVar14[1] == '\0') {
        pcVar14 = pcVar14 + 1;
        break;
      }
      if (pcVar14[2] == '\0') {
        pcVar14 = pcVar14 + 2;
        break;
      }
      if (pcVar14[3] == '\0') {
        pcVar14 = pcVar14 + 3;
        break;
      }
      pcVar14 = pcVar14 + 4;
    } while (*pcVar14 != '\0');
    if ((int)pcVar14 - (int)param_2 == 5) {
      iVar4 = FUN_0c2d1948(param_2,0x2cb50de4);
joined_r0x0c2db7a2:
      if (iVar4 == 0) goto LAB_0c2db7a4;
    }
    else if ((int)pcVar14 - (int)param_2 == 8) {
      iVar4 = FUN_0c2d1948(param_2,0x2cb50dec);
      goto joined_r0x0c2db7a2;
    }
    iStack_144 = FUN_0c2d2850(0x2cb47124,4);
    if ((iStack_144 == 0) && (iStack_144 = FUN_0c2d2850(0x2cb50df8,5), iStack_144 == 0)) {
LAB_0c2dbe80:
      FUN_0c2d3228(piVar5,0x2cb50e00);
      iVar4 = -0x11;
      goto LAB_0c2dbd14;
    }
    uStack_140 = (uStack_13c << 0x19) >> 0x1f;
    pcVar14 = param_2;
    do {
      if (pcVar14[1] == '\0') {
        pcVar14 = pcVar14 + (1 - (int)param_2);
        goto LAB_0c2db786;
      }
      if (pcVar14[2] == '\0') {
        pcVar14 = pcVar14 + (2 - (int)param_2);
        goto LAB_0c2db786;
      }
      if (pcVar14[3] == '\0') {
        pcVar14 = pcVar14 + (3 - (int)param_2);
        goto LAB_0c2db786;
      }
      pcVar14 = pcVar14 + 4;
    } while (*pcVar14 != '\0');
    pcVar14 = pcVar14 + -(int)param_2;
LAB_0c2db786:
    pcVar11 = pcVar14 + *(int *)(uStack_12c + 0xc) + 0x1f1;
    uVar17 = 0;
    bVar3 = false;
    uStack_134 = uStack_13c;
  }
  else {
LAB_0c2db7a4:
    iStack_144 = FUN_0c2d2850(0x2cb249ec,3);
    uStack_134 = uStack_13c | 0x80;
    if (iStack_144 == 0) goto LAB_0c2dbe80;
    uVar17 = 1;
    pcVar14 = (char *)0x0;
    pcVar11 = (char *)0x1f0;
    bVar3 = true;
    uStack_140 = 1;
  }
  uStack_13c = uStack_13c & 1;
  if ((*piVar5 != 0) && (piVar5[6] != 0)) {
    (**(code **)(*piVar5 + 0x10))();
  }
  puVar6 = (undefined4 *)FUN_0c2d0944(piVar5);
  if ((*piVar5 != 0) && (piVar5[6] != 0)) {
    (**(code **)(*piVar5 + 0x18))();
  }
  if (puVar6 == (undefined4 *)0x0) {
LAB_0c2dbe68:
    iVar4 = -1;
  }
  else {
    puVar18 = (undefined4 *)((int)puVar6 + (int)pcVar11);
    if ((((puVar6 < puVar18) &&
         (*(undefined1 *)puVar6 = 0, (undefined4 *)((int)puVar6 + 1) < puVar18)) &&
        (*(undefined1 *)((int)puVar6 + 1) = 0, (undefined4 *)((int)puVar6 + 2) < puVar18)) &&
       (*(undefined1 *)((int)puVar6 + 2) = 0, (undefined4 *)((int)puVar6 + 3) < puVar18)) {
      puVar18 = puVar6;
      do {
        *(undefined1 *)((int)puVar18 + 3) = 0;
        if ((((undefined4 *)((int)puVar6 + ((uint)(pcVar11 + -1) & 0xfffffffc)) == puVar18) ||
            (*(undefined1 *)(puVar18 + 1) = 0,
            (undefined4 *)((int)puVar6 + ((uint)(pcVar11 + -2) & 0xfffffffc)) == puVar18)) ||
           (*(undefined1 *)((int)puVar18 + 5) = 0,
           (undefined4 *)((int)puVar6 + ((uint)(pcVar11 + -3) & 0xfffffffc)) == puVar18)) break;
        *(undefined1 *)((int)puVar18 + 6) = 0;
        puVar18 = puVar18 + 1;
      } while ((undefined4 *)((int)puVar6 + ((uint)(pcVar11 + -4) & 0xfffffffc) + 4) != puVar18);
    }
    *puVar6 = piVar5;
    puVar6[1] = piVar5;
    piVar5[0x16] = (int)puVar6;
    puVar6[0x79] = 0x80;
    piVar19 = (int *)*puVar6;
    if ((*piVar19 != 0) && (piVar19[6] != 0)) {
      (**(code **)(*piVar19 + 0x10))();
    }
    puVar7 = (undefined2 *)FUN_0c2d0944(piVar19,0x200);
    if ((*piVar19 != 0) && (piVar19[6] != 0)) {
      (**(code **)(*piVar19 + 0x18))();
    }
    puVar6[0x78] = puVar7;
    if (puVar7 == (undefined2 *)0x0) {
LAB_0c2dbd08:
      iVar4 = -1;
    }
    else {
      *puVar7 = 0;
      *(undefined1 *)(puVar7 + 1) = 0;
      puVar8 = puVar7 + 0x100;
      puVar12 = puVar7 + 0xfe;
      do {
        *(undefined1 *)((int)puVar7 + 3) = 0;
        if (puVar12 == puVar7) break;
        *(undefined1 *)(puVar7 + 2) = 0;
        *(undefined1 *)((int)puVar7 + 5) = 0;
        *(undefined1 *)(puVar7 + 3) = 0;
        puVar7 = puVar7 + 2;
      } while (puVar8 != puVar7);
      puVar6[0x6c] = uVar17;
      puVar6[0x6e] = uStack_140;
      puVar6[0x6d] = uStack_13c;
      puVar6[0x52] = uStack_134;
      puVar6[5] = uStack_12c;
      if (*(short *)((int)puVar6 + 0x142) == 0x13c4) {
LAB_0c2db97c:
        if (puVar6 + 0x51 < puVar6 + 0x52) {
          cVar2 = *(char *)(puVar6 + 0x10);
          bVar24 = cVar2 + 1;
          bVar1 = *(byte *)((int)puVar6 + bVar24 + 0x42);
          uVar13 = (uint)*(byte *)((int)puVar6 + 0x41) + (uint)bVar1 & 0xff;
          *(undefined1 *)((int)puVar6 + bVar24 + 0x42) =
               *(undefined1 *)((int)puVar6 + uVar13 + 0x42);
          *(byte *)((int)puVar6 + uVar13 + 0x42) = bVar1;
          bVar25 = cVar2 + 2;
          *(undefined1 *)(puVar6 + 0x51) =
               *(undefined1 *)
                ((int)puVar6 +
                ((uint)bVar1 + (uint)*(byte *)((int)puVar6 + bVar24 + 0x42) & 0xff) + 0x42);
          bVar1 = *(byte *)((int)puVar6 + bVar25 + 0x42);
          uVar13 = uVar13 + bVar1 & 0xff;
          *(undefined1 *)((int)puVar6 + bVar25 + 0x42) =
               *(undefined1 *)((int)puVar6 + uVar13 + 0x42);
          *(byte *)((int)puVar6 + uVar13 + 0x42) = bVar1;
          bVar26 = cVar2 + 3;
          *(undefined1 *)((int)puVar6 + 0x145) =
               *(undefined1 *)
                ((int)puVar6 +
                ((uint)bVar1 + (uint)*(byte *)((int)puVar6 + bVar25 + 0x42) & 0xff) + 0x42);
          bVar1 = *(byte *)((int)puVar6 + bVar26 + 0x42);
          bVar24 = cVar2 + 4;
          uVar13 = uVar13 + bVar1 & 0xff;
          *(undefined1 *)((int)puVar6 + bVar26 + 0x42) =
               *(undefined1 *)((int)puVar6 + uVar13 + 0x42);
          *(byte *)((int)puVar6 + uVar13 + 0x42) = bVar1;
          *(undefined1 *)((int)puVar6 + 0x146) =
               *(undefined1 *)
                ((int)puVar6 +
                ((uint)bVar1 + (uint)*(byte *)((int)puVar6 + bVar26 + 0x42) & 0xff) + 0x42);
          *(byte *)(puVar6 + 0x10) = bVar24;
          bVar1 = *(byte *)((int)puVar6 + bVar24 + 0x42);
          uVar13 = uVar13 + bVar1;
          uVar21 = uVar13 & 0xff;
          *(char *)((int)puVar6 + 0x41) = (char)uVar13;
          *(undefined1 *)((int)puVar6 + bVar24 + 0x42) =
               *(undefined1 *)((int)puVar6 + uVar21 + 0x42);
          *(byte *)((int)puVar6 + uVar21 + 0x42) = bVar1;
          *(undefined1 *)((int)puVar6 + 0x147) =
               *(undefined1 *)
                ((int)puVar6 +
                ((uint)bVar1 + (uint)*(byte *)((int)puVar6 + bVar24 + 0x42) & 0xff) + 0x42);
        }
      }
      else {
        iVar4 = rest_total_time_label(abStack_128,0x100,0);
        if (iVar4 == 0) {
          pbVar15 = (byte *)((int)puVar6 + 0x41);
          *(undefined2 *)(puVar6 + 0x10) = 0;
          iVar4 = 0;
          pbVar20 = pbVar15;
          do {
            pbVar20 = pbVar20 + 1;
            *pbVar20 = (byte)iVar4;
            iVar4 = iVar4 + 1;
          } while (iVar4 != 0x100);
          uVar13 = 0;
          pbVar20 = (byte *)((int)&uStack_12c + 3);
          do {
            pbVar15 = pbVar15 + 1;
            bVar24 = *pbVar15;
            pbVar20 = pbVar20 + 1;
            uVar21 = (uint)*pbVar20 + (uint)bVar24 + uVar13;
            uVar13 = uVar21 & 0xff;
            *(char *)((int)puVar6 + 0x41) = (char)uVar21;
            bVar1 = *(byte *)((int)puVar6 + uVar13 + 0x42);
            *(byte *)((int)puVar6 + uVar13 + 0x42) = bVar24;
            *pbVar15 = bVar1;
          } while ((byte *)((int)puVar6 + 0x141) != pbVar15);
          *(undefined2 *)((int)puVar6 + 0x142) = 0x13c4;
          goto LAB_0c2db97c;
        }
        if (*(short *)((int)puVar6 + 0x142) == 0x13c4) goto LAB_0c2db97c;
      }
      puVar6[0x7b] = 0xffffffff;
      if (!bVar3) {
        pcVar11 = (char *)(puVar6 + 0x7c);
        puVar6[3] = pcVar11;
        if (*(code **)(uStack_12c + 0x1c) == (code *)0x0) {
LAB_0c2dba7a:
          pcVar14 = pcVar11;
          if (*pcVar11 == '\0') {
            pcVar11 = (char *)0x12;
            pcVar14 = (char *)0x0;
          }
          else {
            do {
              if (pcVar14[1] == '\0') {
                pcVar14 = pcVar14 + (1 - (int)pcVar11);
                pcVar11 = pcVar14 + 0x12;
                goto LAB_0c2dbacc;
              }
              if (pcVar14[2] == '\0') {
                pcVar14 = pcVar14 + (2 - (int)pcVar11);
                pcVar11 = pcVar14 + 0x12;
                goto LAB_0c2dbacc;
              }
              if (pcVar14[3] == '\0') {
                pcVar14 = pcVar14 + (3 - (int)pcVar11);
                pcVar11 = pcVar14 + 0x12;
                goto LAB_0c2dbacc;
              }
              pcVar14 = pcVar14 + 4;
            } while (*pcVar14 != '\0');
            pcVar14 = pcVar14 + -(int)pcVar11;
            pcVar11 = pcVar14 + 0x12;
          }
        }
        else {
          iVar4 = (**(code **)(uStack_12c + 0x1c))
                            (uStack_12c,param_2,pcVar14 + *(int *)(uStack_12c + 0xc));
          if (iVar4 == 0) {
            pcVar11 = (char *)puVar6[3];
            goto LAB_0c2dba7a;
          }
          iVar4 = puVar6[3];
          if ((param_2 != (char *)0x0) && (iVar4 != 0)) {
            FUN_0c2d151c(param_2,iVar4,pcVar14);
            iVar4 = puVar6[3];
          }
          pcVar11 = pcVar14 + 0x12;
          pcVar14[iVar4] = '\0';
        }
LAB_0c2dbacc:
        piVar19 = (int *)*puVar6;
        if ((*piVar19 != 0) && (piVar19[6] != 0)) {
          (**(code **)(*piVar19 + 0x10))();
        }
        iVar4 = FUN_0c2d0944(piVar19,pcVar11);
        if ((*piVar19 != 0) && (piVar19[6] != 0)) {
          (**(code **)(*piVar19 + 0x18))();
        }
        puVar6[4] = iVar4;
        if (iVar4 == 0) goto LAB_0c2dbd08;
        if (puVar6[3] == 0) {
          pcVar11 = pcVar14 + iVar4;
LAB_0c2dbb1e:
          FUN_0c2d151c(0x2cb50e34,pcVar11,0x10);
          pcVar11 = pcVar14 + puVar6[4];
        }
        else {
          FUN_0c2d151c(puVar6[3],iVar4,pcVar14);
          pcVar11 = pcVar14 + puVar6[4];
          if (pcVar11 != (char *)0x0) goto LAB_0c2dbb1e;
        }
        pcVar11[0x10] = '\0';
      }
      iVar4 = FUN_0c2d63a0(puVar6,iStack_144);
      if (iVar4 == 0) {
        if (puVar6[0x6c] == 0) {
          uVar17 = 0;
          uVar23 = 0;
        }
        else {
          uVar17 = 4;
          uVar23 = 5;
        }
        puVar6[0x69] = uVar23;
        puVar6[0x6a] = uVar17;
        piVar5[0x17] = 0;
        if (iRam20103ab0 != -0x15eb6a46) {
          if (iRam20103aa4 == 0) {
            FUN_0c2d102c(6,0x2ccfe38c);
            if (uRam20103aa0 != 1) goto LAB_0c2dbb6c;
            if (iRam20103ab0 != -0x15eb6a46) goto LAB_0c2dbe10;
          }
          else {
            if (uRam20103aa0 == 1) {
LAB_0c2dbe10:
              if (iRam20103a58 != 0) {
LAB_0c2dbe16:
                iRam20103ab0 = -0x15eb6a46;
                goto LAB_0c2dbbc4;
              }
              iVar4 = FUN_0c2d102c(1,0);
              if (iVar4 != 0) goto LAB_0c2dbd14;
              if (uRam20103aa0 < 2) goto LAB_0c2dbe16;
              iVar4 = 0;
              iVar9 = 0;
LAB_0c2dbb9e:
              uStack_12c = iRam20103a98;
              iVar10 = (**(code **)(iRam20103a98 + 8))(1);
              if (iVar10 == 0) {
                if (iVar9 != 0) {
                  (**(code **)(iVar4 + 0x18))(iVar9);
                }
                iVar4 = -0x17;
                goto LAB_0c2dbd14;
              }
              iRam20103a54 = uStack_12c;
              iRam20103ab0 = -0x15eb6a46;
              iRam20103a6c = iVar10;
              if (iVar9 == 0) goto LAB_0c2dbbc4;
            }
            else {
LAB_0c2dbb6c:
              if (iRam20103a98 == 0) {
                iVar4 = FUN_0c2d102c(3,0x2ccfe454);
                if (iVar4 != 0) goto LAB_0c2dbd14;
                pcVar22 = (code *)&UNK_0c3913fd;
                iVar4 = 0x2ccfe454;
              }
              else {
                pcVar22 = *(code **)(iRam20103a98 + 8);
                iVar4 = iRam20103a98;
              }
              iVar9 = (*pcVar22)(3);
              if (iVar9 == 0) {
                iVar4 = -0x18;
                goto LAB_0c2dbd14;
              }
              (**(code **)(iVar4 + 0x10))();
              if (iRam20103ab0 != -0x15eb6a46) {
                if ((iRam20103a58 == 0) && (iVar10 = FUN_0c2d102c(1), iVar10 != 0)) {
                  uStack_12c = iVar10;
                  (**(code **)(iVar4 + 0x18))(iVar9);
                  iVar4 = uStack_12c;
                  goto LAB_0c2dbd14;
                }
                if (1 < uRam20103aa0) goto LAB_0c2dbb9e;
                iRam20103ab0 = -0x15eb6a46;
              }
            }
            (**(code **)(iVar4 + 0x18))(iVar9);
          }
        }
LAB_0c2dbbc4:
        piVar19 = (int *)FUN_0c2d0a58(0x20103a54,0x7c);
        if (piVar19 == (int *)0x0) goto LAB_0c2dbe68;
        *(undefined2 *)piVar19 = 0;
        *(undefined1 *)((int)piVar19 + 2) = 0;
        piVar16 = piVar19;
        do {
          *(undefined1 *)((int)piVar16 + 3) = 0;
          if (piVar16 == piVar19 + 0x1e) break;
          *(undefined1 *)(piVar16 + 1) = 0;
          *(undefined1 *)((int)piVar16 + 5) = 0;
          *(undefined1 *)((int)piVar16 + 6) = 0;
          piVar16 = piVar16 + 1;
        } while (piVar16 != piVar19 + 0x1f);
        piVar19[0x1e] = -0x78b4329;
        if (piVar19 < piVar19 + 0x11) {
          *(undefined2 *)piVar19 = 0;
          *(undefined1 *)((int)piVar19 + 2) = 0;
          piVar16 = piVar19;
          do {
            *(undefined1 *)((int)piVar16 + 3) = 0;
            if (piVar16 == piVar19 + 0x10) break;
            *(undefined1 *)(piVar16 + 1) = 0;
            *(undefined1 *)((int)piVar16 + 5) = 0;
            *(undefined1 *)((int)piVar16 + 6) = 0;
            piVar16 = piVar16 + 1;
          } while (piVar19 + 0x11 != piVar16);
        }
        piVar19[1] = iRam20103a58;
        piVar19[4] = iRam20103a64;
        piVar19[5] = iRam20103a68;
        iVar4 = iRam20103a54;
        if (iRam20103a54 != 0) {
          *piVar19 = iRam20103a54;
          iVar4 = (**(code **)(iVar4 + 8))(1);
          piVar19[6] = iVar4;
          if (iVar4 != 0) goto LAB_0c2dbc42;
          iVar4 = -0x17;
LAB_0c2dbda0:
          FUN_0c2d1b74(piVar19);
          FUN_0c2d1c10(0x20103a54,piVar19);
          goto LAB_0c2dbd14;
        }
LAB_0c2dbc42:
        piVar19[0x14] = (int)piVar19;
        piVar19[0x12] = (int)&UNK_0c392f81;
        piVar19[0x13] = (int)(piVar19 + 0x14);
        iVar4 = iRam20103aa4;
        piVar19[0x15] = 0;
        piVar19[0x16] = 0;
        piVar19[0x11] = iVar4;
        uVar13 = uRam20103aa0;
        piVar19[0x17] = 0;
        piVar19[0x18] = 0;
        if (1 < uVar13) {
          iVar4 = (**(code **)(iRam20103a98 + 8))(2);
          piVar19[0x19] = iVar4;
          if (iVar4 == 0) {
            iVar4 = -1;
            goto LAB_0c2dbda0;
          }
        }
        if (iRam20103a9c == 0) {
          if (piRam20103aac == (int *)0x0) {
            iRam20103aa8 = iRam20103aa8 + 1;
            piRam20103aac = piVar19;
          }
          else {
            piVar19[0x1c] = (int)piRam20103aac;
            piRam20103aac[0x1d] = (int)piVar19;
            iRam20103aa8 = iRam20103aa8 + 1;
            piRam20103aac = piVar19;
          }
        }
        else {
          (**(code **)(iRam20103a98 + 0x10))();
          iVar4 = iRam20103a9c;
          if (piRam20103aac != (int *)0x0) {
            piVar19[0x1c] = (int)piRam20103aac;
            piRam20103aac[0x1d] = (int)piVar19;
          }
          iRam20103aa8 = iRam20103aa8 + 1;
          piRam20103aac = piVar19;
          if (iVar4 != 0) {
            (**(code **)(iRam20103a98 + 0x18))();
          }
        }
        piVar5[0x17] = (int)piVar19;
        if (((int)(uStack_148 << 0x1a) < 0) || (uRam200c9e1c < 2)) {
LAB_0c2dbcbc:
          if (iRam200c9e18 == 0) {
            if (piRam200c9e48 == (int *)0x0) {
              iRam200c9e44 = iRam200c9e44 + 1;
              piRam200c9e48 = piVar5;
            }
            else {
              piVar5[0x1e] = (int)piRam200c9e48;
              iRam200c9e44 = iRam200c9e44 + 1;
              puVar6 = (undefined4 *)((int)piRam200c9e48 + 0x7c);
              piRam200c9e48 = piVar5;
              *puVar6 = piVar5;
            }
          }
          else {
            (**(code **)(iRam200c9e14 + 0x10))();
            iVar4 = iRam200c9e18;
            if (piRam200c9e48 != (int *)0x0) {
              piVar5[0x1e] = (int)piRam200c9e48;
              *(int **)((int)piRam200c9e48 + 0x7c) = piVar5;
            }
            iRam200c9e44 = iRam200c9e44 + 1;
            piRam200c9e48 = piVar5;
            if (iVar4 != 0) {
              (**(code **)(iRam200c9e14 + 0x18))();
            }
          }
          piVar5[0x20] = -0x2483d8ee;
          *param_1 = piVar5;
          return 0;
        }
        iVar4 = (**(code **)(iRam200c9e14 + 8))(2);
        piVar5[0x1a] = iVar4;
        if (iVar4 != 0) goto LAB_0c2dbcbc;
        goto LAB_0c2dbe68;
      }
    }
    FUN_0c2d1f94(piVar5,puVar6);
  }
LAB_0c2dbd14:
  FUN_0c2d1b74(piVar5);
  FUN_0c2d1c10(0x200c9dd0,piVar5);
  return iVar4;
}


