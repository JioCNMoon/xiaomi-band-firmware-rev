/* zJC @ 0xc1db5bc */

/* WARNING: Instruction at (ram,0x0c1db5be) overlaps instruction at (ram,0x0c1db5bc)
    */

undefined4 zJC(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint unaff_r4;
  int *piVar12;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int iVar13;
  uint unaff_r11;
  int iVar14;
  undefined4 uVar15;
  undefined8 in_d5;
  undefined8 uVar16;
  int in_stack_00000004;
  
  VectorShiftLeft(in_d5,0xb,0x20,1);
code_r0x0c1db5c0:
  uVar8 = *(uint *)(unaff_r7 + 0x40);
  do {
    unaff_r10 = unaff_r10 + 1;
    do {
      do {
        unaff_r4 = unaff_r4 + 1;
        iVar9 = unaff_r5;
        if (uVar8 <= unaff_r4) {
          iVar9 = *(int *)(unaff_r7 + 0x30) + *(int *)(unaff_r7 + 0x34);
          iVar13 = *(int *)(unaff_r7 + 0x28) + unaff_r10 + iVar9;
          iVar3 = func_0x0c1d3b18();
          *(int *)(unaff_r7 + 0x30) = iVar3;
          if (iVar3 == 0) {
            if (*(int *)(unaff_r7 + 0x3c) != 0) {
              func_0x0c1b5514();
            }
            return 0xffffffff;
          }
          uVar8 = *(uint *)(unaff_r9 + 0x10);
          iVar3 = *(int *)(uVar8 + 0x20);
          iVar11 = uVar8 + 0x30;
          if (iVar3 < 1) {
            *(int *)(unaff_r7 + 0x28) = iVar9;
            *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x34);
            *(undefined4 *)(unaff_r7 + 0x18) = 1;
            *(undefined4 *)(unaff_r7 + 0x2c) = 0;
            goto code_r0x0c1db13a;
          }
          if ((unaff_r6 & 0x10) != 0) {
            *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x34);
            *(int *)(unaff_r7 + 0x28) = iVar9;
            *(undefined4 *)(unaff_r7 + 0x2c) = 0;
            *(uint *)(unaff_r7 + 0x10) = uVar8;
            *(int *)(unaff_r7 + 0x14) = iVar9;
            *(undefined4 *)(unaff_r7 + 0x18) = 1;
            iVar9 = 0;
            goto code_r0x0c1daeca;
          }
          *(int *)(unaff_r7 + 0x10) = iVar13;
          *(int *)(unaff_r7 + 0x14) = iVar9;
          *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x34);
          *(undefined4 *)(unaff_r7 + 0x18) = 1;
          *(int *)(unaff_r7 + 0x28) = iVar9;
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          *(uint *)(unaff_r7 + 0xc) = uVar8;
          iVar9 = 0;
          goto code_r0x0c1db09c;
        }
        iVar13 = *(int *)(*(int *)(unaff_r7 + 0x3c) + unaff_r4 * 8 + 4);
        unaff_r8 = unaff_r4 * 8;
        uVar7 = unaff_r6;
        if (-1 < iVar13) {
          iVar13 = *(int *)(*(int *)(*(int *)(unaff_r5 + 0x10) + 0x38) + iVar13 * 4);
          bVar1 = *(byte *)(iVar13 + 0xb) >> 6;
          uVar7 = unaff_r11;
          if (bVar1 != 2) {
            if (bVar1 == 3) {
              uVar6 = *(uint *)(iVar13 + 8) & 0x3fffffff;
              if (uVar6 != 0) {
                if (uVar6 != 1) goto code_r0x0c1db5d6;
                uVar7 = (int)unaff_r6 >> 2;
              }
            }
            else {
              uVar7 = unaff_r6;
              if (bVar1 != 1) goto code_r0x0c1db5d6;
            }
          }
        }
      } while (-1 < (int)(uVar7 << 0x1f));
      iVar9 = func_0x0c1dabc4();
      if (iVar9 < 0) {
        if (*(int *)(unaff_r7 + 0x3c) == 0) {
          return 0xffffffff;
        }
        func_0x0c1b5514();
        return 0xffffffff;
      }
      if (iVar9 == 0) {
        *(undefined4 *)(*(int *)(unaff_r7 + 0x3c) + unaff_r8) = 0;
        iVar9 = *(int *)(unaff_r7 + 0x2c);
        uVar8 = *(uint *)(unaff_r7 + 0x40);
      }
      else {
        *(uint *)(unaff_r7 + 0x24) = *(uint *)(unaff_r7 + 0x48) & 4;
        func_0x0c1b8bc8();
        iVar9 = *(int *)(unaff_r7 + 0x24);
        iVar13 = iVar9;
        if (iVar9 != 0) {
          iVar13 = 1;
        }
        *(int *)(*(int *)(unaff_r7 + 0x3c) + unaff_r8) = iVar13;
        if (*(int *)(unaff_r7 + 0x2c) == 0) goto code_r0x0c1db5c0;
        uVar8 = *(uint *)(unaff_r7 + 0x40);
      }
    } while (iVar9 == 0);
  } while( true );
code_r0x0c1db09c:
  do {
    iVar5 = iVar9;
    iVar13 = *(int *)(iVar11 + 4);
    if (iVar13 != 0) {
      bVar1 = *(byte *)(iVar11 + 3);
      iVar9 = *(int *)(unaff_r5 + 0x10);
      if (iVar13 < 0) {
code_r0x0c1db0c8:
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(*(int *)(iVar9 + 0x38) + iVar13 * 4);
        bVar2 = *(byte *)(iVar4 + 0xb) >> 6;
        if (bVar2 == 2) {
code_r0x0c1db18c:
          iVar4 = 1;
        }
        else {
          if (bVar2 != 3) {
            if (bVar2 == 1) goto code_r0x0c1db0c8;
            goto code_r0x0c1db5d6;
          }
          uVar7 = *(uint *)(iVar4 + 8) & 0x3fffffff;
          if (uVar7 == 0) goto code_r0x0c1db18c;
          if (uVar7 != 1) goto code_r0x0c1db5d6;
          iVar4 = 2;
        }
      }
      if (((int)unaff_r6 >> iVar4) << 0x1f < 0) {
        *(uint *)(unaff_r7 + 4) = unaff_r9;
        *(int *)(unaff_r7 + 8) = iVar13;
        iVar13 = func_0x0c1b425c();
        unaff_r9 = *(uint *)(unaff_r7 + 4);
        iVar3 = *(int *)(unaff_r7 + 8);
        if (iVar13 == 0) {
          if (iVar4 == 0) {
            iVar13 = *(int *)(unaff_r7 + 0x24);
            *(int *)(unaff_r7 + 0x24) = iVar13 + 1;
          }
          else {
            iVar13 = *(int *)(unaff_r7 + 0x28);
            *(int *)(unaff_r7 + 0x28) = iVar13 + 1;
          }
        }
        else {
          iVar13 = *(int *)(unaff_r7 + 0x2c);
          *(int *)(unaff_r7 + 0x2c) = iVar13 + 1;
          *(undefined4 *)(unaff_r7 + 0x18) = 0;
        }
        iVar4 = *(int *)(unaff_r7 + 0x30);
        if (0xd3 < iVar3) {
          piVar12 = *(int **)(*(int *)(iVar9 + 0x38) + iVar3 * 4);
          *piVar12 = *piVar12 + 1;
        }
        *(int *)(iVar4 + iVar13 * 8 + 4) = iVar3;
        *(uint *)(*(int *)(unaff_r7 + 0x30) + iVar13 * 8) = ((uint)(bVar1 >> 2) << 0x1d) >> 0x1f;
        iVar3 = *(int *)(*(int *)(unaff_r7 + 0xc) + 0x20);
        iVar11 = iVar11 + 8;
        iVar9 = iVar5 + 1;
        if (iVar3 <= iVar5 + 1) break;
        goto code_r0x0c1db09c;
      }
    }
    iVar11 = iVar11 + 8;
    iVar9 = iVar5 + 1;
  } while (iVar5 + 1 < iVar3);
  unaff_r8 = iVar5 + 1;
  iVar9 = *(int *)(unaff_r7 + 0x14);
  iVar13 = *(int *)(unaff_r7 + 0x10);
code_r0x0c1db13a:
  bVar1 = *(byte *)(unaff_r9 + 5);
  goto joined_r0x0c1daf78;
code_r0x0c1daeca:
  do {
    iVar4 = iVar9;
    iVar5 = *(int *)(iVar11 + 4);
    if (iVar5 != 0) {
      iVar9 = *(int *)(unaff_r5 + 0x10);
      if (iVar5 < 0) {
code_r0x0c1daefe:
        uVar8 = 0;
        iVar14 = 0;
      }
      else {
        iVar14 = *(int *)(*(int *)(iVar9 + 0x38) + iVar5 * 4);
        bVar1 = *(byte *)(iVar14 + 0xb) >> 6;
        if (bVar1 == 2) {
code_r0x0c1db052:
          uVar8 = 1;
          iVar14 = 1;
        }
        else {
          if (bVar1 != 3) {
            if (bVar1 == 1) goto code_r0x0c1daefe;
            goto code_r0x0c1db5d6;
          }
          uVar8 = *(uint *)(iVar14 + 8) & 0x3fffffff;
          if (uVar8 == 0) goto code_r0x0c1db052;
          if (uVar8 != 1) {
code_r0x0c1db5d6:
            uVar16 = func_0x0c12bd0c();
            *(int *)(iVar9 + 0x7c) = (int)((ulonglong)uVar16 >> 0x20);
            if (in_stack_00000004 == -1) {
              uVar15 = func_0x0c1dad8c();
            }
            else {
              func_0x0c1ca260((int)uVar16,uRam0c1db60c);
              uVar15 = 0xffffffff;
            }
            return uVar15;
          }
          uVar8 = 2;
          iVar14 = 2;
        }
      }
      if (((((uint)*(byte *)(iVar11 + 3) << 0x18) >> 0x1a & 4) != 0) &&
         (uVar8 = (int)unaff_r6 >> uVar8, (uVar8 & 1) != 0)) {
        *(uint *)(unaff_r7 + 8) = unaff_r9;
        *(int *)(unaff_r7 + 0xc) = iVar5;
        iVar3 = func_0x0c1b425c();
        unaff_r9 = *(uint *)(unaff_r7 + 8);
        iVar5 = *(int *)(unaff_r7 + 0xc);
        if (iVar3 == 0) {
          if (iVar14 == 0) {
            iVar3 = *(int *)(unaff_r7 + 0x24);
            *(int *)(unaff_r7 + 0x24) = iVar3 + 1;
          }
          else {
            iVar3 = *(int *)(unaff_r7 + 0x28);
            *(int *)(unaff_r7 + 0x28) = iVar3 + 1;
          }
        }
        else {
          iVar3 = *(int *)(unaff_r7 + 0x2c);
          *(int *)(unaff_r7 + 0x2c) = iVar3 + 1;
          *(undefined4 *)(unaff_r7 + 0x18) = 0;
        }
        iVar14 = *(int *)(unaff_r7 + 0x30);
        if (0xd3 < iVar5) {
          piVar12 = *(int **)(*(int *)(iVar9 + 0x38) + iVar5 * 4);
          *piVar12 = *piVar12 + 1;
        }
        *(int *)(iVar14 + iVar3 * 8 + 4) = iVar5;
        *(undefined4 *)(*(int *)(unaff_r7 + 0x30) + iVar3 * 8) = 1;
        iVar11 = iVar11 + 8;
        iVar3 = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x20);
        iVar9 = iVar4 + 1;
        if (iVar3 <= iVar4 + 1) break;
        goto code_r0x0c1daeca;
      }
    }
    iVar11 = iVar11 + 8;
    iVar9 = iVar4 + 1;
  } while (iVar4 + 1 < iVar3);
  unaff_r8 = iVar4 + 1;
  bVar1 = *(byte *)(unaff_r9 + 5);
  iVar9 = *(int *)(unaff_r7 + 0x14);
joined_r0x0c1daf78:
  uVar7 = (uint)bVar1;
  if ((int)(uVar7 << 0x1d) < 0) {
    uVar7 = uVar7 & 8;
    if ((bVar1 & 8) == 0) {
      if (*(short *)(unaff_r9 + 6) != 5) {
        iVar11 = *(int *)(unaff_r7 + 0x3c);
        uVar8 = *(uint *)(unaff_r7 + 0x40);
        iVar3 = *(int *)(unaff_r5 + 0x10);
        if (uVar8 == 0) goto code_r0x0c1db2c6;
        uVar6 = unaff_r6 & 0x10;
        unaff_r9 = unaff_r6 & 1;
        if (uVar6 == 0) goto code_r0x0c1db454;
        *(int *)(unaff_r7 + 0x10) = iVar13;
        unaff_r8 = *(int *)(unaff_r7 + 0x28);
        iVar13 = *(int *)(unaff_r7 + 0x30);
        *(int *)(unaff_r7 + 0x14) = iVar9;
        goto code_r0x0c1db26e;
      }
      if ((-1 < (int)(unaff_r6 << 0x1f)) || (*(int *)(unaff_r9 + 0x24) != -7))
      goto code_r0x0c1daf7c;
      uVar6 = *(uint *)(*(int *)(unaff_r9 + 0x20) + 4) & 0x7fffffff;
    }
    else {
      if (-1 < (int)(unaff_r6 << 0x1f)) goto code_r0x0c1daf7c;
      uVar6 = *(uint *)(unaff_r9 + 0x28);
    }
    if (0 < (int)uVar6) {
      uVar10 = 0;
      unaff_r6 = 1;
      iVar3 = *(int *)(unaff_r7 + 0x30) + *(int *)(unaff_r7 + 0x2c) * 8;
      uVar7 = iVar3 + 4;
      do {
        *(uint *)(uVar7 + uVar10 * 8) = uVar10 | 0x80000000;
        *(undefined4 *)(iVar3 + uVar10 * 8) = 1;
        uVar10 = uVar10 + 1;
      } while (uVar6 != uVar10);
      *(uint *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + uVar6;
    }
  }
code_r0x0c1daf7c:
  while (iVar11 = *(int *)(unaff_r7 + 0x34), iVar11 == *(int *)(unaff_r7 + 0x2c)) {
    iVar11 = *(int *)(unaff_r7 + 0x24);
    if (iVar9 != iVar11) goto code_r0x0c1db41a;
    iVar11 = *(int *)(unaff_r7 + 0x28);
    if (iVar11 == iVar13) {
      if ((*(int *)(unaff_r7 + 0x34) != 0) && (*(int *)(unaff_r7 + 0x18) == 0)) {
        func_0x0c21a568(*(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34),8,
                        uRam0c1db5dc);
      }
      **(undefined4 **)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x30);
      **(int **)(unaff_r7 + 0x1c) = iVar13;
      return 0;
    }
    uVar6 = 0;
    iVar3 = func_0x0c1241d4(uRam0c1db5e0,0x1e9f);
code_r0x0c1db454:
    *(int *)(unaff_r7 + 0x10) = iVar13;
    unaff_r8 = *(int *)(unaff_r7 + 0x28);
    iVar13 = *(int *)(unaff_r7 + 0x30);
    *(int *)(unaff_r7 + 0x14) = iVar9;
    do {
      iVar5 = *(int *)(iVar11 + uVar6 * 8 + 4);
      uVar15 = *(undefined4 *)(iVar11 + uVar6 * 8);
      if (iVar5 < 0) {
        if (unaff_r9 != 0) goto code_r0x0c1db468;
      }
      else {
        iVar9 = *(int *)(*(int *)(iVar3 + 0x38) + iVar5 * 4);
        bVar1 = *(byte *)(iVar9 + 0xb) >> 6;
        if (bVar1 == 2) {
code_r0x0c1db4ce:
          iVar9 = 1;
        }
        else if (bVar1 == 3) {
          uVar7 = *(uint *)(iVar9 + 8) & 0x3fffffff;
          if (uVar7 == 0) goto code_r0x0c1db4ce;
          iVar9 = unaff_r5;
          if (uVar7 != 1) goto code_r0x0c1db5d6;
          iVar9 = 2;
        }
        else {
          iVar9 = unaff_r5;
          if (bVar1 != 1) goto code_r0x0c1db5d6;
          iVar9 = 0;
        }
        if (((int)unaff_r6 >> iVar9) << 0x1f < 0) {
code_r0x0c1db468:
          *(int *)(iVar13 + unaff_r8 * 8 + 4) = iVar5;
          *(undefined4 *)(iVar13 + unaff_r8 * 8) = uVar15;
          iVar3 = *(int *)(unaff_r5 + 0x10);
          unaff_r8 = unaff_r8 + 1;
          iVar11 = *(int *)(unaff_r7 + 0x3c);
          uVar8 = *(uint *)(unaff_r7 + 0x40);
        }
        else if (0xd3 < iVar5) {
          func_0x0c1b6508();
          iVar11 = *(int *)(unaff_r7 + 0x3c);
          uVar8 = *(uint *)(unaff_r7 + 0x40);
          iVar3 = *(int *)(unaff_r5 + 0x10);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar8);
    iVar9 = *(int *)(unaff_r7 + 0x14);
    iVar13 = *(int *)(unaff_r7 + 0x10);
    *(int *)(unaff_r7 + 0x28) = unaff_r8;
    uVar7 = uVar6;
code_r0x0c1db2c6:
    (**(code **)(iVar3 + 4))(iVar3 + 0x10,iVar11);
  }
  func_0x0c1241d4(uRam0c1db5e0,0x1e9d,0);
code_r0x0c1db41a:
  iVar3 = 0xc1db427;
  uVar16 = func_0x0c1241d4(uRam0c1db5e0,0x1e9e,0);
  do {
    if (((int)uVar16 != 0) && (unaff_r9 != 0)) goto code_r0x0c1db350;
    while( true ) {
      uVar7 = uVar7 + 1;
      if (uVar8 <= uVar7) {
        iVar9 = *(int *)(unaff_r7 + 0x14);
        iVar13 = *(int *)(unaff_r7 + 0x10);
        *(int *)(unaff_r7 + 0x28) = unaff_r8;
        goto code_r0x0c1db2c6;
      }
code_r0x0c1db26e:
      iVar4 = *(int *)(iVar11 + uVar7 * 8 + 4);
      iVar5 = *(int *)(iVar11 + uVar7 * 8);
      uVar16 = CONCAT44(iVar4,iVar5);
      if (iVar4 < 0) break;
      iVar9 = *(int *)(*(int *)(iVar3 + 0x38) + iVar4 * 4);
      bVar1 = *(byte *)(iVar9 + 0xb) >> 6;
      if (bVar1 == 2) {
code_r0x0c1db374:
        iVar9 = 1;
      }
      else if (bVar1 == 3) {
        uVar6 = *(uint *)(iVar9 + 8) & 0x3fffffff;
        if (uVar6 == 0) goto code_r0x0c1db374;
        iVar9 = unaff_r5;
        if (uVar6 != 1) goto code_r0x0c1db5d6;
        iVar9 = 2;
      }
      else {
        iVar9 = unaff_r5;
        if (bVar1 != 1) goto code_r0x0c1db5d6;
        iVar9 = 0;
      }
      if ((iVar5 == 0) || (-1 < ((int)unaff_r6 >> iVar9) << 0x1f)) {
        if (0xd3 < iVar4) {
          func_0x0c1b6508(iVar3);
          iVar11 = *(int *)(unaff_r7 + 0x3c);
          uVar8 = *(uint *)(unaff_r7 + 0x40);
          iVar3 = *(int *)(unaff_r5 + 0x10);
        }
      }
      else {
code_r0x0c1db350:
        *(int *)(iVar13 + unaff_r8 * 8 + 4) = (int)((ulonglong)uVar16 >> 0x20);
        *(int *)(iVar13 + unaff_r8 * 8) = (int)uVar16;
        iVar3 = *(int *)(unaff_r5 + 0x10);
        unaff_r8 = unaff_r8 + 1;
        iVar11 = *(int *)(unaff_r7 + 0x3c);
        uVar8 = *(uint *)(unaff_r7 + 0x40);
      }
    }
  } while( true );
}

