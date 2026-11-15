//  @ 0xc390d50  (thumb)

void FUN_0c390d50(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined1 uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined2 *puVar13;
  int unaff_r4;
  int *unaff_r5;
  uint uVar14;
  undefined4 *puVar15;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  int iVar16;
  undefined8 uVar17;
  
code_r0x0c390d50:
  uVar14 = (int)unaff_r5 - *(int *)(unaff_r4 + 0x278);
  iVar6 = ((int)uVar14 >> 2) * -0x49249249;
  uVar17 = CONCAT44(0x9249249,iVar6 + 1U);
  if (iVar6 + 1U < 0x924924a) goto LAB_0c390d6c;
LAB_0c390d68:
  uVar17 = func_0x0c064b80();
LAB_0c390d6c:
  uVar10 = (uint)((ulonglong)uVar17 >> 0x20);
  if ((uVar14 < 0x7fffffd5) && (uVar10 = iVar6 << 1, (uint)(iVar6 << 1) < (uint)uVar17)) {
    uVar10 = (uint)uVar17;
  }
  func_0x0c47ea20(unaff_r7 + 0x10,uVar10);
  puVar15 = *(undefined4 **)(unaff_r7 + 0x18);
  if (puVar15 != (undefined4 *)0x0) {
    *puVar15 = *(undefined4 *)(unaff_r7 + 0x24);
    puVar15[1] = *(undefined4 *)(unaff_r7 + 0x28);
    puVar15[2] = *(undefined4 *)(unaff_r7 + 0x2c);
    func_0x0c470ed8(puVar15 + 3,unaff_r7 + 0x30);
    *(undefined1 *)(puVar15 + 6) = *(undefined1 *)(unaff_r7 + 0x3c);
  }
  iVar16 = *(int *)(unaff_r4 + 0x278);
  iVar6 = *(int *)(unaff_r4 + 0x27c);
  *(undefined4 **)(unaff_r7 + 0x18) = puVar15 + 7;
  for (; iVar11 = *(int *)(unaff_r7 + 0x14), iVar16 != iVar6; iVar6 = iVar6 + -0x1c) {
    *(undefined4 *)(iVar11 + -0x1c) = *(undefined4 *)(iVar6 + -0x1c);
    *(undefined4 *)(iVar11 + -0x18) = *(undefined4 *)(iVar6 + -0x18);
    uVar12 = *(undefined4 *)(iVar6 + -0x14);
    *(undefined4 *)(iVar11 + -0xc) = 0;
    *(undefined4 *)(iVar11 + -8) = 0;
    *(undefined4 *)(iVar11 + -0x14) = uVar12;
    *(undefined4 *)(iVar11 + -0x10) = 0;
    *(undefined4 *)(iVar11 + -0x10) = *(undefined4 *)(iVar6 + -0x10);
    *(undefined4 *)(iVar6 + -0x10) = 0;
    *(undefined4 *)(iVar11 + -0xc) = *(undefined4 *)(iVar6 + -0xc);
    uVar12 = *(undefined4 *)(iVar6 + -8);
    *(undefined4 *)(iVar6 + -0xc) = 0;
    *(undefined4 *)(iVar6 + -8) = 0;
    *(undefined4 *)(iVar11 + -8) = uVar12;
    *(undefined1 *)(iVar11 + -4) = *(undefined1 *)(iVar6 + -4);
    *(int *)(unaff_r7 + 0x14) = iVar11 + -0x1c;
  }
  iVar6 = *(int *)(unaff_r4 + 0x278);
  *(int *)(unaff_r4 + 0x278) = iVar11;
  iVar16 = *(int *)(unaff_r4 + 0x280);
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r4 + 0x27c);
  uVar12 = *(undefined4 *)(unaff_r7 + 0x1c);
  *(int *)(unaff_r7 + 0x14) = iVar6;
  *(undefined4 **)(unaff_r4 + 0x27c) = puVar15 + 7;
  *(undefined4 *)(unaff_r4 + 0x280) = uVar12;
  *(int *)(unaff_r7 + 0x1c) = iVar16;
  *(int *)(unaff_r7 + 0x10) = iVar6;
  while (iVar11 = *(int *)(unaff_r7 + 0x18), iVar11 != iVar6) {
    *(int *)(unaff_r7 + 0x18) = iVar11 + -0x1c;
    func_0x0c187518(iVar11 + -0x10);
  }
  if (iVar6 != 0) {
    func_0x0c4908d4(iVar6,iVar16 - iVar6);
  }
  do {
    uVar1 = func_0x0c34f4a0(unaff_r7 + 0x40,*(undefined4 *)(unaff_r7 + 0xc));
    uVar14 = *(uint *)(unaff_r4 + 0x27c);
    iVar6 = func_0x0c34f85c(uVar1,0x2c743a5f);
    iVar16 = func_0x0c34f4f0(uVar1);
    uVar12 = unaff_r9;
    if ((iVar6 != iVar16) && ((int)((uint)*(ushort *)(iVar6 + 0x1e) << 0x15) < 0)) {
      uVar12 = func_0x0c34f43c(iVar6 + 0x10);
    }
    iVar6 = func_0x0c34f85c(uVar1,0x2c681cc0);
    iVar16 = func_0x0c34f4f0(uVar1);
    if (iVar6 == iVar16) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(ushort *)(iVar6 + 0x1e) & 8;
      if ((*(ushort *)(iVar6 + 0x1e) & 8) != 0) {
        uVar10 = func_0x0c470114();
      }
    }
    *(uint *)(unaff_r7 + 8) = uVar10;
    iVar6 = func_0x0c34f85c(uVar1,0x2c743a6b);
    iVar16 = func_0x0c34f4f0(uVar1);
    uVar8 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
    uVar2 = unaff_r9;
    if ((iVar6 != iVar16) && ((int)((uint)*(ushort *)(iVar6 + 0x1e) << 0x15) < 0)) {
      uVar2 = func_0x0c34f43c(iVar6 + 0x10);
      uVar8 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
    }
    *(undefined1 *)(uVar14 - 4) = uVar8;
    uVar12 = func_0x0c3b4d30(uVar12);
    *(undefined4 *)(uVar14 - 0x14) = uVar12;
    uVar12 = func_0x0c3b4d30(uVar2);
    *(undefined4 *)(uVar14 - 0x18) = uVar12;
    iVar16 = func_0x0c34f85c(uVar1,0x2c67de8d);
    *(uint *)(unaff_r7 + 4) = *(byte *)(unaff_r6 + 0x88) & 7;
    iVar6 = func_0x0c34f4f0(uVar1);
    if (iVar16 != iVar6) {
      if (*(short *)(iVar16 + 0x1e) == 4) {
        for (uVar10 = 0; uVar3 = func_0x0c34f480(iVar16 + 0x10), uVar10 < uVar3; uVar10 = uVar10 + 1
            ) {
          iVar6 = func_0x0c34f4a0(iVar16 + 0x10,uVar10);
          if ((int)((uint)*(ushort *)(iVar6 + 0xe) << 0x1a) < 0) {
            iVar6 = func_0x0c34f4d0();
            puVar7 = *(undefined2 **)(uVar14 - 0xc);
            puVar13 = *(undefined2 **)(uVar14 - 8);
            if ((*(int *)(unaff_r7 + 4) == 2) && (iVar6 <= *(short *)(unaff_r4 + 0x256))) {
              if (puVar7 < puVar13) goto LAB_0c390ea4;
              iVar6 = (int)puVar7 - *(int *)(uVar14 - 0x10) >> 1;
              uVar3 = iVar6 + 1;
              if (-1 < (int)uVar3) {
                uVar4 = (int)puVar13 - *(int *)(uVar14 - 0x10);
                if (uVar4 < 0x7ffffffd) {
                  if (uVar4 < uVar3) {
                    uVar4 = uVar3;
                  }
                }
                else {
                  uVar4 = 0x7fffffff;
                }
                goto LAB_0c390ede;
              }
              goto LAB_0c390d68;
            }
            *(int *)(unaff_r7 + 8) = (int)(short)iVar6;
            if (puVar7 < puVar13) {
              puVar13 = puVar7 + 1;
              if (puVar7 != (undefined2 *)0x0) {
                uVar5 = (undefined2)*(undefined4 *)(unaff_r7 + 8);
                goto LAB_0c390eac;
              }
              goto LAB_0c390eae;
            }
            iVar6 = (int)puVar7 - *(int *)(uVar14 - 0x10) >> 1;
            uVar3 = iVar6 + 1;
            if ((int)uVar3 < 0) goto LAB_0c390d68;
            uVar4 = (int)puVar13 - *(int *)(uVar14 - 0x10);
            if (uVar4 < 0x7ffffffd) {
              if (uVar3 < uVar4) {
                uVar3 = uVar4;
              }
            }
            else {
              uVar3 = 0x7fffffff;
            }
            func_0x0c470f12(unaff_r7 + 0x10,uVar3,iVar6,uVar14 - 8);
            puVar13 = *(undefined2 **)(unaff_r7 + 0x18);
            if (puVar13 != (undefined2 *)0x0) {
              uVar5 = (undefined2)*(undefined4 *)(unaff_r7 + 8);
              goto LAB_0c390eee;
            }
LAB_0c390ef0:
            *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 2;
            func_0x0c187582(uVar14 - 0x10,unaff_r7 + 0x10);
            func_0x0c469118(unaff_r7 + 0x10);
          }
          else {
            func_0x0c398e48(1,0x2c743d9d,0x2c743d89,uVar10);
            puVar7 = *(undefined2 **)(uVar14 - 0xc);
            if (*(undefined2 **)(uVar14 - 8) <= puVar7) {
              iVar6 = (int)puVar7 - *(int *)(uVar14 - 0x10) >> 1;
              uVar4 = iVar6 + 1;
              if (-1 < (int)uVar4) {
                uVar3 = (int)*(undefined2 **)(uVar14 - 8) - *(int *)(uVar14 - 0x10);
                if (uVar3 < 0x7ffffffd) {
                  if (uVar4 < uVar3) {
                    uVar4 = uVar3;
                  }
                }
                else {
                  uVar4 = 0x7fffffff;
                }
LAB_0c390ede:
                func_0x0c470f12(unaff_r7 + 0x10,uVar4,iVar6,uVar14 - 8);
                puVar13 = *(undefined2 **)(unaff_r7 + 0x18);
                if (puVar13 != (undefined2 *)0x0) {
                  uVar5 = 0x7fff;
LAB_0c390eee:
                  *puVar13 = uVar5;
                }
                goto LAB_0c390ef0;
              }
              goto LAB_0c390d68;
            }
LAB_0c390ea4:
            puVar13 = puVar7 + 1;
            if (puVar7 != (undefined2 *)0x0) {
              uVar5 = 0x7fff;
LAB_0c390eac:
              *puVar7 = uVar5;
            }
LAB_0c390eae:
            *(undefined2 **)(uVar14 - 0xc) = puVar13;
          }
        }
      }
      else {
        func_0x0c398e48(1,0x2c743d9d,0x2c743dad);
      }
    }
    func_0x0c187518(unaff_r7 + 0x30);
    do {
      *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 1;
      uVar14 = func_0x0c34f480(unaff_r7 + 0x40);
      if (uVar14 <= *(uint *)(unaff_r7 + 0xc)) goto LAB_0c390ae8;
      iVar6 = func_0x0c34f4a0(unaff_r7 + 0x40,*(undefined4 *)(unaff_r7 + 0xc));
    } while (*(short *)(iVar6 + 0xe) != 3);
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    *(undefined4 *)(unaff_r7 + 0x38) = 0;
    *(undefined1 *)(unaff_r7 + 0x3c) = 0;
    uVar12 = func_0x0c3b4d30();
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar12;
    uVar12 = func_0x0c3b4d30();
    *(undefined4 *)(unaff_r7 + 0x28) = uVar12;
    puVar15 = (undefined4 *)func_0x0c1d7e00(unaff_r6 + 0x24);
    if (puVar15 == (undefined4 *)0x0) {
LAB_0c390bd6:
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      func_0x0c187518(unaff_r7 + 0x30);
LAB_0c390ae8:
      func_0x0c1bb38a();
      func_0x0c469c70(unaff_r7 + 0x40);
      return;
    }
    puVar15[2] = uRam2c682e50;
    uVar12 = func_0x0c1d78e8((uint)*(ushort *)(unaff_r6 + 0x82) << 1);
    puVar15[1] = uVar12;
    if ((*(byte *)(unaff_r6 + 0x88) & 7) == 3) {
      uVar12 = func_0x0c1d78e8((uint)*(ushort *)(unaff_r6 + 0x82) << 1);
      *puVar15 = uVar12;
    }
    iVar6 = puVar15[1];
    if (iVar6 == 0) {
      func_0x0c1d7ece(unaff_r6 + 0x24,puVar15);
      func_0x0c1d8498(puVar15);
      goto LAB_0c390bd6;
    }
    *(undefined2 *)(puVar15 + 3) = 0;
    *(byte *)((int)puVar15 + 0xe) = *(byte *)((int)puVar15 + 0xe) & 0xe2;
    for (uVar14 = 0; (uVar14 & 0xffff) < (uint)*(ushort *)(unaff_r6 + 0x82); uVar14 = uVar14 + 1) {
      *(undefined2 *)(iVar6 + uVar14 * 2) = 0x7fff;
    }
    unaff_r5 = *(int **)(unaff_r4 + 0x27c);
    piVar9 = *(int **)(unaff_r4 + 0x280);
    *(undefined4 **)(unaff_r7 + 0x24) = puVar15;
    if (unaff_r5 == piVar9) goto code_r0x0c390d50;
    if (unaff_r5 != (int *)0x0) {
      *unaff_r5 = (int)puVar15;
      unaff_r5[1] = *(int *)(unaff_r7 + 0x28);
      unaff_r5[2] = *(int *)(unaff_r7 + 0x2c);
      func_0x0c470ed8(unaff_r5 + 3,unaff_r7 + 0x30);
      *(undefined1 *)(unaff_r5 + 6) = *(undefined1 *)(unaff_r7 + 0x3c);
    }
    *(int **)(unaff_r4 + 0x27c) = unaff_r5 + 7;
  } while( true );
}


