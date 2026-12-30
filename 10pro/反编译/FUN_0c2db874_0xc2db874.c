// FUN_0c2db874 @ 0xc2db874  (thumb)

int FUN_0c2db874(void)

{
  byte bVar1;
  char cVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  code *pcVar9;
  int iVar10;
  byte *pbVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 in_r3;
  int *piVar14;
  uint uVar15;
  char *pcVar16;
  undefined4 uVar17;
  undefined4 *unaff_r4;
  char *unaff_r5;
  char *pcVar18;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  undefined4 unaff_r11;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte *pbVar22;
  
  unaff_r4[0x79] = in_r3;
  piVar14 = (int *)*unaff_r4;
  if ((*piVar14 != 0) && (piVar14[6] != 0)) {
    pcVar9 = *(code **)(*piVar14 + 0x10);
    unaff_r7[4] = (int)piVar14;
    (*pcVar9)();
    piVar14 = (int *)unaff_r7[4];
  }
  unaff_r7[4] = (int)piVar14;
  puVar3 = (undefined2 *)FUN_0c2d0944(piVar14,0x200);
  iVar10 = *(int *)unaff_r7[4];
  if ((iVar10 != 0) && (((int *)unaff_r7[4])[6] != 0)) {
    pcVar9 = *(code **)(iVar10 + 0x18);
    unaff_r7[4] = (int)puVar3;
    (*pcVar9)();
    puVar3 = (undefined2 *)unaff_r7[4];
  }
  unaff_r4[0x78] = puVar3;
  if (puVar3 == (undefined2 *)0x0) {
LAB_0c2dbd08:
    iVar10 = -1;
  }
  else {
    *puVar3 = 0;
    *(undefined1 *)(puVar3 + 1) = 0;
    puVar4 = puVar3 + 0x100;
    puVar8 = puVar3 + 0xfe;
    do {
      *(undefined1 *)((int)puVar3 + 3) = 0;
      if (puVar8 == puVar3) break;
      *(undefined1 *)(puVar3 + 2) = 0;
      *(undefined1 *)((int)puVar3 + 5) = 0;
      *(undefined1 *)(puVar3 + 3) = 0;
      puVar3 = puVar3 + 2;
    } while (puVar4 != puVar3);
    unaff_r4[0x6c] = unaff_r11;
    unaff_r4[0x6e] = unaff_r7[2];
    unaff_r4[0x6d] = unaff_r7[3];
    unaff_r4[0x52] = unaff_r7[5];
    unaff_r4[5] = unaff_r7[7];
    if (*(short *)((int)unaff_r4 + 0x142) == 0x13c4) {
LAB_0c2db97c:
      if (unaff_r4 + 0x51 < unaff_r4 + 0x52) {
        cVar2 = *(char *)(unaff_r4 + 0x10);
        bVar19 = cVar2 + 1;
        bVar1 = *(byte *)((int)unaff_r4 + bVar19 + 0x42);
        uVar5 = (uint)*(byte *)((int)unaff_r4 + 0x41) + (uint)bVar1 & 0xff;
        *(undefined1 *)((int)unaff_r4 + bVar19 + 0x42) =
             *(undefined1 *)((int)unaff_r4 + uVar5 + 0x42);
        *(byte *)((int)unaff_r4 + uVar5 + 0x42) = bVar1;
        bVar20 = cVar2 + 2;
        *(undefined1 *)(unaff_r4 + 0x51) =
             *(undefined1 *)
              ((int)unaff_r4 +
              ((uint)bVar1 + (uint)*(byte *)((int)unaff_r4 + bVar19 + 0x42) & 0xff) + 0x42);
        bVar1 = *(byte *)((int)unaff_r4 + bVar20 + 0x42);
        uVar5 = uVar5 + bVar1 & 0xff;
        *(undefined1 *)((int)unaff_r4 + bVar20 + 0x42) =
             *(undefined1 *)((int)unaff_r4 + uVar5 + 0x42);
        *(byte *)((int)unaff_r4 + uVar5 + 0x42) = bVar1;
        bVar21 = cVar2 + 3;
        *(undefined1 *)((int)unaff_r4 + 0x145) =
             *(undefined1 *)
              ((int)unaff_r4 +
              ((uint)bVar1 + (uint)*(byte *)((int)unaff_r4 + bVar20 + 0x42) & 0xff) + 0x42);
        bVar1 = *(byte *)((int)unaff_r4 + bVar21 + 0x42);
        bVar19 = cVar2 + 4;
        uVar5 = uVar5 + bVar1 & 0xff;
        *(undefined1 *)((int)unaff_r4 + bVar21 + 0x42) =
             *(undefined1 *)((int)unaff_r4 + uVar5 + 0x42);
        *(byte *)((int)unaff_r4 + uVar5 + 0x42) = bVar1;
        *(undefined1 *)((int)unaff_r4 + 0x146) =
             *(undefined1 *)
              ((int)unaff_r4 +
              ((uint)bVar1 + (uint)*(byte *)((int)unaff_r4 + bVar21 + 0x42) & 0xff) + 0x42);
        *(byte *)(unaff_r4 + 0x10) = bVar19;
        bVar1 = *(byte *)((int)unaff_r4 + bVar19 + 0x42);
        uVar5 = uVar5 + bVar1;
        uVar15 = uVar5 & 0xff;
        *(char *)((int)unaff_r4 + 0x41) = (char)uVar5;
        *(undefined1 *)((int)unaff_r4 + bVar19 + 0x42) =
             *(undefined1 *)((int)unaff_r4 + uVar15 + 0x42);
        *(byte *)((int)unaff_r4 + uVar15 + 0x42) = bVar1;
        *(undefined1 *)((int)unaff_r4 + 0x147) =
             *(undefined1 *)
              ((int)unaff_r4 +
              ((uint)bVar1 + (uint)*(byte *)((int)unaff_r4 + bVar19 + 0x42) & 0xff) + 0x42);
      }
    }
    else {
      iVar10 = rest_total_time_label(unaff_r7 + 8,0x100,0);
      if (iVar10 == 0) {
        pbVar11 = (byte *)((int)unaff_r4 + 0x41);
        *(undefined2 *)(unaff_r4 + 0x10) = 0;
        iVar10 = 0;
        pbVar22 = pbVar11;
        do {
          pbVar22 = pbVar22 + 1;
          *pbVar22 = (byte)iVar10;
          iVar10 = iVar10 + 1;
        } while (iVar10 != 0x100);
        uVar5 = 0;
        pbVar22 = (byte *)((int)unaff_r7 + 0x1f);
        do {
          pbVar11 = pbVar11 + 1;
          bVar19 = *pbVar11;
          pbVar22 = pbVar22 + 1;
          uVar15 = (uint)*pbVar22 + (uint)bVar19 + uVar5;
          uVar5 = uVar15 & 0xff;
          *(char *)((int)unaff_r4 + 0x41) = (char)uVar15;
          bVar1 = *(byte *)((int)unaff_r4 + uVar5 + 0x42);
          *(byte *)((int)unaff_r4 + uVar5 + 0x42) = bVar19;
          *pbVar11 = bVar1;
        } while ((byte *)((int)unaff_r4 + 0x141) != pbVar11);
        *(undefined2 *)((int)unaff_r4 + 0x142) = 0x13c4;
        goto LAB_0c2db97c;
      }
      if (*(short *)((int)unaff_r4 + 0x142) == 0x13c4) goto LAB_0c2db97c;
    }
    unaff_r4[0x7b] = 0xffffffff;
    if (unaff_r7[6] == 0) {
      iVar10 = unaff_r7[7];
      pcVar16 = (char *)(unaff_r4 + 0x7c);
      unaff_r4[3] = pcVar16;
      if (*(code **)(iVar10 + 0x1c) == (code *)0x0) {
LAB_0c2dba7a:
        pcVar18 = pcVar16;
        if (*pcVar16 == '\0') {
          pcVar16 = (char *)0x12;
          unaff_r5 = (char *)0x0;
        }
        else {
          do {
            if (pcVar18[1] == '\0') {
              unaff_r5 = pcVar18 + (1 - (int)pcVar16);
              pcVar16 = unaff_r5 + 0x12;
              goto LAB_0c2dbacc;
            }
            if (pcVar18[2] == '\0') {
              unaff_r5 = pcVar18 + (2 - (int)pcVar16);
              pcVar16 = unaff_r5 + 0x12;
              goto LAB_0c2dbacc;
            }
            if (pcVar18[3] == '\0') {
              unaff_r5 = pcVar18 + (3 - (int)pcVar16);
              pcVar16 = unaff_r5 + 0x12;
              goto LAB_0c2dbacc;
            }
            pcVar18 = pcVar18 + 4;
          } while (*pcVar18 != '\0');
          unaff_r5 = pcVar18 + -(int)pcVar16;
          pcVar16 = unaff_r5 + 0x12;
        }
      }
      else {
        iVar10 = (**(code **)(iVar10 + 0x1c))();
        if (iVar10 == 0) {
          pcVar16 = (char *)unaff_r4[3];
          goto LAB_0c2dba7a;
        }
        iVar10 = unaff_r4[3];
        if ((unaff_r9 != 0) && (iVar10 != 0)) {
          FUN_0c2d151c();
          iVar10 = unaff_r4[3];
        }
        pcVar16 = unaff_r5 + 0x12;
        unaff_r5[iVar10] = '\0';
      }
LAB_0c2dbacc:
      piVar14 = (int *)*unaff_r4;
      if ((*piVar14 != 0) && (piVar14[6] != 0)) {
        (**(code **)(*piVar14 + 0x10))();
      }
      iVar10 = FUN_0c2d0944(piVar14,pcVar16);
      if ((*piVar14 != 0) && (piVar14[6] != 0)) {
        (**(code **)(*piVar14 + 0x18))();
      }
      unaff_r4[4] = iVar10;
      if (iVar10 == 0) goto LAB_0c2dbd08;
      if (unaff_r4[3] == 0) {
        pcVar16 = unaff_r5 + iVar10;
LAB_0c2dbb1e:
        FUN_0c2d151c(0x2cb50e34,pcVar16,0x10);
        pcVar16 = unaff_r5 + unaff_r4[4];
      }
      else {
        FUN_0c2d151c(unaff_r4[3],iVar10,unaff_r5);
        pcVar16 = unaff_r5 + unaff_r4[4];
        if (pcVar16 != (char *)0x0) goto LAB_0c2dbb1e;
      }
      pcVar16[0x10] = '\0';
    }
    iVar10 = FUN_0c2d63a0();
    if (iVar10 == 0) {
      if (unaff_r4[0x6c] == 0) {
        uVar13 = 0;
        uVar17 = 0;
      }
      else {
        uVar13 = 4;
        uVar17 = 5;
      }
      unaff_r4[0x69] = uVar17;
      unaff_r4[0x6a] = uVar13;
      *(undefined4 *)(unaff_r6 + 0x5c) = 0;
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
            iVar10 = FUN_0c2d102c(1,0);
            if (iVar10 != 0) goto LAB_0c2dbd14;
            if (uRam20103aa0 < 2) goto LAB_0c2dbe16;
            iVar10 = 0;
            iVar6 = 0;
LAB_0c2dbb9e:
            pcVar9 = *(code **)(iRam20103a98 + 8);
            unaff_r7[7] = iRam20103a98;
            iVar7 = (*pcVar9)(1);
            if (iVar7 == 0) {
              if (iVar6 != 0) {
                (**(code **)(iVar10 + 0x18))(iVar6);
              }
              iVar10 = -0x17;
              goto LAB_0c2dbd14;
            }
            iRam20103ab0 = -0x15eb6a46;
            iRam20103a54 = unaff_r7[7];
            iRam20103a6c = iVar7;
            if (iVar6 == 0) goto LAB_0c2dbbc4;
          }
          else {
LAB_0c2dbb6c:
            if (iRam20103a98 == 0) {
              iVar10 = FUN_0c2d102c(3,0x2ccfe454);
              if (iVar10 != 0) goto LAB_0c2dbd14;
              pcVar9 = (code *)&UNK_0c3913fd;
              iVar10 = 0x2ccfe454;
            }
            else {
              pcVar9 = *(code **)(iRam20103a98 + 8);
              iVar10 = iRam20103a98;
            }
            iVar6 = (*pcVar9)(3);
            if (iVar6 == 0) {
              iVar10 = -0x18;
              goto LAB_0c2dbd14;
            }
            (**(code **)(iVar10 + 0x10))();
            if (iRam20103ab0 != -0x15eb6a46) {
              if ((iRam20103a58 == 0) && (iVar7 = FUN_0c2d102c(1), iVar7 != 0)) {
                unaff_r7[7] = iVar7;
                (**(code **)(iVar10 + 0x18))(iVar6);
                iVar10 = unaff_r7[7];
                goto LAB_0c2dbd14;
              }
              if (1 < uRam20103aa0) goto LAB_0c2dbb9e;
              iRam20103ab0 = -0x15eb6a46;
            }
          }
          (**(code **)(iVar10 + 0x18))(iVar6);
        }
      }
LAB_0c2dbbc4:
      piVar14 = (int *)FUN_0c2d0a58(0x20103a54,0x7c);
      if (piVar14 != (int *)0x0) {
        *(undefined2 *)piVar14 = 0;
        *(undefined1 *)((int)piVar14 + 2) = 0;
        piVar12 = piVar14;
        do {
          *(undefined1 *)((int)piVar12 + 3) = 0;
          if (piVar12 == piVar14 + 0x1e) break;
          *(undefined1 *)(piVar12 + 1) = 0;
          *(undefined1 *)((int)piVar12 + 5) = 0;
          *(undefined1 *)((int)piVar12 + 6) = 0;
          piVar12 = piVar12 + 1;
        } while (piVar12 != piVar14 + 0x1f);
        piVar14[0x1e] = -0x78b4329;
        if (piVar14 < piVar14 + 0x11) {
          *(undefined2 *)piVar14 = 0;
          *(undefined1 *)((int)piVar14 + 2) = 0;
          piVar12 = piVar14;
          do {
            *(undefined1 *)((int)piVar12 + 3) = 0;
            if (piVar12 == piVar14 + 0x10) break;
            *(undefined1 *)(piVar12 + 1) = 0;
            *(undefined1 *)((int)piVar12 + 5) = 0;
            *(undefined1 *)((int)piVar12 + 6) = 0;
            piVar12 = piVar12 + 1;
          } while (piVar14 + 0x11 != piVar12);
        }
        piVar14[1] = iRam20103a58;
        piVar14[4] = iRam20103a64;
        piVar14[5] = iRam20103a68;
        iVar10 = iRam20103a54;
        if (iRam20103a54 != 0) {
          *piVar14 = iRam20103a54;
          iVar10 = (**(code **)(iVar10 + 8))(1);
          piVar14[6] = iVar10;
          if (iVar10 != 0) goto LAB_0c2dbc42;
          iVar10 = -0x17;
LAB_0c2dbda0:
          FUN_0c2d1b74(piVar14);
          FUN_0c2d1c10(0x20103a54,piVar14);
          goto LAB_0c2dbd14;
        }
LAB_0c2dbc42:
        piVar14[0x14] = (int)piVar14;
        piVar14[0x12] = (int)&UNK_0c392f81;
        piVar14[0x13] = (int)(piVar14 + 0x14);
        iVar10 = iRam20103aa4;
        piVar14[0x15] = 0;
        piVar14[0x16] = 0;
        piVar14[0x11] = iVar10;
        uVar5 = uRam20103aa0;
        piVar14[0x17] = 0;
        piVar14[0x18] = 0;
        if (1 < uVar5) {
          iVar10 = (**(code **)(iRam20103a98 + 8))(2);
          piVar14[0x19] = iVar10;
          if (iVar10 == 0) {
            iVar10 = -1;
            goto LAB_0c2dbda0;
          }
        }
        if (iRam20103a9c == 0) {
          if (piRam20103aac == (int *)0x0) {
            iRam20103aa8 = iRam20103aa8 + 1;
            piRam20103aac = piVar14;
          }
          else {
            piVar14[0x1c] = (int)piRam20103aac;
            piRam20103aac[0x1d] = (int)piVar14;
            iRam20103aa8 = iRam20103aa8 + 1;
            piRam20103aac = piVar14;
          }
        }
        else {
          (**(code **)(iRam20103a98 + 0x10))();
          iVar10 = iRam20103a9c;
          if (piRam20103aac != (int *)0x0) {
            piVar14[0x1c] = (int)piRam20103aac;
            piRam20103aac[0x1d] = (int)piVar14;
          }
          iRam20103aa8 = iRam20103aa8 + 1;
          piRam20103aac = piVar14;
          if (iVar10 != 0) {
            (**(code **)(iRam20103a98 + 0x18))();
          }
        }
        iVar10 = *unaff_r7;
        *(int **)(unaff_r6 + 0x5c) = piVar14;
        if ((iVar10 << 0x1a < 0) || (*(uint *)(unaff_r8 + 0x4c) < 2)) {
LAB_0c2dbcbc:
          if (*(int *)(unaff_r8 + 0x48) == 0) {
            iVar10 = *(int *)(unaff_r8 + 0x78);
            if (iVar10 == 0) {
              *(int *)(unaff_r8 + 0x78) = unaff_r6;
              *(int *)(unaff_r8 + 0x74) = *(int *)(unaff_r8 + 0x74) + 1;
            }
            else {
              iVar6 = *(int *)(unaff_r8 + 0x74);
              *(int *)(unaff_r6 + 0x78) = iVar10;
              *(int *)(unaff_r8 + 0x74) = iVar6 + 1;
              *(int *)(unaff_r8 + 0x78) = unaff_r6;
              *(int *)(iVar10 + 0x7c) = unaff_r6;
            }
          }
          else {
            (**(code **)(*(int *)(unaff_r8 + 0x44) + 0x10))();
            iVar6 = *(int *)(unaff_r8 + 0x78);
            iVar10 = *(int *)(unaff_r8 + 0x48);
            if (iVar6 != 0) {
              *(int *)(unaff_r6 + 0x78) = iVar6;
              *(int *)(iVar6 + 0x7c) = unaff_r6;
            }
            *(int *)(unaff_r8 + 0x78) = unaff_r6;
            *(int *)(unaff_r8 + 0x74) = *(int *)(unaff_r8 + 0x74) + 1;
            if (iVar10 != 0) {
              (**(code **)(*(int *)(unaff_r8 + 0x44) + 0x18))();
            }
          }
          *(undefined4 *)(unaff_r6 + 0x80) = 0xdb7c2712;
          *unaff_r10 = unaff_r6;
          return 0;
        }
        iVar10 = (**(code **)(*(int *)(unaff_r8 + 0x44) + 8))(2);
        *(int *)(unaff_r6 + 0x68) = iVar10;
        if (iVar10 != 0) goto LAB_0c2dbcbc;
      }
      iVar10 = -1;
      goto LAB_0c2dbd14;
    }
  }
  FUN_0c2d1f94();
LAB_0c2dbd14:
  FUN_0c2d1b74();
  FUN_0c2d1c10(0x200c9dd0);
  return iVar10;
}


