// FUN_0c3a40a8 @ 0xc3a40a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0c3a40a8(undefined4 *param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  short sVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined1 uVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int *piVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  int *piVar24;
  bool bVar25;
  longlong lVar26;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  *param_1 = 0x2cd13150;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[10] = 0xffffffff;
  func_0x0c4c8980(param_1 + 0xc,0,0x20);
  piVar24 = param_1 + 0x18;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = piVar24;
  func_0x0c4c8980(param_1 + 0x1a,0,0x80);
  func_0x0c4c8980(param_1 + 0x3a,0,0x128);
  func_0x0c4c8980(param_1 + 0x84,0,0xdc);
  func_0x0c4c8980(param_1 + 0xbc,0,200);
  param_1[0xf6] = param_1 + 0xbf;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xf2) = 0;
  *(undefined8 *)(param_1 + 0xf4) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  param_1[0xee] = 0;
  *(undefined1 *)(param_1 + 0xef) = 1;
  param_1[0xf7] = 0;
  func_0x0c4c8980(param_1 + 0xfa,0,0xdc);
  func_0x0c4c8980(param_1 + 0x132,0,0x108);
  param_1[0x174] = 1000;
  param_1[0x175] = 0;
  param_1[0x176] = 0;
  param_1[0x177] = 0;
  param_1[0x178] = 0;
  param_1[0x179] = 0;
  param_1[0x17e] = 0;
  param_1[0x17f] = 0;
  uVar2 = *(undefined2 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x182) = 0;
  *(undefined8 *)(param_1 + 0x184) = 0;
  *(undefined8 *)(param_1 + 0x186) = 0;
  *(undefined1 *)(param_1 + 0x188) = 0;
  *(undefined2 *)(param_1 + 0x18e) = 0;
  param_1[399] = 0;
  *(undefined1 *)((int)param_1 + 0x11f) = 0xff;
  *(undefined1 *)(param_1 + 0x47) = 0xff;
  *(undefined2 *)(param_1 + 0x62) = 0xffff;
  param_1[0x51] = 0xc77fff00;
  param_1[0x52] = 0x477fff00;
  *(undefined2 *)(param_1 + 0x3c) = uVar2;
  *(undefined2 *)(param_1 + 0x43) = 0xffff;
  *(undefined1 *)((int)param_1 + 0x122) = 0xff;
  param_1[0x61] = 0xffffffff;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0c141fe0(1,&uStack_38);
  sVar3 = *(short *)(param_2 + 8);
  param_1[0xa0] = uStack_38;
  *(undefined2 *)(param_1 + 0x9e) = 1;
  if ((sVar3 == 1) || (sVar3 == 0xd0)) {
    cVar1 = *(char *)(param_2 + 0x38);
    *(char *)(param_1 + 0x17a) = cVar1;
    if (cVar1 == '\x01') {
      *(short *)((int)param_1 + 0x2c2) = (short)*(undefined4 *)(param_2 + 0x3c);
    }
    else if (cVar1 == '\x02') {
      *(undefined1 *)(param_1 + 0xae) = 1;
    }
  }
  uVar7 = *(undefined4 *)(param_2 + 0x44);
  puVar22 = (undefined4 *)param_1[0x16];
  param_1[0x17c] = *(undefined4 *)(param_2 + 0x48);
  puVar10 = (undefined4 *)param_1[0x15];
  uVar2 = *(undefined2 *)(param_2 + 0x40);
  param_1[0x17b] = uVar7;
  *(undefined2 *)((int)param_1 + 0x5e9) = uVar2;
  if (puVar10 < puVar22) {
    puVar9 = puVar10 + 1;
    puVar23 = puVar22;
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 4;
      puVar23 = (undefined4 *)param_1[0x16];
    }
    param_1[0x15] = puVar9;
    if (puVar23 <= puVar9) goto LAB_0c3a42a4;
    puVar10 = puVar10 + 2;
LAB_0c3a4262:
    *puVar9 = 0x11;
LAB_0c3a4266:
    param_1[0x15] = puVar10;
  }
  else {
    puVar5 = (undefined4 *)param_1[0x14];
    iVar16 = (int)puVar10 - (int)puVar5;
    uVar15 = (iVar16 >> 2) + 1;
    if (0x3fffffff < uVar15) goto LAB_0c3a45ce;
    uVar11 = (int)puVar22 - (int)puVar5 >> 2;
    if ((uint)((int)puVar22 - (int)puVar5) < 0x7ffffff9) {
      if (uVar11 * 2 < uVar15) {
        iVar13 = iVar16 + 4;
        goto LAB_0c3a451c;
      }
      if ((uVar11 & 0x7fffffff) != 0) {
        iVar13 = uVar11 << 3;
        goto LAB_0c3a451c;
      }
      lVar26 = (ulonglong)uVar11 << 0x20;
      puVar23 = (undefined4 *)0x0;
    }
    else {
      iVar13 = -4;
LAB_0c3a451c:
      lVar26 = FUN_0c689664(iVar13);
      puVar5 = (undefined4 *)param_1[0x14];
      puVar10 = (undefined4 *)param_1[0x15];
      puVar22 = (undefined4 *)param_1[0x16];
      puVar23 = (undefined4 *)((int)lVar26 + iVar13);
    }
    uVar7 = (undefined4)((ulonglong)lVar26 >> 0x20);
    puVar21 = (undefined4 *)((int)lVar26 + iVar16);
    if (puVar21 != (undefined4 *)0x0) {
      uVar7 = 4;
    }
    if (puVar21 != (undefined4 *)0x0) {
      *(undefined4 *)((int)lVar26 + iVar16) = uVar7;
    }
    puVar9 = puVar21 + 1;
    puVar19 = puVar21;
    puVar18 = puVar10;
    if (puVar10 != puVar5) {
      do {
        puVar18 = puVar18 + -1;
        puVar19[-1] = *puVar18;
        puVar19 = puVar19 + -1;
      } while (puVar18 != puVar5);
      puVar19 = (undefined4 *)
                (~((int)puVar10 + (-4 - (int)puVar5) & 0xfffffffcU ^ 3) + (int)puVar21);
    }
    param_1[0x14] = puVar19;
    param_1[0x15] = puVar9;
    param_1[0x16] = puVar23;
    if (puVar5 == (undefined4 *)0x0) {
      if (puVar9 < puVar23) {
        puVar10 = puVar21 + 2;
        goto LAB_0c3a4262;
      }
    }
    else {
      FUN_0c688864(puVar5,(int)puVar22 - (int)puVar5);
      puVar9 = (undefined4 *)param_1[0x15];
      puVar23 = (undefined4 *)param_1[0x16];
      if (puVar9 < puVar23) {
        puVar10 = (undefined4 *)0x4;
        if (puVar9 != (undefined4 *)0x0) {
          puVar10 = puVar9 + 1;
          goto LAB_0c3a4262;
        }
        goto LAB_0c3a4266;
      }
    }
LAB_0c3a42a4:
    puVar10 = (undefined4 *)param_1[0x14];
    iVar16 = (int)puVar9 - (int)puVar10;
    uVar15 = (iVar16 >> 2) + 1;
    if (0x3fffffff < uVar15) {
LAB_0c3a45ce:
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar11 = (int)puVar23 - (int)puVar10 >> 2;
    if ((uint)((int)puVar23 - (int)puVar10) < 0x7ffffff9) {
      if (uVar11 * 2 < uVar15) {
        iVar13 = iVar16 + 4;
        goto LAB_0c3a4504;
      }
      if ((uVar11 & 0x7fffffff) != 0) {
        iVar13 = uVar11 << 3;
        goto LAB_0c3a4504;
      }
      iVar6 = 0;
      iVar13 = 0;
    }
    else {
      iVar13 = -4;
LAB_0c3a4504:
      iVar6 = FUN_0c689664(iVar13);
      puVar10 = (undefined4 *)param_1[0x14];
      puVar9 = (undefined4 *)param_1[0x15];
      puVar23 = (undefined4 *)param_1[0x16];
      iVar13 = iVar6 + iVar13;
    }
    puVar22 = (undefined4 *)(iVar6 + iVar16);
    if (puVar22 != (undefined4 *)0x0) {
      uVar11 = 0x11;
    }
    if (puVar22 != (undefined4 *)0x0) {
      *(uint *)(iVar6 + iVar16) = uVar11;
    }
    puVar18 = puVar22 + 1;
    puVar21 = puVar22;
    puVar5 = puVar9;
    if (puVar9 != puVar10) {
      do {
        puVar5 = puVar5 + -1;
        puVar21[-1] = *puVar5;
        puVar21 = puVar21 + -1;
      } while (puVar5 != puVar10);
      puVar22 = (undefined4 *)
                ((int)puVar22 + ~((int)puVar9 + (-4 - (int)puVar10) & 0xfffffffcU ^ 3));
    }
    param_1[0x14] = puVar22;
    param_1[0x15] = puVar18;
    param_1[0x16] = iVar13;
    if (puVar10 != (undefined4 *)0x0) {
      FUN_0c688864(puVar10,(int)puVar23 - (int)puVar10);
      cVar1 = *(char *)(param_2 + 0x11);
      *(char *)(param_1 + 0x18e) = cVar1;
      goto joined_r0x0c3a432a;
    }
  }
  cVar1 = *(char *)(param_2 + 0x11);
  *(char *)(param_1 + 0x18e) = cVar1;
joined_r0x0c3a432a:
  if (cVar1 == '\0') {
    return param_1;
  }
  puVar10 = (undefined4 *)FUN_0c689664(0x24);
  if (puVar10 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar10,param_1);
    *(undefined1 *)(puVar10 + 8) = 0;
    *puVar10 = 0x2cd131e0;
  }
  piVar20 = (int *)param_1[0x18];
  piVar12 = piVar24;
  if (piVar20 != (int *)0x0) {
    uVar15 = piVar20[4];
    piVar24 = piVar20;
    do {
      if (uVar15 < 0x2ccdb8d1) {
        if (0x2ccdb8cf < uVar15) {
          if (*piVar12 != 0) {
            piVar20 = (int *)(*piVar12 + 0x10);
            goto LAB_0c3a4560;
          }
          break;
        }
        piVar20 = (int *)piVar24[1];
        piVar12 = piVar24 + 1;
      }
      else {
        piVar20 = (int *)*piVar24;
        piVar12 = piVar24;
      }
      if (piVar20 == (int *)0x0) break;
      uVar15 = piVar20[4];
      piVar24 = piVar20;
    } while( true );
  }
  piVar4 = (int *)FUN_0c689664(0x18);
  piVar20 = piVar4 + 4;
  if (piVar20 != (int *)0x0) {
    piVar4[4] = 0x2ccdb8d0;
    piVar4[5] = 0;
  }
  piVar4[2] = (int)piVar24;
  *piVar4 = 0;
  piVar4[1] = 0;
  *piVar12 = (int)piVar4;
  iVar16 = *(int *)param_1[0x17];
  if (iVar16 != 0) {
    param_1[0x17] = iVar16;
    piVar4 = (int *)*piVar12;
  }
  piVar24 = (int *)param_1[0x18];
  bVar25 = piVar24 == piVar4;
  if (bVar25) {
    iVar16 = 1;
  }
  uVar14 = (undefined1)iVar16;
  if (!bVar25) {
    uVar14 = 0;
  }
  *(undefined1 *)(piVar4 + 3) = uVar14;
  if (!bVar25) {
    do {
      piVar12 = (int *)piVar4[2];
      if ((char)piVar12[3] != '\0') break;
      piVar17 = (int *)piVar12[2];
      piVar8 = (int *)*piVar17;
      if (piVar12 == piVar8) {
        piVar8 = (int *)piVar17[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar12 != piVar4) {
            piVar24 = (int *)piVar12[1];
            iVar16 = *piVar24;
            piVar12[1] = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar12;
              piVar17 = (int *)piVar12[2];
            }
            piVar24[2] = (int)piVar17;
            piVar4 = (int *)*piVar17;
            if (piVar12 == piVar4) {
              *piVar17 = (int)piVar24;
            }
            if (piVar12 != piVar4) {
              piVar17[1] = (int)piVar24;
            }
            *piVar24 = (int)piVar12;
            piVar12[2] = (int)piVar24;
            piVar17 = (int *)piVar24[2];
            piVar12 = piVar24;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          iVar13 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar16 = *(int *)(iVar13 + 4);
          *piVar17 = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar17;
          }
          piVar12 = (int *)piVar17[2];
          *(int **)(iVar13 + 8) = piVar12;
          piVar24 = (int *)*piVar12;
          if (piVar24 == piVar17) {
            *piVar12 = iVar13;
          }
          if (piVar24 != piVar17) {
            piVar12[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar17;
          piVar17[2] = iVar13;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar12 == piVar4) {
          iVar16 = piVar4[1];
          *piVar12 = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar12;
            piVar17 = (int *)piVar12[2];
          }
          piVar4[2] = (int)piVar17;
          piVar24 = (int *)*piVar17;
          if (piVar12 == piVar24) {
            *piVar17 = (int)piVar4;
          }
          if (piVar12 != piVar24) {
            piVar17[1] = (int)piVar4;
          }
          piVar4[1] = (int)piVar12;
          piVar12[2] = (int)piVar4;
          piVar17 = (int *)piVar4[2];
          piVar12 = piVar4;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar24 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar16 = *piVar24;
        piVar17[1] = iVar16;
        if (iVar16 != 0) {
          *(int **)(iVar16 + 8) = piVar17;
        }
        puVar22 = (undefined4 *)piVar17[2];
        piVar24[2] = (int)puVar22;
        piVar12 = (int *)*puVar22;
        if (piVar12 == piVar17) {
          *puVar22 = piVar24;
        }
        if (piVar12 != piVar17) {
          puVar22[1] = piVar24;
        }
        *piVar24 = (int)piVar17;
        piVar17[2] = (int)piVar24;
        break;
      }
      *(undefined1 *)(piVar12 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar24 == piVar17;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar4 = piVar17;
    } while (piVar24 != piVar17);
  }
  param_1[0x19] = param_1[0x19] + 1;
LAB_0c3a4560:
  piVar20[1] = (int)puVar10;
  return param_1;
}


