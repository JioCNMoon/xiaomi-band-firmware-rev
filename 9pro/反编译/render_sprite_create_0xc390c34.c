// render_sprite_create @ 0xc390c34  (thumb)

void render_sprite_create(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined2 uVar8;
  undefined2 *puVar9;
  undefined1 uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  undefined2 *puVar14;
  int unaff_r4;
  int *unaff_r5;
  uint uVar15;
  undefined4 *puVar16;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 unaff_r9;
  int *unaff_r10;
  undefined8 uVar17;
  
  do {
    *unaff_r5 = (int)unaff_r8;
    unaff_r5[1] = *(int *)(unaff_r7 + 0x28);
    unaff_r5[2] = *(int *)(unaff_r7 + 0x2c);
    func_0x0c470ed8(unaff_r5 + 3,unaff_r7 + 0x30);
    *(undefined1 *)(unaff_r5 + 6) = *(undefined1 *)(unaff_r7 + 0x3c);
    do {
      *(int **)(unaff_r4 + 0x27c) = unaff_r10;
LAB_0c390c56:
      uVar1 = func_0x0c34f4a0(unaff_r7 + 0x40,*(undefined4 *)(unaff_r7 + 0xc));
      uVar15 = *(uint *)(unaff_r4 + 0x27c);
      iVar2 = func_0x0c34f85c(uVar1,0x2c743a5f);
      iVar3 = func_0x0c34f4f0(uVar1);
      uVar4 = unaff_r9;
      if ((iVar2 != iVar3) && ((int)((uint)*(ushort *)(iVar2 + 0x1e) << 0x15) < 0)) {
        uVar4 = func_0x0c34f43c(iVar2 + 0x10);
      }
      iVar2 = func_0x0c34f85c(uVar1,0x2c681cc0);
      iVar3 = func_0x0c34f4f0(uVar1);
      if (iVar2 == iVar3) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(ushort *)(iVar2 + 0x1e) & 8;
        if ((*(ushort *)(iVar2 + 0x1e) & 8) != 0) {
          uVar12 = func_0x0c470114();
        }
      }
      *(uint *)(unaff_r7 + 8) = uVar12;
      iVar2 = func_0x0c34f85c(uVar1,0x2c743a6b);
      iVar3 = func_0x0c34f4f0(uVar1);
      uVar10 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
      uVar5 = unaff_r9;
      if ((iVar2 != iVar3) && ((int)((uint)*(ushort *)(iVar2 + 0x1e) << 0x15) < 0)) {
        uVar5 = func_0x0c34f43c(iVar2 + 0x10);
        uVar10 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
      }
      *(undefined1 *)(uVar15 - 4) = uVar10;
      uVar4 = func_0x0c3b4d30(uVar4);
      *(undefined4 *)(uVar15 - 0x14) = uVar4;
      uVar4 = func_0x0c3b4d30(uVar5);
      *(undefined4 *)(uVar15 - 0x18) = uVar4;
      iVar2 = func_0x0c34f85c(uVar1,0x2c67de8d);
      *(uint *)(unaff_r7 + 4) = *(byte *)(unaff_r6 + 0x88) & 7;
      iVar3 = func_0x0c34f4f0(uVar1);
      if (iVar2 != iVar3) {
        if (*(short *)(iVar2 + 0x1e) == 4) {
          for (uVar12 = 0; uVar6 = func_0x0c34f480(iVar2 + 0x10), uVar12 < uVar6;
              uVar12 = uVar12 + 1) {
            iVar3 = func_0x0c34f4a0(iVar2 + 0x10,uVar12);
            if ((int)((uint)*(ushort *)(iVar3 + 0xe) << 0x1a) < 0) {
              iVar3 = func_0x0c34f4d0();
              puVar9 = *(undefined2 **)(uVar15 - 0xc);
              puVar14 = *(undefined2 **)(uVar15 - 8);
              if ((*(int *)(unaff_r7 + 4) == 2) && (iVar3 <= *(short *)(unaff_r4 + 0x256))) {
                if (puVar9 < puVar14) goto LAB_0c390ea4;
                iVar3 = (int)puVar9 - *(int *)(uVar15 - 0x10) >> 1;
                uVar6 = iVar3 + 1;
                if (-1 < (int)uVar6) {
                  uVar7 = (int)puVar14 - *(int *)(uVar15 - 0x10);
                  if (uVar7 < 0x7ffffffd) {
                    if (uVar7 < uVar6) {
                      uVar7 = uVar6;
                    }
                  }
                  else {
                    uVar7 = 0x7fffffff;
                  }
                  goto LAB_0c390ede;
                }
                goto LAB_0c390d68;
              }
              *(int *)(unaff_r7 + 8) = (int)(short)iVar3;
              if (puVar9 < puVar14) {
                puVar14 = puVar9 + 1;
                if (puVar9 != (undefined2 *)0x0) {
                  uVar8 = (undefined2)*(undefined4 *)(unaff_r7 + 8);
                  goto LAB_0c390eac;
                }
                goto LAB_0c390eae;
              }
              iVar3 = (int)puVar9 - *(int *)(uVar15 - 0x10) >> 1;
              uVar6 = iVar3 + 1;
              if ((int)uVar6 < 0) goto LAB_0c390d68;
              uVar7 = (int)puVar14 - *(int *)(uVar15 - 0x10);
              if (uVar7 < 0x7ffffffd) {
                if (uVar6 < uVar7) {
                  uVar6 = uVar7;
                }
              }
              else {
                uVar6 = 0x7fffffff;
              }
              func_0x0c470f12(unaff_r7 + 0x10,uVar6,iVar3,uVar15 - 8);
              puVar14 = *(undefined2 **)(unaff_r7 + 0x18);
              if (puVar14 != (undefined2 *)0x0) {
                uVar8 = (undefined2)*(undefined4 *)(unaff_r7 + 8);
                goto LAB_0c390eee;
              }
LAB_0c390ef0:
              *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 2;
              func_0x0c187582(uVar15 - 0x10,unaff_r7 + 0x10);
              func_0x0c469118(unaff_r7 + 0x10);
            }
            else {
              func_0x0c398e48(1,0x2c743d9d,0x2c743d89,uVar12);
              puVar9 = *(undefined2 **)(uVar15 - 0xc);
              if (*(undefined2 **)(uVar15 - 8) <= puVar9) {
                iVar3 = (int)puVar9 - *(int *)(uVar15 - 0x10) >> 1;
                uVar7 = iVar3 + 1;
                if (-1 < (int)uVar7) {
                  uVar6 = (int)*(undefined2 **)(uVar15 - 8) - *(int *)(uVar15 - 0x10);
                  if (uVar6 < 0x7ffffffd) {
                    if (uVar7 < uVar6) {
                      uVar7 = uVar6;
                    }
                  }
                  else {
                    uVar7 = 0x7fffffff;
                  }
LAB_0c390ede:
                  func_0x0c470f12(unaff_r7 + 0x10,uVar7,iVar3,uVar15 - 8);
                  puVar14 = *(undefined2 **)(unaff_r7 + 0x18);
                  if (puVar14 != (undefined2 *)0x0) {
                    uVar8 = 0x7fff;
LAB_0c390eee:
                    *puVar14 = uVar8;
                  }
                  goto LAB_0c390ef0;
                }
                goto LAB_0c390d68;
              }
LAB_0c390ea4:
              puVar14 = puVar9 + 1;
              if (puVar9 != (undefined2 *)0x0) {
                uVar8 = 0x7fff;
LAB_0c390eac:
                *puVar9 = uVar8;
              }
LAB_0c390eae:
              *(undefined2 **)(uVar15 - 0xc) = puVar14;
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
        uVar15 = func_0x0c34f480(unaff_r7 + 0x40);
        if (uVar15 <= *(uint *)(unaff_r7 + 0xc)) goto LAB_0c390ae8;
        iVar2 = func_0x0c34f4a0(unaff_r7 + 0x40,*(undefined4 *)(unaff_r7 + 0xc));
      } while (*(short *)(iVar2 + 0xe) != 3);
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      *(undefined4 *)(unaff_r7 + 0x38) = 0;
      *(undefined1 *)(unaff_r7 + 0x3c) = 0;
      uVar4 = func_0x0c3b4d30();
      *(undefined4 *)(unaff_r7 + 0x2c) = uVar4;
      uVar4 = func_0x0c3b4d30();
      *(undefined4 *)(unaff_r7 + 0x28) = uVar4;
      unaff_r8 = (undefined4 *)func_0x0c1d7e00(unaff_r6 + 0x24);
      if (unaff_r8 == (undefined4 *)0x0) {
LAB_0c390bd6:
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        func_0x0c187518(unaff_r7 + 0x30);
LAB_0c390ae8:
        func_0x0c1bb38a();
        func_0x0c469c70(unaff_r7 + 0x40);
        return;
      }
      unaff_r8[2] = uRam2c682e50;
      uVar4 = func_0x0c1d78e8((uint)*(ushort *)(unaff_r6 + 0x82) << 1);
      unaff_r8[1] = uVar4;
      if ((*(byte *)(unaff_r6 + 0x88) & 7) == 3) {
        uVar4 = func_0x0c1d78e8((uint)*(ushort *)(unaff_r6 + 0x82) << 1);
        *unaff_r8 = uVar4;
      }
      iVar2 = unaff_r8[1];
      if (iVar2 == 0) {
        func_0x0c1d7ece(unaff_r6 + 0x24,unaff_r8);
        func_0x0c1d8498(unaff_r8);
        goto LAB_0c390bd6;
      }
      *(undefined2 *)(unaff_r8 + 3) = 0;
      *(byte *)((int)unaff_r8 + 0xe) = *(byte *)((int)unaff_r8 + 0xe) & 0xe2;
      for (uVar15 = 0; (uVar15 & 0xffff) < (uint)*(ushort *)(unaff_r6 + 0x82); uVar15 = uVar15 + 1)
      {
        *(undefined2 *)(iVar2 + uVar15 * 2) = 0x7fff;
      }
      unaff_r5 = *(int **)(unaff_r4 + 0x27c);
      piVar11 = *(int **)(unaff_r4 + 0x280);
      *(undefined4 **)(unaff_r7 + 0x24) = unaff_r8;
      if (unaff_r5 == piVar11) {
        uVar15 = (int)unaff_r5 - *(int *)(unaff_r4 + 0x278);
        iVar3 = ((int)uVar15 >> 2) * -0x49249249;
        uVar17 = CONCAT44(0x9249249,iVar3 + 1U);
        if (0x9249249 < iVar3 + 1U) {
LAB_0c390d68:
          uVar17 = func_0x0c064b80();
        }
        uVar12 = (uint)((ulonglong)uVar17 >> 0x20);
        if ((uVar15 < 0x7fffffd5) && (uVar12 = iVar3 << 1, (uint)(iVar3 << 1) < (uint)uVar17)) {
          uVar12 = (uint)uVar17;
        }
        func_0x0c47ea20(unaff_r7 + 0x10,uVar12);
        puVar16 = *(undefined4 **)(unaff_r7 + 0x18);
        if (puVar16 != (undefined4 *)0x0) {
          *puVar16 = *(undefined4 *)(unaff_r7 + 0x24);
          puVar16[1] = *(undefined4 *)(unaff_r7 + 0x28);
          puVar16[2] = *(undefined4 *)(unaff_r7 + 0x2c);
          func_0x0c470ed8(puVar16 + 3,unaff_r7 + 0x30);
          *(undefined1 *)(puVar16 + 6) = *(undefined1 *)(unaff_r7 + 0x3c);
        }
        iVar3 = *(int *)(unaff_r4 + 0x278);
        iVar2 = *(int *)(unaff_r4 + 0x27c);
        *(undefined4 **)(unaff_r7 + 0x18) = puVar16 + 7;
        for (; iVar13 = *(int *)(unaff_r7 + 0x14), iVar3 != iVar2; iVar2 = iVar2 + -0x1c) {
          *(undefined4 *)(iVar13 + -0x1c) = *(undefined4 *)(iVar2 + -0x1c);
          *(undefined4 *)(iVar13 + -0x18) = *(undefined4 *)(iVar2 + -0x18);
          uVar4 = *(undefined4 *)(iVar2 + -0x14);
          *(undefined4 *)(iVar13 + -0xc) = 0;
          *(undefined4 *)(iVar13 + -8) = 0;
          *(undefined4 *)(iVar13 + -0x14) = uVar4;
          *(undefined4 *)(iVar13 + -0x10) = 0;
          *(undefined4 *)(iVar13 + -0x10) = *(undefined4 *)(iVar2 + -0x10);
          *(undefined4 *)(iVar2 + -0x10) = 0;
          *(undefined4 *)(iVar13 + -0xc) = *(undefined4 *)(iVar2 + -0xc);
          uVar4 = *(undefined4 *)(iVar2 + -8);
          *(undefined4 *)(iVar2 + -0xc) = 0;
          *(undefined4 *)(iVar2 + -8) = 0;
          *(undefined4 *)(iVar13 + -8) = uVar4;
          *(undefined1 *)(iVar13 + -4) = *(undefined1 *)(iVar2 + -4);
          *(int *)(unaff_r7 + 0x14) = iVar13 + -0x1c;
        }
        iVar2 = *(int *)(unaff_r4 + 0x278);
        *(int *)(unaff_r4 + 0x278) = iVar13;
        iVar3 = *(int *)(unaff_r4 + 0x280);
        *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r4 + 0x27c);
        uVar4 = *(undefined4 *)(unaff_r7 + 0x1c);
        *(int *)(unaff_r7 + 0x14) = iVar2;
        *(undefined4 **)(unaff_r4 + 0x27c) = puVar16 + 7;
        *(undefined4 *)(unaff_r4 + 0x280) = uVar4;
        *(int *)(unaff_r7 + 0x1c) = iVar3;
        *(int *)(unaff_r7 + 0x10) = iVar2;
        while (iVar13 = *(int *)(unaff_r7 + 0x18), iVar13 != iVar2) {
          *(int *)(unaff_r7 + 0x18) = iVar13 + -0x1c;
          func_0x0c187518(iVar13 + -0x10);
        }
        if (iVar2 != 0) {
          func_0x0c4908d4(iVar2,iVar3 - iVar2);
        }
        goto LAB_0c390c56;
      }
      unaff_r10 = unaff_r5 + 7;
    } while (unaff_r5 == (int *)0x0);
  } while( true );
}


