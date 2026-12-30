// FUN_0c83e47c @ 0xc83e47c  (thumb)

/* WARNING: Instruction at (ram,0x0c83e8f8) overlaps instruction at (ram,0x0c83e8f6)
    */

int * FUN_0c83e47c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  byte *pbVar13;
  uint uVar14;
  byte *unaff_r4;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  int unaff_r5;
  undefined4 *puVar18;
  byte bVar19;
  undefined4 *unaff_r6;
  undefined1 *unaff_r7;
  int *piVar20;
  undefined4 *puVar21;
  uint unaff_r10;
  byte *pbVar22;
  char in_NG;
  bool bVar23;
  char cVar24;
  undefined8 uVar25;
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  int iStack_1c;
  byte *pbStack_18;
  
  if (in_NG != '\0') {
    param_3 = *(undefined4 *)(unaff_r7 + 0x68);
    param_2 = *(undefined4 *)(unaff_r7 + 0x6c);
  }
  FUN_0c15d1c0(param_1,param_2,param_3);
  if ((int)((uint)(byte)unaff_r7[100] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x6c),*(uint *)(unaff_r7 + 100) & 0xfffffffe);
  }
  FUN_0c85475c(1,0x2cca2e6c,0x2cb3d620,0x37);
  if ((int)((uint)(byte)unaff_r7[0x3c] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
  }
  puVar21 = (undefined4 *)(unaff_r7 + 0x48);
  piVar20 = (int *)(unaff_r7 + 0x54);
  *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  unaff_r6[1] = 0;
  unaff_r6[2] = 0;
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0;
  *(undefined4 *)(unaff_r7 + 0x50) = 0;
  *(undefined4 *)(unaff_r7 + 0x54) = 0;
  *(undefined4 *)(unaff_r7 + 0x58) = 0;
  *(undefined4 *)(unaff_r7 + 0x5c) = 0;
  unaff_r7[0x60] = 0;
  iVar4 = FUN_0c83d5c8();
  if (iVar4 == 0) {
    FUN_0c85475c(3,0x2cca2e48,0x2cb3d620,0x3b);
    piVar20 = (int *)0xffffffff;
    goto LAB_0c83e36a;
  }
  *(int *)(unaff_r7 + 4) = unaff_r5 + 0x30;
  bVar1 = *unaff_r4;
  *(int *)(unaff_r7 + 100) = unaff_r5;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    unaff_r10 = *(uint *)(unaff_r4 + 4);
    uVar9 = *(undefined4 *)(unaff_r4 + 8);
    if (unaff_r10 < 0xb) {
      unaff_r7[0x68] = (char)(unaff_r10 << 1);
      puVar6 = unaff_r7 + 0x69;
LAB_0c83e54a:
      func_0x0c4c7d80(puVar6,uVar9,unaff_r10 + 1);
      bVar1 = unaff_r4[0xc];
      goto joined_r0x0c83e558;
    }
    cVar24 = SCARRY4(unaff_r10,0x11);
    if (unaff_r10 < 0xfffffff0) {
      uVar10 = unaff_r10 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 0x1c) = uVar10;
      puVar6 = (undefined1 *)FUN_0c689664(uVar10);
      *(undefined1 **)(unaff_r7 + 0x70) = puVar6;
      *(uint *)(unaff_r7 + 0x68) = *(uint *)(unaff_r7 + 0x1c) | 1;
      *(uint *)(unaff_r7 + 0x6c) = unaff_r10;
      goto LAB_0c83e54a;
    }
LAB_0c83e8ae:
    uVar25 = heapcheck();
    iVar4 = (int)((ulonglong)uVar25 >> 0x20);
    piVar16 = (int *)uVar25;
    if (cVar24 == '\0') {
      unaff_r7 = auStack_28;
      puVar6 = auStack_28;
      puVar15 = (undefined4 *)piVar16[9];
      puVar18 = (undefined4 *)piVar16[10];
      if (puVar18 == puVar15) {
        return piVar16;
      }
      piVar7 = *(int **)(iVar4 + 0x10);
      pbStack_18 = unaff_r4;
      if (piVar7 != (int *)0x0) {
        uStack_20 = *puVar15;
        iStack_1c = puVar15[1];
        unaff_r7 = auStack_28;
        piVar20 = piVar16;
        if (iStack_1c != 0) {
          piVar7 = (int *)(iStack_1c + 4);
          do {
            ExclusiveAccess(piVar7);
            bVar23 = (bool)hasExclusiveAccess(piVar7);
            if (bVar23) {
              *piVar7 = *piVar7 + 1;
            }
            piVar17 = (int *)(uint)!bVar23;
          } while (piVar17 != (int *)0x0);
          piVar7 = *(int **)(iVar4 + 0x10);
          unaff_r7 = auStack_28;
          if (piVar7 == (int *)0x0) {
            uVar9 = 0xc83e9d5;
            uVar25 = heapcheck();
            pbVar5 = (byte *)((ulonglong)uVar25 >> 0x20);
            iVar4 = (int)uVar25;
            if (piVar17 == (int *)0xffffffff) {
              piVar17 = (int *)((*(int *)(iVar4 + 0x28) - *(int *)(iVar4 + 0x24) >> 3) - 1);
            }
            if ((int)piVar17 < 0) {
              piVar17 = (int *)0xffffffff;
            }
            else {
              bVar1 = *pbVar5;
              iVar4 = *(int *)(iVar4 + 0x24);
              do {
                iVar8 = *(int *)(iVar4 + (int)piVar17 * 8);
                if ((int)((uint)*(byte *)(iVar8 + 0x7c) << 0x1f) < 0) {
                  uVar10 = *(uint *)(iVar8 + 0x80);
                  if ((bVar1 & 1) == 0) {
                    uVar14 = (uint)*pbVar5;
                    if (uVar10 == *pbVar5 >> 1) {
                      uVar11 = *(undefined4 *)(iVar8 + 0x84);
                      pbVar22 = pbVar5 + 1;
LAB_0c83ea0a:
                      iVar8 = FUN_0c130b48(uVar11,pbVar22,uVar10,uVar14,puVar15,puVar18,unaff_r6,
                                           puVar6,piVar16,puVar21,unaff_r10,uVar9);
                      if (iVar8 == 0) {
                        return piVar17;
                      }
                    }
                  }
                  else {
                    uVar14 = *(uint *)(pbVar5 + 4);
                    if (uVar10 == uVar14) {
                      pbVar22 = *(byte **)(pbVar5 + 8);
                      uVar11 = *(undefined4 *)(iVar8 + 0x84);
                      goto LAB_0c83ea0a;
                    }
                  }
                }
                else {
                  uVar10 = (uint)(*(byte *)(iVar8 + 0x7c) >> 1);
                  if ((bVar1 & 1) == 0) {
                    pbVar22 = pbVar5 + 1;
                    if (uVar10 == *pbVar5 >> 1) {
LAB_0c83ea30:
                      if (uVar10 == 0) {
                        return piVar17;
                      }
                      pbVar13 = (byte *)(iVar8 + 0x7c);
                      pbVar22 = pbVar22 + -1;
                      while( true ) {
                        pbVar13 = pbVar13 + 1;
                        pbVar22 = pbVar22 + 1;
                        if (*pbVar13 != *pbVar22) break;
                        if (iVar8 + (uVar10 - (int)pbVar13) + 0x7c == 0) {
                          return piVar17;
                        }
                      }
                    }
                  }
                  else if (*(uint *)(pbVar5 + 4) == uVar10) {
                    pbVar22 = *(byte **)(pbVar5 + 8);
                    goto LAB_0c83ea30;
                  }
                }
                bVar23 = piVar17 != (int *)0x0;
                piVar17 = (int *)((int)piVar17 - 1);
              } while (bVar23);
            }
            return piVar17;
          }
        }
        goto LAB_0c83e8f4;
      }
      puVar3 = puVar15 + 2;
      if (puVar18 != puVar15 + 2) goto LAB_0c83e92e;
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(iVar4 << 4);
LAB_0c83e8f4:
      piVar7 = (int *)(**(code **)(*piVar7 + 0x18))(piVar7,unaff_r7 + 8);
      piVar16 = *(int **)(unaff_r7 + 0xc);
      if (piVar16 != (int *)0x0) {
        iVar4 = piVar16[1];
        piVar16[1] = iVar4 + -1;
        piVar7 = (int *)0x0;
        if (iVar4 == 0) {
          (**(code **)(*piVar16 + 8))(piVar16);
          piVar7 = (int *)FUN_0c15ca60(piVar16);
        }
      }
      puVar15 = (undefined4 *)piVar20[9];
      puVar18 = (undefined4 *)piVar20[10];
      puVar21 = puVar15;
      puVar3 = puVar15 + 2;
      piVar16 = piVar20;
      if (puVar18 != puVar15 + 2) {
LAB_0c83e92e:
        do {
          while( true ) {
            puVar21 = puVar3;
            uVar9 = puVar15[2];
            uVar11 = puVar15[3];
            piVar7 = (int *)puVar15[1];
            puVar15[2] = 0;
            puVar15[3] = 0;
            *puVar15 = uVar9;
            puVar15[1] = uVar11;
            puVar15 = puVar21;
            if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0))
            break;
            puVar3 = puVar21 + 2;
            if (puVar18 == puVar21 + 2) goto LAB_0c83e970;
          }
          iVar4 = *piVar7;
          *(int **)(unaff_r7 + 4) = piVar7;
          (**(code **)(iVar4 + 8))();
          piVar7 = (int *)FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 4));
          puVar3 = puVar21 + 2;
        } while (puVar18 != puVar21 + 2);
LAB_0c83e970:
        puVar18 = (undefined4 *)piVar16[10];
      }
      puVar15 = puVar21;
      if (puVar21 == puVar18) goto LAB_0c83e978;
    }
    do {
      piVar20 = (int *)puVar18[-1];
      puVar18 = puVar18 + -2;
      if (piVar20 != (int *)0x0) {
        iVar4 = piVar20[1];
        piVar20[1] = iVar4 + -1;
        piVar7 = (int *)0x0;
        if (iVar4 == 0) {
          (**(code **)(*piVar20 + 8))(piVar20);
          piVar7 = (int *)FUN_0c15ca60(piVar20);
        }
      }
    } while (puVar18 != puVar15);
LAB_0c83e978:
    piVar16[10] = (int)puVar15;
    return piVar7;
  }
  uVar9 = *(undefined4 *)(unaff_r4 + 4);
  uVar11 = *(undefined4 *)(unaff_r4 + 8);
  *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x6c) = uVar9;
  *(undefined4 *)(unaff_r7 + 0x70) = uVar11;
  bVar1 = unaff_r4[0xc];
joined_r0x0c83e558:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    unaff_r10 = *(uint *)(unaff_r4 + 0x10);
    uVar9 = *(undefined4 *)(unaff_r4 + 0x14);
    if (unaff_r10 < 0xb) {
      unaff_r7[0x74] = (char)(unaff_r10 << 1);
      puVar6 = unaff_r7 + 0x75;
    }
    else {
      cVar24 = SCARRY4(unaff_r10,0x11);
      if (0xffffffef < unaff_r10) goto LAB_0c83e8ae;
      uVar10 = unaff_r10 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 0x1c) = uVar10;
      puVar6 = (undefined1 *)FUN_0c689664(uVar10);
      *(undefined1 **)(unaff_r7 + 0x7c) = puVar6;
      *(uint *)(unaff_r7 + 0x74) = *(uint *)(unaff_r7 + 0x1c) | 1;
      *(uint *)(unaff_r7 + 0x78) = unaff_r10;
    }
    func_0x0c4c7d80(puVar6,uVar9,unaff_r10 + 1);
    if (-1 < (int)((uint)unaff_r4[0x18] << 0x1f)) goto LAB_0c83e18a;
LAB_0c83e59e:
    unaff_r10 = *(uint *)(unaff_r4 + 0x1c);
    uVar9 = *(undefined4 *)(unaff_r4 + 0x20);
    if (unaff_r10 < 0xb) {
      unaff_r7[0x80] = (char)(unaff_r10 << 1);
      puVar6 = unaff_r7 + 0x81;
    }
    else {
      cVar24 = SCARRY4(unaff_r10,0x11);
      if (0xffffffef < unaff_r10) goto LAB_0c83e8ae;
      uVar10 = unaff_r10 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 0x1c) = uVar10;
      puVar6 = (undefined1 *)FUN_0c689664(uVar10);
      *(undefined1 **)(unaff_r7 + 0x88) = puVar6;
      *(uint *)(unaff_r7 + 0x80) = *(uint *)(unaff_r7 + 0x1c) | 1;
      *(uint *)(unaff_r7 + 0x84) = unaff_r10;
    }
    func_0x0c4c7d80(puVar6,uVar9,unaff_r10 + 1);
    if (-1 < (int)((uint)unaff_r4[0x24] << 0x1f)) goto LAB_0c83e1a2;
LAB_0c83e5e4:
    unaff_r10 = *(uint *)(unaff_r4 + 0x28);
    uVar9 = *(undefined4 *)(unaff_r4 + 0x2c);
    if (unaff_r10 < 0xb) {
      unaff_r7[0x8c] = (char)(unaff_r10 << 1);
      puVar6 = unaff_r7 + 0x8d;
    }
    else {
      cVar24 = SCARRY4(unaff_r10,0x11);
      if (0xffffffef < unaff_r10) goto LAB_0c83e8ae;
      uVar10 = unaff_r10 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 0x1c) = uVar10;
      puVar6 = (undefined1 *)FUN_0c689664(uVar10);
      *(undefined1 **)(unaff_r7 + 0x94) = puVar6;
      *(uint *)(unaff_r7 + 0x8c) = *(uint *)(unaff_r7 + 0x1c) | 1;
      *(uint *)(unaff_r7 + 0x90) = unaff_r10;
    }
    func_0x0c4c7d80(puVar6,uVar9,unaff_r10 + 1);
  }
  else {
    uVar9 = *(undefined4 *)(unaff_r4 + 0x10);
    uVar11 = *(undefined4 *)(unaff_r4 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x78) = uVar9;
    *(undefined4 *)(unaff_r7 + 0x7c) = uVar11;
    if ((int)((uint)unaff_r4[0x18] << 0x1f) < 0) goto LAB_0c83e59e;
LAB_0c83e18a:
    uVar9 = *(undefined4 *)(unaff_r4 + 0x1c);
    uVar11 = *(undefined4 *)(unaff_r4 + 0x20);
    *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r4 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x84) = uVar9;
    *(undefined4 *)(unaff_r7 + 0x88) = uVar11;
    if ((int)((uint)unaff_r4[0x24] << 0x1f) < 0) goto LAB_0c83e5e4;
LAB_0c83e1a2:
    uVar9 = *(undefined4 *)(unaff_r4 + 0x28);
    uVar11 = *(undefined4 *)(unaff_r4 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r4 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x90) = uVar9;
    *(undefined4 *)(unaff_r7 + 0x94) = uVar11;
  }
  *(undefined2 *)(unaff_r7 + 0x98) = *(undefined2 *)(unaff_r4 + 0x30);
  *(undefined4 *)(unaff_r7 + 0x9a) = *(undefined4 *)(unaff_r4 + 0x32);
  if ((int)((uint)(byte)unaff_r7[0x3c] << 0x1f) < 0) {
    unaff_r4 = *(byte **)(unaff_r7 + 0x40);
    unaff_r10 = *(uint *)(unaff_r7 + 0x44);
    if (unaff_r4 < (byte *)0xb) {
      unaff_r7[0xa0] = (char)((int)unaff_r4 << 1);
      puVar6 = unaff_r7 + 0xa1;
    }
    else {
      cVar24 = SCARRY4((int)unaff_r4,0x11);
      if ((byte *)0xffffffef < unaff_r4) goto LAB_0c83e8ae;
      puVar6 = (undefined1 *)FUN_0c689664((uint)(unaff_r4 + 0x10) & 0xfffffff0);
      unaff_r6 = (undefined4 *)((uint)(unaff_r4 + 0x10) & 0xfffffff0 | 1);
      *(undefined4 **)(unaff_r7 + 0xa0) = unaff_r6;
      *(byte **)(unaff_r7 + 0xa4) = unaff_r4;
      *(undefined1 **)(unaff_r7 + 0xa8) = puVar6;
    }
    func_0x0c4c7d80(puVar6,unaff_r10,unaff_r4 + 1);
  }
  else {
    uVar9 = unaff_r6[1];
    uVar11 = unaff_r6[2];
    *(undefined4 *)(unaff_r7 + 0xa0) = *unaff_r6;
    *(undefined4 *)(unaff_r7 + 0xa4) = uVar9;
    *(undefined4 *)(unaff_r7 + 0xa8) = uVar11;
  }
  if ((int)((uint)(byte)unaff_r7[0x48] << 0x1f) < 0) {
    unaff_r4 = *(byte **)(unaff_r7 + 0x4c);
    puVar21 = *(undefined4 **)(unaff_r7 + 0x50);
    if (unaff_r4 < (byte *)0xb) {
      unaff_r7[0xac] = (char)((int)unaff_r4 << 1);
      puVar6 = unaff_r7 + 0xad;
    }
    else {
      cVar24 = SCARRY4((int)unaff_r4,0x11);
      if ((byte *)0xffffffef < unaff_r4) goto LAB_0c83e8ae;
      puVar6 = (undefined1 *)FUN_0c689664((uint)(unaff_r4 + 0x10) & 0xfffffff0);
      unaff_r6 = (undefined4 *)((uint)(unaff_r4 + 0x10) & 0xfffffff0 | 1);
      *(undefined4 **)(unaff_r7 + 0xac) = unaff_r6;
      *(byte **)(unaff_r7 + 0xb0) = unaff_r4;
      *(undefined1 **)(unaff_r7 + 0xb4) = puVar6;
    }
    func_0x0c4c7d80(puVar6,puVar21,unaff_r4 + 1);
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xac) = *puVar21;
    *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x4c);
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x50);
  }
  if ((int)((uint)(byte)unaff_r7[0x54] << 0x1f) < 0) {
    unaff_r4 = *(byte **)(unaff_r7 + 0x58);
    piVar20 = *(int **)(unaff_r7 + 0x5c);
    if (unaff_r4 < (byte *)0xb) {
      unaff_r7[0xb8] = (char)((int)unaff_r4 << 1);
      puVar6 = unaff_r7 + 0xb9;
    }
    else {
      cVar24 = SCARRY4((int)unaff_r4,0x11);
      if ((byte *)0xffffffef < unaff_r4) goto LAB_0c83e8ae;
      puVar6 = (undefined1 *)FUN_0c689664((uint)(unaff_r4 + 0x10) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xb8) = (uint)(unaff_r4 + 0x10) & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0xbc) = unaff_r4;
      *(undefined1 **)(unaff_r7 + 0xc0) = puVar6;
    }
    func_0x0c4c7d80(puVar6,piVar20,unaff_r4 + 1);
  }
  else {
    *(int *)(unaff_r7 + 0xb8) = *piVar20;
    *(undefined4 *)(unaff_r7 + 0xbc) = *(undefined4 *)(unaff_r7 + 0x58);
    *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x5c);
  }
  bVar1 = unaff_r7[0x60];
  piVar20 = (int *)(uint)bVar1;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  unaff_r7[0xc4] = bVar1;
  unaff_r4 = (byte *)FUN_0c689664(0x68);
  *(uint *)(unaff_r7 + 0x1c) = (byte)unaff_r7[0x68] & 1;
  if (unaff_r4 == (byte *)0x0) {
    *(uint *)(unaff_r7 + 0x14) = (byte)unaff_r7[0x80] & 1;
    *(uint *)(unaff_r7 + 0x10) = (byte)unaff_r7[0x8c] & 1;
    *(uint *)(unaff_r7 + 0xc) = (byte)unaff_r7[0xb8] & 1;
    *(uint *)(unaff_r7 + 0x18) = (byte)unaff_r7[0x74] & 1;
    *(uint *)(unaff_r7 + 8) = (byte)unaff_r7[0xac] & 1;
    bVar19 = unaff_r7[0xa0] & 1;
  }
  else {
    unaff_r4[0] = 0x94;
    unaff_r4[1] = 0x8f;
    unaff_r4[2] = 0xda;
    unaff_r4[3] = 0x2c;
    *(undefined4 *)(unaff_r4 + 4) = *(undefined4 *)(unaff_r7 + 100);
    if (*(int *)(unaff_r7 + 0x1c) == 0) {
      uVar9 = *(undefined4 *)(unaff_r7 + 0x6c);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x70);
      *(undefined4 *)(unaff_r4 + 8) = *(undefined4 *)(unaff_r7 + 0x68);
      *(undefined4 *)(unaff_r4 + 0xc) = uVar9;
      *(undefined4 *)(unaff_r4 + 0x10) = uVar11;
      *(uint *)(unaff_r7 + 0x18) = (byte)unaff_r7[0x74] & 1;
      if ((unaff_r7[0x74] & 1) != 0) goto LAB_0c83e662;
LAB_0c83e250:
      uVar9 = *(undefined4 *)(unaff_r7 + 0x78);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x7c);
      *(undefined4 *)(unaff_r4 + 0x14) = *(undefined4 *)(unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r4 + 0x18) = uVar9;
      *(undefined4 *)(unaff_r4 + 0x1c) = uVar11;
      *(uint *)(unaff_r7 + 0x14) = (byte)unaff_r7[0x80] & 1;
      if ((unaff_r7[0x80] & 1) != 0) goto LAB_0c83e6a2;
LAB_0c83e26c:
      uVar9 = *(undefined4 *)(unaff_r7 + 0x84);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x88);
      *(undefined4 *)(unaff_r4 + 0x20) = *(undefined4 *)(unaff_r7 + 0x80);
      *(undefined4 *)(unaff_r4 + 0x24) = uVar9;
      *(undefined4 *)(unaff_r4 + 0x28) = uVar11;
      *(uint *)(unaff_r7 + 0x10) = (byte)unaff_r7[0x8c] & 1;
      if ((unaff_r7[0x8c] & 1) != 0) goto LAB_0c83e6e2;
LAB_0c83e288:
      uVar9 = *(undefined4 *)(unaff_r7 + 0x90);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x94);
      *(undefined4 *)(unaff_r4 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x8c);
      *(undefined4 *)(unaff_r4 + 0x30) = uVar9;
      *(undefined4 *)(unaff_r4 + 0x34) = uVar11;
    }
    else {
      unaff_r6 = *(undefined4 **)(unaff_r7 + 0x6c);
      unaff_r10 = *(uint *)(unaff_r7 + 0x70);
      if (unaff_r6 < (undefined4 *)0xb) {
        unaff_r4[8] = (byte)((int)unaff_r6 << 1);
        pbVar5 = unaff_r4 + 9;
      }
      else {
        cVar24 = SCARRY4((int)unaff_r6,0x11);
        if ((undefined4 *)0xffffffef < unaff_r6) goto LAB_0c83e8ae;
        puVar21 = (undefined4 *)((uint)(unaff_r6 + 4) & 0xfffffff0);
        pbVar5 = (byte *)FUN_0c689664(puVar21);
        *(uint *)(unaff_r4 + 8) = (uint)puVar21 | 1;
        *(undefined4 **)(unaff_r4 + 0xc) = unaff_r6;
        *(byte **)(unaff_r4 + 0x10) = pbVar5;
      }
      func_0x0c4c7d80(pbVar5,unaff_r10,(int)unaff_r6 + 1);
      *(uint *)(unaff_r7 + 0x18) = (byte)unaff_r7[0x74] & 1;
      if ((unaff_r7[0x74] & 1) == 0) goto LAB_0c83e250;
LAB_0c83e662:
      unaff_r6 = *(undefined4 **)(unaff_r7 + 0x78);
      puVar21 = *(undefined4 **)(unaff_r7 + 0x7c);
      if (unaff_r6 < (undefined4 *)0xb) {
        unaff_r4[0x14] = (byte)((int)unaff_r6 << 1);
        pbVar5 = unaff_r4 + 0x15;
      }
      else {
        cVar24 = SCARRY4((int)unaff_r6,0x11);
        if ((undefined4 *)0xffffffef < unaff_r6) goto LAB_0c83e8ae;
        unaff_r10 = (uint)(unaff_r6 + 4) & 0xfffffff0;
        pbVar5 = (byte *)FUN_0c689664(unaff_r10);
        *(uint *)(unaff_r4 + 0x14) = unaff_r10 | 1;
        *(undefined4 **)(unaff_r4 + 0x18) = unaff_r6;
        *(byte **)(unaff_r4 + 0x1c) = pbVar5;
      }
      func_0x0c4c7d80(pbVar5,puVar21,(int)unaff_r6 + 1);
      *(uint *)(unaff_r7 + 0x14) = (byte)unaff_r7[0x80] & 1;
      if ((unaff_r7[0x80] & 1) == 0) goto LAB_0c83e26c;
LAB_0c83e6a2:
      unaff_r6 = *(undefined4 **)(unaff_r7 + 0x84);
      puVar21 = *(undefined4 **)(unaff_r7 + 0x88);
      if (unaff_r6 < (undefined4 *)0xb) {
        unaff_r4[0x20] = (byte)((int)unaff_r6 << 1);
        pbVar5 = unaff_r4 + 0x21;
      }
      else {
        cVar24 = SCARRY4((int)unaff_r6,0x11);
        if ((undefined4 *)0xffffffef < unaff_r6) goto LAB_0c83e8ae;
        pbVar5 = (byte *)FUN_0c689664((uint)(unaff_r6 + 4) & 0xfffffff0);
        *(uint *)(unaff_r4 + 0x20) = (uint)(unaff_r6 + 4) & 0xfffffff0 | 1;
        *(undefined4 **)(unaff_r4 + 0x24) = unaff_r6;
        *(byte **)(unaff_r4 + 0x28) = pbVar5;
      }
      func_0x0c4c7d80(pbVar5,puVar21,(int)unaff_r6 + 1);
      *(uint *)(unaff_r7 + 0x10) = (byte)unaff_r7[0x8c] & 1;
      if ((unaff_r7[0x8c] & 1) == 0) goto LAB_0c83e288;
LAB_0c83e6e2:
      unaff_r6 = *(undefined4 **)(unaff_r7 + 0x90);
      unaff_r10 = *(uint *)(unaff_r7 + 0x94);
      if (unaff_r6 < (undefined4 *)0xb) {
        unaff_r4[0x2c] = (byte)((int)unaff_r6 << 1);
        pbVar5 = unaff_r4 + 0x2d;
      }
      else {
        cVar24 = SCARRY4((int)unaff_r6,0x11);
        if ((undefined4 *)0xffffffef < unaff_r6) goto LAB_0c83e8ae;
        pbVar5 = (byte *)FUN_0c689664((uint)(unaff_r6 + 4) & 0xfffffff0);
        *(uint *)(unaff_r4 + 0x2c) = (uint)(unaff_r6 + 4) & 0xfffffff0 | 1;
        *(undefined4 **)(unaff_r4 + 0x30) = unaff_r6;
        *(byte **)(unaff_r4 + 0x34) = pbVar5;
      }
      func_0x0c4c7d80(pbVar5,unaff_r10,(int)unaff_r6 + 1);
    }
    bVar19 = 0;
    *(undefined2 *)(unaff_r4 + 0x38) = *(undefined2 *)(unaff_r7 + 0x98);
    *(undefined4 *)(unaff_r4 + 0x3a) = *(undefined4 *)(unaff_r7 + 0x9a);
    uVar9 = *(undefined4 *)(unaff_r7 + 0xa0);
    uVar11 = *(undefined4 *)(unaff_r7 + 0xa4);
    uVar12 = *(undefined4 *)(unaff_r7 + 0xa8);
    *(undefined4 *)(unaff_r7 + 0xa0) = 0;
    *(undefined4 *)(unaff_r7 + 0xa4) = 0;
    *(undefined4 *)(unaff_r7 + 0xa8) = 0;
    *(undefined4 *)(unaff_r4 + 0x40) = uVar9;
    *(undefined4 *)(unaff_r4 + 0x44) = uVar11;
    *(undefined4 *)(unaff_r4 + 0x48) = uVar12;
    uVar9 = *(undefined4 *)(unaff_r7 + 0xac);
    uVar11 = *(undefined4 *)(unaff_r7 + 0xb0);
    uVar12 = *(undefined4 *)(unaff_r7 + 0xb4);
    *(undefined4 *)(unaff_r7 + 0xac) = 0;
    *(undefined4 *)(unaff_r7 + 0xb0) = 0;
    *(undefined4 *)(unaff_r7 + 0xb4) = 0;
    *(undefined4 *)(unaff_r4 + 0x4c) = uVar9;
    *(undefined4 *)(unaff_r4 + 0x50) = uVar11;
    *(undefined4 *)(unaff_r4 + 0x54) = uVar12;
    uVar9 = *(undefined4 *)(unaff_r7 + 0xbc);
    uVar11 = *(undefined4 *)(unaff_r7 + 0xc0);
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined4 *)(unaff_r4 + 0x58) = *(undefined4 *)(unaff_r7 + 0xb8);
    *(undefined4 *)(unaff_r4 + 0x5c) = uVar9;
    *(undefined4 *)(unaff_r4 + 0x60) = uVar11;
    *(undefined4 *)(unaff_r7 + 0xb8) = 0;
    unaff_r4[100] = bVar1;
    *(undefined4 *)(unaff_r7 + 0xbc) = 0;
    *(undefined4 *)(unaff_r7 + 0xc0) = 0;
  }
  *(byte **)(unaff_r7 + 0x30) = unaff_r4;
  FUN_0c809378(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x20);
  piVar20 = *(int **)(unaff_r7 + 0x30);
  if (piVar20 == (int *)(unaff_r7 + 0x20)) {
    (**(code **)(*(int *)(unaff_r7 + 0x20) + 0x10))();
  }
  else if (piVar20 != (int *)0x0) {
    (**(code **)(*piVar20 + 0x14))();
  }
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc0),*(uint *)(unaff_r7 + 0xb8) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 8) == 0) {
    if (bVar19 != 0) goto LAB_0c83e3b0;
LAB_0c83e328:
    if (*(int *)(unaff_r7 + 0x10) != 0) goto LAB_0c83e3c6;
LAB_0c83e32e:
    if (*(int *)(unaff_r7 + 0x14) != 0) goto LAB_0c83e3dc;
LAB_0c83e334:
    if (*(int *)(unaff_r7 + 0x18) != 0) goto LAB_0c83e3f2;
LAB_0c83e33a:
    iVar4 = *(int *)(unaff_r7 + 0x1c);
  }
  else {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
    if (bVar19 == 0) goto LAB_0c83e328;
LAB_0c83e3b0:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa8),*(uint *)(unaff_r7 + 0xa0) & 0xfffffffe);
    if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c83e32e;
LAB_0c83e3c6:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    if (*(int *)(unaff_r7 + 0x14) == 0) goto LAB_0c83e334;
LAB_0c83e3dc:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x88),*(uint *)(unaff_r7 + 0x80) & 0xfffffffe);
    if (*(int *)(unaff_r7 + 0x18) == 0) goto LAB_0c83e33a;
LAB_0c83e3f2:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x7c),*(uint *)(unaff_r7 + 0x74) & 0xfffffffe);
    iVar4 = *(int *)(unaff_r7 + 0x1c);
  }
  if (iVar4 != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x70),*(uint *)(unaff_r7 + 0x68) & 0xfffffffe);
  }
  iVar8 = *(int *)(*(int *)(unaff_r5 + 0xc) + 4);
  iVar4 = *(int *)(unaff_r5 + 0xc);
  while (iVar2 = iVar8, unaff_r5 + 8 != iVar4) {
    (**(code **)(*(int *)(iVar4 + -4) + 8))(iVar4 + -4,unaff_r5 + 4,0x10,0);
    iVar8 = *(int *)(iVar2 + 4);
    iVar4 = iVar2;
  }
  piVar20 = (int *)0x0;
LAB_0c83e36a:
  if ((int)((uint)(byte)unaff_r7[0x54] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x5c),*(uint *)(unaff_r7 + 0x54) & 0xfffffffe);
    bVar1 = unaff_r7[0x48];
  }
  else {
    bVar1 = unaff_r7[0x48];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x50),*(uint *)(unaff_r7 + 0x48) & 0xfffffffe);
    bVar1 = unaff_r7[0x3c];
  }
  else {
    bVar1 = unaff_r7[0x3c];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
    return piVar20;
  }
  return piVar20;
}


