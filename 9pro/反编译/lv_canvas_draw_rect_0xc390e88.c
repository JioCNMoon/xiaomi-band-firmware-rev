// lv_canvas_draw_rect @ 0xc390e88  (thumb)

void lv_canvas_draw_rect(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 uVar9;
  undefined2 *puVar10;
  undefined1 uVar11;
  int *piVar12;
  int iVar13;
  uint in_r3;
  undefined2 *puVar14;
  int unaff_r4;
  int *piVar15;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  uint unaff_r10;
  undefined8 uVar16;
  
  do {
    if ((int)(in_r3 << 0x1a) < 0) {
      iVar1 = func_0x0c34f4d0();
      puVar10 = *(undefined2 **)(unaff_r5 - 0xc);
      puVar14 = *(undefined2 **)(unaff_r5 - 8);
      if ((*(int *)(unaff_r7 + 4) == 2) && (iVar1 <= *(short *)(unaff_r4 + 0x256))) {
        if (puVar10 < puVar14) goto LAB_0c390ea4;
        iVar1 = (int)puVar10 - *(int *)(unaff_r5 - 0x10) >> 1;
        uVar7 = iVar1 + 1;
        if ((int)uVar7 < 0) goto LAB_0c390d68;
        uVar8 = (int)puVar14 - *(int *)(unaff_r5 - 0x10);
        if (uVar8 < 0x7ffffffd) {
          if (uVar8 < uVar7) {
            uVar8 = uVar7;
          }
        }
        else {
          uVar8 = 0x7fffffff;
        }
        goto LAB_0c390ede;
      }
      *(int *)(unaff_r7 + 8) = (int)(short)iVar1;
      if (puVar10 < puVar14) {
        puVar14 = puVar10 + 1;
        if (puVar10 != (undefined2 *)0x0) {
          uVar9 = (undefined2)*(undefined4 *)(unaff_r7 + 8);
          goto LAB_0c390eac;
        }
        goto LAB_0c390eae;
      }
      iVar1 = (int)puVar10 - *(int *)(unaff_r5 - 0x10) >> 1;
      uVar7 = iVar1 + 1;
      if ((int)uVar7 < 0) goto LAB_0c390d68;
      uVar8 = (int)puVar14 - *(int *)(unaff_r5 - 0x10);
      if (uVar8 < 0x7ffffffd) {
        if (uVar7 < uVar8) {
          uVar7 = uVar8;
        }
      }
      else {
        uVar7 = 0x7fffffff;
      }
      func_0x0c470f12(unaff_r7 + 0x10,uVar7,iVar1,unaff_r5 - 8);
      puVar14 = *(undefined2 **)(unaff_r7 + 0x18);
      if (puVar14 != (undefined2 *)0x0) {
        uVar9 = (undefined2)*(undefined4 *)(unaff_r7 + 8);
        goto LAB_0c390eee;
      }
LAB_0c390ef0:
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 2;
      func_0x0c187582(unaff_r5 - 0x10,unaff_r7 + 0x10);
      func_0x0c469118(unaff_r7 + 0x10);
    }
    else {
      func_0x0c398e48(1,0x2c743d9d,0x2c743d89,unaff_r10);
      puVar10 = *(undefined2 **)(unaff_r5 - 0xc);
      if (*(undefined2 **)(unaff_r5 - 8) <= puVar10) {
        iVar1 = (int)puVar10 - *(int *)(unaff_r5 - 0x10) >> 1;
        uVar8 = iVar1 + 1;
        if ((int)uVar8 < 0) goto LAB_0c390d68;
        uVar7 = (int)*(undefined2 **)(unaff_r5 - 8) - *(int *)(unaff_r5 - 0x10);
        if (uVar7 < 0x7ffffffd) {
          if (uVar8 < uVar7) {
            uVar8 = uVar7;
          }
        }
        else {
          uVar8 = 0x7fffffff;
        }
LAB_0c390ede:
        func_0x0c470f12(unaff_r7 + 0x10,uVar8,iVar1,unaff_r5 - 8);
        puVar14 = *(undefined2 **)(unaff_r7 + 0x18);
        if (puVar14 != (undefined2 *)0x0) {
          uVar9 = 0x7fff;
LAB_0c390eee:
          *puVar14 = uVar9;
        }
        goto LAB_0c390ef0;
      }
LAB_0c390ea4:
      puVar14 = puVar10 + 1;
      if (puVar10 != (undefined2 *)0x0) {
        uVar9 = 0x7fff;
LAB_0c390eac:
        *puVar10 = uVar9;
      }
LAB_0c390eae:
      *(undefined2 **)(unaff_r5 - 0xc) = puVar14;
    }
    unaff_r10 = unaff_r10 + 1;
    while (uVar7 = func_0x0c34f480(unaff_r8), uVar7 <= unaff_r10) {
LAB_0c390d38:
      do {
        func_0x0c187518(unaff_r7 + 0x30);
        do {
          *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 1;
          uVar7 = func_0x0c34f480(unaff_r7 + 0x40);
          if (uVar7 <= *(uint *)(unaff_r7 + 0xc)) goto LAB_0c390ae8;
          iVar1 = func_0x0c34f4a0(unaff_r7 + 0x40,*(undefined4 *)(unaff_r7 + 0xc));
        } while (*(short *)(iVar1 + 0xe) != 3);
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        *(undefined4 *)(unaff_r7 + 0x38) = 0;
        *(undefined1 *)(unaff_r7 + 0x3c) = 0;
        uVar2 = func_0x0c3b4d30();
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar2;
        uVar2 = func_0x0c3b4d30();
        *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
        puVar3 = (undefined4 *)func_0x0c1d7e00(unaff_r6 + 0x24);
        if (puVar3 == (undefined4 *)0x0) {
LAB_0c390bd6:
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
          func_0x0c187518(unaff_r7 + 0x30);
LAB_0c390ae8:
          func_0x0c1bb38a();
          func_0x0c469c70(unaff_r7 + 0x40);
          return;
        }
        puVar3[2] = uRam2c682e50;
        uVar2 = func_0x0c1d78e8((uint)*(ushort *)(unaff_r6 + 0x82) << 1);
        puVar3[1] = uVar2;
        if ((*(byte *)(unaff_r6 + 0x88) & 7) == 3) {
          uVar2 = func_0x0c1d78e8((uint)*(ushort *)(unaff_r6 + 0x82) << 1);
          *puVar3 = uVar2;
        }
        iVar1 = puVar3[1];
        if (iVar1 == 0) {
          func_0x0c1d7ece(unaff_r6 + 0x24,puVar3);
          func_0x0c1d8498(puVar3);
          goto LAB_0c390bd6;
        }
        *(undefined2 *)(puVar3 + 3) = 0;
        *(byte *)((int)puVar3 + 0xe) = *(byte *)((int)puVar3 + 0xe) & 0xe2;
        for (uVar7 = 0; (uVar7 & 0xffff) < (uint)*(ushort *)(unaff_r6 + 0x82); uVar7 = uVar7 + 1) {
          *(undefined2 *)(iVar1 + uVar7 * 2) = 0x7fff;
        }
        piVar15 = *(int **)(unaff_r4 + 0x27c);
        piVar12 = *(int **)(unaff_r4 + 0x280);
        *(undefined4 **)(unaff_r7 + 0x24) = puVar3;
        if (piVar15 == piVar12) {
          unaff_r5 = (int)piVar15 - *(int *)(unaff_r4 + 0x278);
          iVar1 = ((int)unaff_r5 >> 2) * -0x49249249;
          uVar16 = CONCAT44(0x9249249,iVar1 + 1U);
          if (0x9249249 < iVar1 + 1U) {
LAB_0c390d68:
            uVar16 = func_0x0c064b80();
          }
          uVar7 = (uint)((ulonglong)uVar16 >> 0x20);
          if ((unaff_r5 < 0x7fffffd5) && (uVar7 = iVar1 << 1, (uint)(iVar1 << 1) < (uint)uVar16)) {
            uVar7 = (uint)uVar16;
          }
          func_0x0c47ea20(unaff_r7 + 0x10,uVar7);
          puVar3 = *(undefined4 **)(unaff_r7 + 0x18);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *(undefined4 *)(unaff_r7 + 0x24);
            puVar3[1] = *(undefined4 *)(unaff_r7 + 0x28);
            puVar3[2] = *(undefined4 *)(unaff_r7 + 0x2c);
            func_0x0c470ed8(puVar3 + 3,unaff_r7 + 0x30);
            *(undefined1 *)(puVar3 + 6) = *(undefined1 *)(unaff_r7 + 0x3c);
          }
          iVar5 = *(int *)(unaff_r4 + 0x278);
          iVar1 = *(int *)(unaff_r4 + 0x27c);
          *(undefined4 **)(unaff_r7 + 0x18) = puVar3 + 7;
          for (; iVar13 = *(int *)(unaff_r7 + 0x14), iVar5 != iVar1; iVar1 = iVar1 + -0x1c) {
            *(undefined4 *)(iVar13 + -0x1c) = *(undefined4 *)(iVar1 + -0x1c);
            *(undefined4 *)(iVar13 + -0x18) = *(undefined4 *)(iVar1 + -0x18);
            uVar2 = *(undefined4 *)(iVar1 + -0x14);
            *(undefined4 *)(iVar13 + -0xc) = 0;
            *(undefined4 *)(iVar13 + -8) = 0;
            *(undefined4 *)(iVar13 + -0x14) = uVar2;
            *(undefined4 *)(iVar13 + -0x10) = 0;
            *(undefined4 *)(iVar13 + -0x10) = *(undefined4 *)(iVar1 + -0x10);
            *(undefined4 *)(iVar1 + -0x10) = 0;
            *(undefined4 *)(iVar13 + -0xc) = *(undefined4 *)(iVar1 + -0xc);
            uVar2 = *(undefined4 *)(iVar1 + -8);
            *(undefined4 *)(iVar1 + -0xc) = 0;
            *(undefined4 *)(iVar1 + -8) = 0;
            *(undefined4 *)(iVar13 + -8) = uVar2;
            *(undefined1 *)(iVar13 + -4) = *(undefined1 *)(iVar1 + -4);
            *(int *)(unaff_r7 + 0x14) = iVar13 + -0x1c;
          }
          iVar1 = *(int *)(unaff_r4 + 0x278);
          *(int *)(unaff_r4 + 0x278) = iVar13;
          iVar5 = *(int *)(unaff_r4 + 0x280);
          *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r4 + 0x27c);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x1c);
          *(int *)(unaff_r7 + 0x14) = iVar1;
          *(undefined4 **)(unaff_r4 + 0x27c) = puVar3 + 7;
          *(undefined4 *)(unaff_r4 + 0x280) = uVar2;
          *(int *)(unaff_r7 + 0x1c) = iVar5;
          *(int *)(unaff_r7 + 0x10) = iVar1;
          while (iVar13 = *(int *)(unaff_r7 + 0x18), iVar13 != iVar1) {
            *(int *)(unaff_r7 + 0x18) = iVar13 + -0x1c;
            func_0x0c187518(iVar13 + -0x10);
          }
          if (iVar1 != 0) {
            func_0x0c4908d4(iVar1,iVar5 - iVar1);
          }
        }
        else {
          if (piVar15 != (int *)0x0) {
            *piVar15 = (int)puVar3;
            piVar15[1] = *(int *)(unaff_r7 + 0x28);
            piVar15[2] = *(int *)(unaff_r7 + 0x2c);
            func_0x0c470ed8(piVar15 + 3,unaff_r7 + 0x30);
            *(undefined1 *)(piVar15 + 6) = *(undefined1 *)(unaff_r7 + 0x3c);
          }
          *(int **)(unaff_r4 + 0x27c) = piVar15 + 7;
        }
        uVar4 = func_0x0c34f4a0(unaff_r7 + 0x40,*(undefined4 *)(unaff_r7 + 0xc));
        unaff_r5 = *(uint *)(unaff_r4 + 0x27c);
        iVar1 = func_0x0c34f85c(uVar4,0x2c743a5f);
        iVar5 = func_0x0c34f4f0(uVar4);
        uVar2 = unaff_r9;
        if ((iVar1 != iVar5) && ((int)((uint)*(ushort *)(iVar1 + 0x1e) << 0x15) < 0)) {
          uVar2 = func_0x0c34f43c(iVar1 + 0x10);
        }
        iVar1 = func_0x0c34f85c(uVar4,0x2c681cc0);
        iVar5 = func_0x0c34f4f0(uVar4);
        if (iVar1 == iVar5) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(ushort *)(iVar1 + 0x1e) & 8;
          if ((*(ushort *)(iVar1 + 0x1e) & 8) != 0) {
            uVar7 = func_0x0c470114();
          }
        }
        *(uint *)(unaff_r7 + 8) = uVar7;
        iVar1 = func_0x0c34f85c(uVar4,0x2c743a6b);
        iVar5 = func_0x0c34f4f0(uVar4);
        uVar11 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
        uVar6 = unaff_r9;
        if ((iVar1 != iVar5) && ((int)((uint)*(ushort *)(iVar1 + 0x1e) << 0x15) < 0)) {
          uVar6 = func_0x0c34f43c(iVar1 + 0x10);
          uVar11 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
        }
        *(undefined1 *)(unaff_r5 - 4) = uVar11;
        uVar2 = func_0x0c3b4d30(uVar2);
        *(undefined4 *)(unaff_r5 - 0x14) = uVar2;
        uVar2 = func_0x0c3b4d30(uVar6);
        *(undefined4 *)(unaff_r5 - 0x18) = uVar2;
        iVar1 = func_0x0c34f85c(uVar4,0x2c67de8d);
        *(uint *)(unaff_r7 + 4) = *(byte *)(unaff_r6 + 0x88) & 7;
        iVar5 = func_0x0c34f4f0(uVar4);
      } while (iVar1 == iVar5);
      if (*(short *)(iVar1 + 0x1e) != 4) {
        func_0x0c398e48(1,0x2c743d9d,0x2c743dad);
        goto LAB_0c390d38;
      }
      unaff_r8 = iVar1 + 0x10;
      unaff_r10 = 0;
    }
    iVar1 = func_0x0c34f4a0(unaff_r8,unaff_r10);
    in_r3 = (uint)*(ushort *)(iVar1 + 0xe);
  } while( true );
}


