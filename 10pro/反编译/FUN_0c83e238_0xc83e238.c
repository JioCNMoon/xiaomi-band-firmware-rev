// FUN_0c83e238 @ 0xc83e238  (thumb)

/* WARNING: Instruction at (ram,0x0c83e8f8) overlaps instruction at (ram,0x0c83e8f6)
    */
/* WARNING: Removing unreachable block (ram,0x0c83e3b0) */

int * FUN_0c83e238(void)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  byte *pbVar11;
  undefined4 *in_r3;
  int iVar12;
  uint uVar13;
  int unaff_r4;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int unaff_r5;
  undefined4 *puVar16;
  uint uVar17;
  int *piVar18;
  undefined1 *unaff_r7;
  int *unaff_r8;
  undefined4 unaff_r9;
  uint uVar19;
  uint unaff_r10;
  byte *pbVar20;
  bool bVar21;
  char cVar22;
  undefined8 uVar23;
  undefined1 *puVar24;
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  int iStack_1c;
  
  uVar7 = *(undefined4 *)(unaff_r7 + 0x6c);
  uVar9 = *(undefined4 *)(unaff_r7 + 0x70);
  *in_r3 = *(undefined4 *)(unaff_r7 + 0x68);
  in_r3[1] = uVar7;
  in_r3[2] = uVar9;
  *(uint *)(unaff_r7 + 0x18) = (byte)unaff_r7[0x74] & 1;
  if ((unaff_r7[0x74] & 1) == 0) {
    uVar7 = *(undefined4 *)(unaff_r7 + 0x78);
    uVar9 = *(undefined4 *)(unaff_r7 + 0x7c);
    *(undefined4 *)(unaff_r4 + 0x14) = *(undefined4 *)(unaff_r7 + 0x74);
    *(undefined4 *)(unaff_r4 + 0x18) = uVar7;
    *(undefined4 *)(unaff_r4 + 0x1c) = uVar9;
    bVar1 = unaff_r7[0x80];
    *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
joined_r0x0c83e69e:
    if ((bVar1 & 1) == 0) {
      uVar7 = *(undefined4 *)(unaff_r7 + 0x84);
      uVar9 = *(undefined4 *)(unaff_r7 + 0x88);
      *(undefined4 *)(unaff_r4 + 0x20) = *(undefined4 *)(unaff_r7 + 0x80);
      *(undefined4 *)(unaff_r4 + 0x24) = uVar7;
      *(undefined4 *)(unaff_r4 + 0x28) = uVar9;
      bVar1 = unaff_r7[0x8c];
      *(uint *)(unaff_r7 + 0x10) = bVar1 & 1;
    }
    else {
      uVar17 = *(uint *)(unaff_r7 + 0x84);
      unaff_r9 = *(undefined4 *)(unaff_r7 + 0x88);
      if (uVar17 < 0xb) {
        *(char *)(unaff_r4 + 0x20) = (char)(uVar17 << 1);
        iVar12 = unaff_r4 + 0x21;
      }
      else {
        cVar22 = SCARRY4(uVar17,0x11);
        if (0xffffffef < uVar17) goto LAB_0c83e8ae;
        uVar19 = uVar17 + 0x10 & 0xfffffff0;
        iVar12 = FUN_0c689664(uVar19);
        *(uint *)(unaff_r4 + 0x20) = uVar19 | 1;
        *(uint *)(unaff_r4 + 0x24) = uVar17;
        *(int *)(unaff_r4 + 0x28) = iVar12;
      }
      func_0x0c4c7d80(iVar12,unaff_r9,uVar17 + 1);
      bVar1 = unaff_r7[0x8c];
      *(uint *)(unaff_r7 + 0x10) = bVar1 & 1;
    }
    if ((bVar1 & 1) == 0) {
      uVar7 = *(undefined4 *)(unaff_r7 + 0x90);
      uVar9 = *(undefined4 *)(unaff_r7 + 0x94);
      *(undefined4 *)(unaff_r4 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x8c);
      *(undefined4 *)(unaff_r4 + 0x30) = uVar7;
      *(undefined4 *)(unaff_r4 + 0x34) = uVar9;
      goto LAB_0c83e296;
    }
    uVar17 = *(uint *)(unaff_r7 + 0x90);
    unaff_r10 = *(uint *)(unaff_r7 + 0x94);
    if (uVar17 < 0xb) {
      *(char *)(unaff_r4 + 0x2c) = (char)(uVar17 << 1);
      iVar12 = unaff_r4 + 0x2d;
    }
    else {
      cVar22 = SCARRY4(uVar17,0x11);
      if (0xffffffef < uVar17) goto LAB_0c83e8ae;
      uVar19 = uVar17 + 0x10 & 0xfffffff0;
      iVar12 = FUN_0c689664(uVar19);
      *(uint *)(unaff_r4 + 0x2c) = uVar19 | 1;
      *(uint *)(unaff_r4 + 0x30) = uVar17;
      *(int *)(unaff_r4 + 0x34) = iVar12;
    }
    func_0x0c4c7d80(iVar12,unaff_r10,uVar17 + 1);
LAB_0c83e296:
    *(undefined2 *)(unaff_r4 + 0x38) = *(undefined2 *)(unaff_r7 + 0x98);
    *(undefined4 *)(unaff_r4 + 0x3a) = *(undefined4 *)(unaff_r7 + 0x9a);
    uVar7 = *(undefined4 *)(unaff_r7 + 0xa0);
    uVar9 = *(undefined4 *)(unaff_r7 + 0xa4);
    uVar10 = *(undefined4 *)(unaff_r7 + 0xa8);
    *(undefined4 *)(unaff_r7 + 0xa0) = 0;
    *(undefined4 *)(unaff_r7 + 0xa4) = 0;
    *(undefined4 *)(unaff_r7 + 0xa8) = 0;
    *(undefined4 *)(unaff_r4 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r4 + 0x44) = uVar9;
    *(undefined4 *)(unaff_r4 + 0x48) = uVar10;
    uVar7 = *(undefined4 *)(unaff_r7 + 0xac);
    uVar9 = *(undefined4 *)(unaff_r7 + 0xb0);
    uVar10 = *(undefined4 *)(unaff_r7 + 0xb4);
    *(undefined4 *)(unaff_r7 + 0xac) = 0;
    *(undefined4 *)(unaff_r7 + 0xb0) = 0;
    *(undefined4 *)(unaff_r7 + 0xb4) = 0;
    *(undefined4 *)(unaff_r4 + 0x4c) = uVar7;
    *(undefined4 *)(unaff_r4 + 0x50) = uVar9;
    *(undefined4 *)(unaff_r4 + 0x54) = uVar10;
    uVar7 = *(undefined4 *)(unaff_r7 + 0xbc);
    uVar9 = *(undefined4 *)(unaff_r7 + 0xc0);
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined4 *)(unaff_r4 + 0x58) = *(undefined4 *)(unaff_r7 + 0xb8);
    *(undefined4 *)(unaff_r4 + 0x5c) = uVar7;
    *(undefined4 *)(unaff_r4 + 0x60) = uVar9;
    *(undefined4 *)(unaff_r7 + 0xb8) = 0;
    *(char *)(unaff_r4 + 100) = (char)unaff_r8;
    *(undefined4 *)(unaff_r7 + 0xbc) = 0;
    *(undefined4 *)(unaff_r7 + 0xc0) = 0;
    *(int *)(unaff_r7 + 0x30) = unaff_r4;
    FUN_0c809378(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x20);
    piVar4 = *(int **)(unaff_r7 + 0x30);
    if (piVar4 == (int *)(unaff_r7 + 0x20)) {
      (**(code **)(*(int *)(unaff_r7 + 0x20) + 0x10))();
    }
    else if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x14))();
    }
    if (*(int *)(unaff_r7 + 0xc) != 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc0),*(uint *)(unaff_r7 + 0xb8) & 0xfffffffe);
    }
    if (*(int *)(unaff_r7 + 8) != 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
    }
    if (*(int *)(unaff_r7 + 0x10) == 0) {
      iVar12 = *(int *)(unaff_r7 + 0x14);
    }
    else {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
      iVar12 = *(int *)(unaff_r7 + 0x14);
    }
    if (iVar12 == 0) {
      iVar12 = *(int *)(unaff_r7 + 0x18);
    }
    else {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x88),*(uint *)(unaff_r7 + 0x80) & 0xfffffffe);
      iVar12 = *(int *)(unaff_r7 + 0x18);
    }
    if (iVar12 == 0) {
      iVar12 = *(int *)(unaff_r7 + 0x1c);
    }
    else {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x7c),*(uint *)(unaff_r7 + 0x74) & 0xfffffffe);
      iVar12 = *(int *)(unaff_r7 + 0x1c);
    }
    if (iVar12 != 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x70),*(uint *)(unaff_r7 + 0x68) & 0xfffffffe);
    }
    iVar6 = *(int *)(*(int *)(unaff_r5 + 0xc) + 4);
    iVar12 = *(int *)(unaff_r5 + 0xc);
    while (iVar2 = iVar6, unaff_r5 + 8 != iVar12) {
      (**(code **)(*(int *)(iVar12 + -4) + 8))(iVar12 + -4,unaff_r5 + 4,0x10,0);
      iVar6 = *(int *)(iVar2 + 4);
      iVar12 = iVar2;
    }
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
      return (int *)0x0;
    }
    return (int *)0x0;
  }
  uVar17 = *(uint *)(unaff_r7 + 0x78);
  unaff_r9 = *(undefined4 *)(unaff_r7 + 0x7c);
  if (uVar17 < 0xb) {
    *(char *)(unaff_r4 + 0x14) = (char)(uVar17 << 1);
    iVar12 = unaff_r4 + 0x15;
LAB_0c83e68c:
    func_0x0c4c7d80(iVar12,unaff_r9,uVar17 + 1);
    bVar1 = unaff_r7[0x80];
    *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
    goto joined_r0x0c83e69e;
  }
  cVar22 = SCARRY4(uVar17,0x11);
  if (uVar17 < 0xfffffff0) {
    unaff_r10 = uVar17 + 0x10 & 0xfffffff0;
    iVar12 = FUN_0c689664(unaff_r10);
    *(uint *)(unaff_r4 + 0x14) = unaff_r10 | 1;
    *(uint *)(unaff_r4 + 0x18) = uVar17;
    *(int *)(unaff_r4 + 0x1c) = iVar12;
    goto LAB_0c83e68c;
  }
LAB_0c83e8ae:
  uVar23 = heapcheck();
  iVar12 = (int)((ulonglong)uVar23 >> 0x20);
  piVar4 = (int *)uVar23;
  if (cVar22 == '\0') {
    unaff_r7 = auStack_28;
    puVar24 = auStack_28;
    puVar14 = (undefined4 *)piVar4[9];
    puVar16 = (undefined4 *)piVar4[10];
    if (puVar16 == puVar14) {
      return piVar4;
    }
    piVar5 = *(int **)(iVar12 + 0x10);
    if (piVar5 != (int *)0x0) {
      uStack_20 = *puVar14;
      iStack_1c = puVar14[1];
      unaff_r7 = auStack_28;
      unaff_r8 = piVar4;
      if (iStack_1c != 0) {
        piVar5 = (int *)(iStack_1c + 4);
        do {
          ExclusiveAccess(piVar5);
          bVar21 = (bool)hasExclusiveAccess(piVar5);
          if (bVar21) {
            *piVar5 = *piVar5 + 1;
          }
          piVar18 = (int *)(uint)!bVar21;
        } while (piVar18 != (int *)0x0);
        piVar5 = *(int **)(iVar12 + 0x10);
        unaff_r7 = auStack_28;
        if (piVar5 == (int *)0x0) {
          uVar7 = 0xc83e9d5;
          uVar23 = heapcheck();
          pbVar8 = (byte *)((ulonglong)uVar23 >> 0x20);
          iVar12 = (int)uVar23;
          if (piVar18 == (int *)0xffffffff) {
            piVar18 = (int *)((*(int *)(iVar12 + 0x28) - *(int *)(iVar12 + 0x24) >> 3) - 1);
          }
          if ((int)piVar18 < 0) {
            piVar18 = (int *)0xffffffff;
          }
          else {
            bVar1 = *pbVar8;
            iVar12 = *(int *)(iVar12 + 0x24);
            do {
              iVar6 = *(int *)(iVar12 + (int)piVar18 * 8);
              if ((int)((uint)*(byte *)(iVar6 + 0x7c) << 0x1f) < 0) {
                uVar19 = *(uint *)(iVar6 + 0x80);
                if ((bVar1 & 1) == 0) {
                  uVar13 = (uint)*pbVar8;
                  if (uVar19 == *pbVar8 >> 1) {
                    uVar9 = *(undefined4 *)(iVar6 + 0x84);
                    pbVar20 = pbVar8 + 1;
LAB_0c83ea0a:
                    iVar6 = FUN_0c130b48(uVar9,pbVar20,uVar19,uVar13,puVar14,puVar16,uVar17,puVar24,
                                         piVar4,unaff_r9,unaff_r10,uVar7);
                    if (iVar6 == 0) {
                      return piVar18;
                    }
                  }
                }
                else {
                  uVar13 = *(uint *)(pbVar8 + 4);
                  if (uVar19 == uVar13) {
                    pbVar20 = *(byte **)(pbVar8 + 8);
                    uVar9 = *(undefined4 *)(iVar6 + 0x84);
                    goto LAB_0c83ea0a;
                  }
                }
              }
              else {
                uVar19 = (uint)(*(byte *)(iVar6 + 0x7c) >> 1);
                if ((bVar1 & 1) == 0) {
                  pbVar20 = pbVar8 + 1;
                  if (uVar19 == *pbVar8 >> 1) {
LAB_0c83ea30:
                    if (uVar19 == 0) {
                      return piVar18;
                    }
                    pbVar11 = (byte *)(iVar6 + 0x7c);
                    pbVar20 = pbVar20 + -1;
                    while( true ) {
                      pbVar11 = pbVar11 + 1;
                      pbVar20 = pbVar20 + 1;
                      if (*pbVar11 != *pbVar20) break;
                      if (iVar6 + (uVar19 - (int)pbVar11) + 0x7c == 0) {
                        return piVar18;
                      }
                    }
                  }
                }
                else if (*(uint *)(pbVar8 + 4) == uVar19) {
                  pbVar20 = *(byte **)(pbVar8 + 8);
                  goto LAB_0c83ea30;
                }
              }
              bVar21 = piVar18 != (int *)0x0;
              piVar18 = (int *)((int)piVar18 - 1);
            } while (bVar21);
          }
          return piVar18;
        }
      }
      goto LAB_0c83e8f4;
    }
    puVar3 = puVar14 + 2;
    if (puVar16 != puVar14 + 2) goto LAB_0c83e92e;
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(iVar12 << 4);
LAB_0c83e8f4:
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))(piVar5,unaff_r7 + 8);
    piVar4 = *(int **)(unaff_r7 + 0xc);
    if (piVar4 != (int *)0x0) {
      iVar12 = piVar4[1];
      piVar4[1] = iVar12 + -1;
      piVar5 = (int *)0x0;
      if (iVar12 == 0) {
        (**(code **)(*piVar4 + 8))(piVar4);
        piVar5 = (int *)FUN_0c15ca60(piVar4);
      }
    }
    puVar14 = (undefined4 *)unaff_r8[9];
    puVar16 = (undefined4 *)unaff_r8[10];
    puVar15 = puVar14;
    puVar3 = puVar14 + 2;
    piVar4 = unaff_r8;
    if (puVar16 != puVar14 + 2) {
LAB_0c83e92e:
      do {
        while( true ) {
          puVar15 = puVar3;
          uVar7 = puVar14[2];
          uVar9 = puVar14[3];
          piVar5 = (int *)puVar14[1];
          puVar14[2] = 0;
          puVar14[3] = 0;
          *puVar14 = uVar7;
          puVar14[1] = uVar9;
          puVar14 = puVar15;
          if ((piVar5 != (int *)0x0) && (iVar12 = piVar5[1], piVar5[1] = iVar12 + -1, iVar12 == 0))
          break;
          puVar3 = puVar15 + 2;
          if (puVar16 == puVar15 + 2) goto LAB_0c83e970;
        }
        iVar12 = *piVar5;
        *(int **)(unaff_r7 + 4) = piVar5;
        (**(code **)(iVar12 + 8))();
        piVar5 = (int *)FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 4));
        puVar3 = puVar15 + 2;
      } while (puVar16 != puVar15 + 2);
LAB_0c83e970:
      puVar16 = (undefined4 *)piVar4[10];
    }
    puVar14 = puVar15;
    if (puVar15 == puVar16) goto LAB_0c83e978;
  }
  do {
    piVar18 = (int *)puVar16[-1];
    puVar16 = puVar16 + -2;
    if (piVar18 != (int *)0x0) {
      iVar12 = piVar18[1];
      piVar18[1] = iVar12 + -1;
      piVar5 = (int *)0x0;
      if (iVar12 == 0) {
        (**(code **)(*piVar18 + 8))(piVar18);
        piVar5 = (int *)FUN_0c15ca60(piVar18);
      }
    }
  } while (puVar16 != puVar14);
LAB_0c83e978:
  piVar4[10] = (int)puVar14;
  return piVar5;
}


