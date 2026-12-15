// FUN_0cb68c14 @ 0xcb68c14  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0cb622e8) */
/* WARNING: Removing unreachable block (ram,0x0cb62290) */
/* WARNING: Removing unreachable block (ram,0x0cb6229c) */
/* WARNING: Removing unreachable block (ram,0x0cb622c2) */
/* WARNING: Removing unreachable block (ram,0x0cb622d4) */
/* WARNING: Removing unreachable block (ram,0x0cb622dc) */
/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

uint * FUN_0cb68c14(void)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  ushort *puVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  int iVar18;
  byte *pbVar19;
  byte *pbVar20;
  ushort uVar21;
  int iVar22;
  uint *puVar23;
  int unaff_r5;
  int *piVar24;
  int *piVar25;
  uint *puVar26;
  byte *pbVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int *unaff_r7;
  int iVar33;
  int iVar34;
  uint unaff_r8;
  byte bVar35;
  int iVar36;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  byte *in_r12;
  uint *puVar37;
  char cVar38;
  char cVar39;
  undefined8 uVar40;
  
  puVar9 = (uint *)FUN_0cb6b99c();
  if (puVar9 == (uint *)0x0) {
    if (unaff_r8 != 0x102) {
      return (uint *)0x0;
    }
    iVar30 = FUN_0cb62bdc(0,0,0x882200e);
    unaff_r7[5] = unaff_r7[5];
    unaff_r7[4] = unaff_r7[4];
    unaff_r7[3] = unaff_r7[3];
    unaff_r7[2] = unaff_r7[2];
    unaff_r7[1] = unaff_r7[1];
    *unaff_r7 = *unaff_r7;
    unaff_r7[-2] = 0;
    FUN_0cb66260();
    FUN_0cb5fc0c(unaff_r5 + 0x48,iVar30);
    if (*(int *)(unaff_r5 + 4) == 0) {
      uVar14 = 0x104;
LAB_0cb62cc8:
      unaff_r7[-2] = uVar14;
      unaff_r7[-1] = 0x70;
      puVar9 = (uint *)FUN_0cb62414();
      return puVar9;
    }
    uVar21 = *(ushort *)(iVar30 + 0x14);
    if ((int)((uint)*(byte *)(iVar30 + 0x17) << 0x1f) < 0) {
LAB_0cb62c9c:
      if (uVar21 == 0xc35) goto LAB_0cb62ca4;
    }
    else if ((uVar21 != 0x1002) && (uVar21 >> 10 != 0x3f)) {
      uVar29 = FUN_0cb6aa60(uVar21);
      uVar14 = 1;
      bVar35 = *(byte *)(unaff_r5 + (uVar29 >> 3) + 0xb1);
      FUN_0cb664a4();
      if (((uint)bVar35 & 1 << (uVar29 & 7)) == 0) {
        FUN_0cb5f1e4(0x2cd1d4d8,*(undefined2 *)(iVar30 + 0x14));
        goto LAB_0cb62cc8;
      }
      uVar21 = *(ushort *)(iVar30 + 0x14);
      goto LAB_0cb62c9c;
    }
    if (*(char *)(iVar30 + 0x16) != -1) {
      if (*(int *)(unaff_r5 + 0x60) == 0) {
        *(int *)(unaff_r5 + 0x60) = iVar30;
        iVar30 = *unaff_r7;
        iVar22 = unaff_r7[1];
        iVar18 = unaff_r7[2];
        iVar32 = unaff_r7[3];
        iVar34 = unaff_r7[4];
        iVar28 = unaff_r7[5];
      }
      else {
        iVar30 = *unaff_r7;
        iVar22 = unaff_r7[1];
        iVar18 = unaff_r7[2];
        iVar32 = unaff_r7[3];
        iVar34 = unaff_r7[4];
        iVar28 = unaff_r7[5];
      }
      unaff_r7[5] = iVar28;
      unaff_r7[4] = unaff_r9;
      unaff_r7[3] = iVar34;
      unaff_r7[2] = iVar32;
      unaff_r7[1] = iVar18;
      *unaff_r7 = iVar22;
      unaff_r7[-1] = iVar30;
      puVar10 = *(undefined4 **)(unaff_r5 + 0x60);
joined_r0x0cb6230e:
      if (puVar10 == (undefined4 *)0x0) {
        unaff_r7[-6] = 0;
        puVar9 = (uint *)FUN_0cb66260(unaff_r5,0,1);
        return puVar9;
      }
      if (*(char *)(unaff_r5 + 0x149) == '\0') {
        unaff_r7[-6] = 0;
        puVar9 = (uint *)FUN_0cb66260(unaff_r5,puVar10,1);
        return puVar9;
      }
      iVar30 = FUN_0cb62104(unaff_r5,puVar10[2],*(undefined1 *)((int)puVar10 + 0x16),
                            *(undefined2 *)(puVar10 + 5));
      if (iVar30 != 0) {
        unaff_r7[-6] = 0;
        puVar9 = (uint *)FUN_0cb66260(unaff_r5,puVar10,2);
        return puVar9;
      }
      iVar30 = *(int *)(unaff_r5 + 0x48);
      if (iVar30 != 0) {
        do {
          if (*(int *)(unaff_r5 + 0x60) == iVar30) break;
          if (*(short *)(iVar30 + 0x14) == 0xc03) {
            unaff_r7[-6] = 0;
            puVar9 = (uint *)FUN_0cb66260(unaff_r5,puVar10,3);
            return puVar9;
          }
          iVar30 = *(int *)(iVar30 + -8);
        } while (iVar30 != 0);
      }
      unaff_r7[-6] = 0;
      FUN_0cb66260(unaff_r5,puVar10,0);
      puVar11 = *(undefined4 **)(unaff_r5 + 0x60);
      if ((*(byte *)((int)puVar11 + 0x17) & 6) == 0) goto code_r0x0cb62364;
      goto LAB_0cb62370;
    }
LAB_0cb62ca4:
    FUN_0cb615d0();
    unaff_r7[-2] = 0;
    unaff_r7[-1] = 0x7b;
    puVar9 = (uint *)FUN_0cb62414();
    return puVar9;
  }
  if ((unaff_r8 == 0x102) && (*(char *)((int)puVar9 + 0x29) == 'A')) {
    unaff_r7[5] = unaff_r7[5];
    unaff_r7[4] = unaff_r7[3];
    unaff_r7[3] = unaff_r7[2];
    unaff_r7[2] = unaff_r7[1];
    unaff_r7[1] = *unaff_r7;
    *unaff_r7 = 0x41;
    if ((char)puVar9[3] == '\x01') {
      puVar10 = (undefined4 *)FUN_0cbb5f3c(6);
      uVar29 = puVar9[1];
      *puVar10 = *(undefined4 *)(uVar29 + 0x38);
      *(undefined2 *)(puVar10 + 1) = *(undefined2 *)(uVar29 + 0x3c);
    }
    else {
      puVar10 = (undefined4 *)0x0;
    }
    uVar29 = *puVar9;
    uVar14 = FUN_0cb62bdc(puVar10,puVar9);
    puVar23 = (uint *)FUN_0cb62c20(uVar29,uVar14);
    *(undefined2 *)(puVar9 + 10) = 0x6500;
    return puVar23;
  }
  uVar29 = unaff_r8 & 0xff;
  iVar30 = *unaff_r7;
  iVar22 = unaff_r7[1];
  iVar18 = unaff_r7[2];
  iVar32 = unaff_r7[3];
  iVar34 = unaff_r7[4];
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r11;
  unaff_r7[3] = unaff_r10;
  unaff_r7[2] = unaff_r9;
  unaff_r7[1] = iVar34;
  *unaff_r7 = iVar32;
  unaff_r7[-1] = iVar18;
  unaff_r7[-2] = iVar22;
  piVar3 = unaff_r7 + -3;
  *piVar3 = iVar30;
  puVar10 = (undefined4 *)*puVar9;
  uVar13 = puVar9[1];
  puVar23 = (uint *)(unaff_r7 + -8);
  FUN_0cb5fd00(*piRam2014f51c + 0x10,puVar9);
  if (puVar9[9] != 0) {
    FUN_0cb602e0();
    FUN_0cbb5f4c();
    puVar9[9] = 0;
  }
  if (puVar10 == (undefined4 *)0x0) {
LAB_0cb6fa6e:
    cVar39 = (char)puVar9[3];
LAB_0cb6f98a:
    if (cVar39 != -0x3f) goto LAB_0cb6f98e;
LAB_0cb6f9de:
    FUN_0cb66ef0(puVar9,0x2cd1f3a8);
    if (uVar13 == 0) goto LAB_0cb6f9f8;
  }
  else {
    if (*(short *)((int)puVar9 + 10) != -1) {
      (**(code **)(puVar10[1] + 0x14))(*puVar10);
    }
    puVar11 = puVar10 + 6;
    FUN_0cb628ac(puVar10,puVar9,0x104);
    *puVar23 = uVar13;
    unaff_r7[-7] = (int)puVar10;
    uVar13 = puVar9[2];
    unaff_r7[-6] = (int)(puVar10 + 0x10);
    do {
      piVar24 = (int *)*puVar11;
      if (piVar24 != (int *)0x0) {
        unaff_r7[-5] = uVar29;
        do {
          while (piVar25 = (int *)piVar24[-2], (short)uVar13 != *(short *)(*piVar24 + 4)) {
            piVar24 = piVar25;
            if (piVar25 == (int *)0x0) goto LAB_0cb6f932;
          }
          FUN_0cb5fd00(puVar11,piVar24);
          iVar30 = *piVar24;
          if (*(char *)(iVar30 + 10) < '\0') {
            puVar12 = (ushort *)FUN_0cbb5f3c(4);
            puVar12[0] = 0;
            puVar12[1] = 0;
            in_r12 = (byte *)(uint)*(ushort *)(iVar30 + 6);
            iVar22 = unaff_r7[-7];
            *puVar12 = *(ushort *)(iVar30 + 6);
            puVar12[1] = (ushort)*(undefined4 *)(iVar30 + 4);
            unaff_r7[-10] = 0x79;
            FUN_0cb6ab18(iVar22,0,puVar12,4);
          }
          FUN_0cbb5f4c(iVar30);
          FUN_0cbb5f4c(piVar24 + -2);
          piVar24 = piVar25;
        } while (piVar25 != (int *)0x0);
LAB_0cb6f932:
        uVar29 = unaff_r7[-5];
      }
      puVar11 = puVar11 + 2;
    } while (puVar11 != (undefined4 *)unaff_r7[-6]);
    uVar13 = *puVar23;
    puVar10 = (undefined4 *)unaff_r7[-7];
    FUN_0cb6ec88(puVar10);
    if ((short)puVar9[4] != 0) {
      if ((char)puVar9[3] == -0x3d) {
        uVar15 = 3;
      }
      else if ((char)puVar9[3] == -0x3e) {
        uVar15 = ((puVar10[0x23] ^ 0x1000) << 0x13) >> 0x1f;
      }
      else {
        uVar15 = puVar10[0x23] & 2;
      }
      *(short *)((int)puVar10 + uVar15 * 2 + 0xa6) =
           (short)puVar9[4] + *(short *)((int)puVar10 + uVar15 * 2 + 0xa6);
      FUN_0cb6f82c(puVar10,uVar15);
    }
    cVar39 = (char)puVar9[3];
    if (cVar39 != -0x3e) goto LAB_0cb6f98a;
    if ((int)((uint)*(byte *)((int)puVar9 + 0x29) << 0x19) < 0) {
      FUN_0cb6cae0(puVar10);
      goto LAB_0cb6fa6e;
    }
LAB_0cb6f98e:
    FUN_0cb60338(puVar9 + 8);
    while (puVar11 = (undefined4 *)FUN_0cb5fca8(puVar9 + 5), puVar11 != (undefined4 *)0x0) {
      FUN_0cbb5f4c(*puVar11);
      FUN_0cbb5f4c(puVar11 + -2);
    }
    if ((char)puVar9[3] == '\x01') {
      FUN_0cbb5f4c(puVar9[0xc]);
      puVar9[0xc] = 0;
      *(undefined1 *)((int)puVar9 + 0x2e) = 0;
      if (puVar10 == (undefined4 *)0x0) {
        FUN_0cb70c54(puVar9);
        if (((char)puVar9[3] != '\x01') && ((char)puVar9[3] == -0x3e)) goto LAB_0cb6fa76;
        FUN_0cb6f2e8(puVar9,uVar29 << 8 | 1);
        goto LAB_0cb6f9de;
      }
      if (puVar10[5] != 0) {
        for (puVar11 = *(undefined4 **)(*piRam2014f51c + 0x10); puVar11 != (undefined4 *)0x0;
            puVar11 = (undefined4 *)puVar11[-2]) {
          if ((((puVar10 == (undefined4 *)*puVar11) && (*(char *)(puVar11 + 3) == '\x01')) &&
              ((int)((uint)*(byte *)((int)puVar11 + 0x29) << 0x1e) < 0)) &&
             ((*(char *)(puVar11 + 0xb) == '\0' && (puVar11[0xc] != 0)))) goto LAB_0cb6faf8;
        }
        FUN_0cb60338(puVar10 + 5);
      }
LAB_0cb6faf8:
      FUN_0cb70c54(puVar9);
      if (((char)puVar9[10] != '\0') && ((int)((uint)*(byte *)((int)puVar9 + 0x29) << 0x1a) < 0)) {
        FUN_0cb5fc0c(*piRam2014f51c + 0x10,puVar9);
        FUN_0cb6f4bc(puVar9);
        iVar22 = unaff_r7[3];
        iVar18 = unaff_r7[4];
        iVar32 = unaff_r7[5];
        unaff_r7[5] = *unaff_r7;
        iVar30 = iRam200f7ee8 << 0x1e;
        if (-1 < iVar30) {
          return puVar9;
        }
        iVar34 = unaff_r7[5];
        unaff_r7[5] = iVar32;
        unaff_r7[4] = unaff_r7[2];
        unaff_r7[3] = unaff_r7[1];
        unaff_r7[2] = iVar34;
        unaff_r7[1] = unaff_r7[-1];
        *unaff_r7 = unaff_r7[-2];
        unaff_r7[-1] = *piVar3;
        piVar3 = unaff_r7 + -2;
        *piVar3 = iVar30;
        pbVar8 = (byte *)FUN_0cb5f1a4();
        bVar35 = (byte)puVar9[3];
        uVar13 = *puVar9;
        uVar29 = puVar9[1];
        if (bVar35 == 2) {
          FUN_0ca4ee80(pbVar8,0x2cd1d814);
        }
        else if (bVar35 < 3) {
          if (bVar35 == 0) {
            FUN_0ca4ee80(pbVar8,0x2cd1d80c);
          }
          else {
            FUN_0ca4ee80(pbVar8,0x2cd1d7fc);
          }
        }
        else if (bVar35 == 0xc2) {
          FUN_0ca4ee80(pbVar8,0x2cd1d804);
        }
        else if (bVar35 == 0xc3) {
          FUN_0ca4ee80(pbVar8,0x2cd409c0);
          if (*(char *)((int)puVar9 + 0xd) != '\0') {
            iVar30 = func_0x0cbbb1f8(pbVar8);
            FUN_0ca468b8(pbVar8 + iVar30,0x2cd1d81c,*(undefined1 *)((int)puVar9 + 0xd));
          }
        }
        else {
          iVar30 = func_0x0cbbb1f8();
          FUN_0ca468b8(pbVar8 + iVar30,0x2cd1d830,(char)puVar9[3]);
        }
        iVar30 = func_0x0cbbb1f8(pbVar8);
        FUN_0ca468b8(pbVar8 + iVar30,0x2cd1d840,0x2cd1f4d8,puVar9);
        if (uVar13 != 0) {
          FUN_0ca4ee80(pbVar8,0x2cd1d850);
          FUN_0cb637c4(pbVar8,0x2cd1d85c,uVar13 + 100);
          FUN_0ca4ee80(pbVar8,0x2cbefbd8);
        }
        iVar30 = func_0x0cbbb1f8(pbVar8);
        FUN_0ca468b8(pbVar8 + iVar30,0x2cd1d868,uVar29);
        if (uVar29 != 0) {
          uVar13 = (uint)*(byte *)(uVar29 + 0x4e);
          if ((int)(uVar13 << 0x1e) < 0) {
            FUN_0ca4ee80(pbVar8,0x2cd1d87c);
            uVar13 = (uint)*(byte *)(uVar29 + 0x4e);
          }
          if ((int)(uVar13 << 0x1d) < 0) {
            FUN_0cb637c4(pbVar8,0x2cd1d85c,uVar29 + 0x38);
            uVar13 = (uint)*(byte *)(uVar29 + 0x4e);
          }
          if ((int)(uVar13 << 0x1f) < 0) {
            FUN_0cb637c4(pbVar8,0x2cd1d884,uVar29 + 0x40);
          }
        }
        FUN_0ca4ee80(pbVar8,0x2cbefbd8);
        iVar30 = func_0x0cbbb1f8(pbVar8);
        FUN_0ca468b8(pbVar8 + iVar30,0x2cd1d88c,(short)puVar9[2]);
        if (((char)puVar9[3] != '\x01') && ((char)puVar9[3] != -0x3e)) goto FUN_0cb5f93c;
        iVar30 = func_0x0cbbb1f8(pbVar8);
        FUN_0ca468b8(pbVar8 + iVar30,0x2cd1d89c,(short)puVar9[4]);
        if (((char)puVar9[3] != '\x01') && ((char)puVar9[3] != -0x3e)) goto FUN_0cb5f93c;
        iVar30 = func_0x0cbbb1f8(pbVar8);
        uVar14 = FUN_0cb5fba0(puVar9 + 5);
        FUN_0ca468b8(pbVar8 + iVar30,0x2cd1d8ac,uVar14);
        if ((int)((uint)*(byte *)((int)puVar9 + 0x2a) << 0x1d) < 0) {
          uVar14 = 0x2cd1d8b8;
        }
        else {
          uVar14 = 0x2cbefbd8;
        }
        FUN_0ca4ee80(pbVar8,uVar14);
        if (puVar9[8] != 0) {
          FUN_0ca4ee80(pbVar8,0x2cd1d8c8);
        }
        uVar29 = (uint)*(byte *)((int)puVar9 + 0x2a);
        if ((int)(uVar29 << 0x1f) < 0) {
          FUN_0ca4ee80(pbVar8,0x2cd1d8d0);
          uVar29 = (uint)*(byte *)((int)puVar9 + 0x2a);
        }
        if ((int)(uVar29 << 0x1c) < 0) {
          FUN_0ca4ee80(pbVar8,0x2cd1d8dc);
          uVar29 = (uint)*(byte *)((int)puVar9 + 0x2a);
        }
        if ((int)(uVar29 << 0x1b) < 0) {
          FUN_0ca4ee80(pbVar8,0x2cd1d8e8);
          uVar29 = (uint)*(byte *)((int)puVar9 + 0x2a);
        }
        if ((int)(uVar29 << 0x1e) < 0) {
          uVar14 = 0x2cd1d900;
        }
        else {
          uVar14 = 0x2cd1d90c;
        }
        FUN_0ca4ee80(pbVar8,uVar14);
        iVar30 = func_0x0cbbb1f8(pbVar8);
        FUN_0ca468b8(pbVar8 + iVar30,0x2cd1d920,(char)puVar9[10]);
        bVar35 = *(byte *)((int)puVar9 + 0x29);
        if (bVar35 == 0x41) {
          FUN_0ca4ee80(pbVar8,0x2cd1d934);
        }
        else if (bVar35 < 0x42) {
          if (bVar35 == 2) {
            FUN_0ca4ee80(pbVar8,0x2cd1d944);
          }
          else if (bVar35 == 6) {
            FUN_0ca4ee80(pbVar8,0x2cd1d97c);
          }
          else if (bVar35 == 0) {
            FUN_0ca4ee80(pbVar8,0x2cd1d92c);
          }
          else {
LAB_0cb63bd8:
            iVar30 = func_0x0cbbb1f8(pbVar8);
            FUN_0ca468b8(pbVar8 + iVar30,0x2cd1d994,*(undefined1 *)((int)puVar9 + 0x29));
          }
        }
        else if (bVar35 == 0x83) {
          FUN_0ca4ee80(pbVar8,0x2cd1d954);
        }
        else if (bVar35 == 0xa4) {
          FUN_0ca4ee80(pbVar8,0x2cd1d96c);
        }
        else {
          if (bVar35 != 0x65) goto LAB_0cb63bd8;
          FUN_0ca4ee80(pbVar8,0x2cd1d960);
        }
        if (*(char *)((int)puVar9 + 0x2b) != '\0') {
          iVar30 = func_0x0cbbb1f8(pbVar8);
          FUN_0ca468b8(pbVar8 + iVar30,0x2cd1d9a4,*(undefined1 *)((int)puVar9 + 0x2b));
        }
        if ((char)puVar9[3] == '\x01') {
          FUN_0ca4ee80(pbVar8,0x2cd1d9b0);
          switch((char)puVar9[0xb]) {
          case '\0':
            FUN_0ca4ee80(pbVar8,0x2cd1d9bc);
            break;
          case '\x01':
            FUN_0ca4ee80(pbVar8,0x2cd1d9c4);
            break;
          case '\x02':
            FUN_0ca4ee80(pbVar8,0x2cd1f2e8);
            break;
          case '\x03':
            FUN_0ca4ee80(pbVar8,0x2cd1d9cc);
            break;
          default:
            iVar30 = func_0x0cbbb1f8(pbVar8);
            FUN_0ca468b8(pbVar8 + iVar30,0x2cd1d9d4,(char)puVar9[0xb]);
          }
          FUN_0ca4ee80(pbVar8,0x2cbefbd8);
        }
FUN_0cb5f93c:
        iVar30 = *piVar3;
        iVar32 = unaff_r7[-1];
        iVar34 = *unaff_r7;
        iVar28 = unaff_r7[1];
        iVar31 = unaff_r7[2];
        iVar33 = unaff_r7[3];
        iVar36 = unaff_r7[4];
        unaff_r7[5] = unaff_r7[5];
        unaff_r7[4] = iVar18;
        unaff_r7[3] = iVar22;
        unaff_r7[2] = iVar36;
        unaff_r7[1] = iVar33;
        *unaff_r7 = iVar31;
        unaff_r7[-1] = iVar28;
        *piVar3 = iVar34;
        unaff_r7[-3] = iVar32;
        unaff_r7[-4] = iVar30;
        uVar29 = func_0x0cbbb1f8(pbVar8);
        if (uVar29 == 0) {
          return (uint *)0x0;
        }
        FUN_0cbb5f88(piRam2014cedc);
        FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1d9dc);
        pbVar6 = (byte *)func_0x0cbbb1f8(0x2014cee0);
        uVar13 = 0xa0U - (int)pbVar6;
        if (uVar29 <= 0xa0U - (int)pbVar6) {
          uVar13 = uVar29;
        }
        bVar35 = *pbVar8;
        pbVar27 = pbVar8;
        if (uVar13 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
        bVar1 = false;
        in_r12 = pbVar27 + uVar13;
        pbVar20 = pbVar27;
        do {
          while( true ) {
            bVar35 = *pbVar20;
            pbVar8 = pbVar20 + 1;
            if ((bVar35 != 0xd) && (bVar35 != 10)) break;
            bVar1 = true;
            pbVar20 = pbVar8;
            if (pbVar8 == in_r12) goto LAB_0cb5f9c0;
          }
          if (bVar1) {
            pbVar8 = pbVar20;
            if (pbVar27 + (uVar13 - 0x10000) == pbVar20) {
              if (uVar29 != uVar13) {
                pbVar19 = pbVar27 + uVar13;
                in_r12 = (byte *)(uVar13 - (int)pbVar19);
                pbVar8 = pbVar19;
                goto LAB_0cb5fa9a;
              }
              if (bVar35 == 0xd) goto LAB_0cb5fada;
              goto LAB_0cb5fa4c;
            }
            break;
          }
          pbVar20 = pbVar8;
        } while (pbVar8 != in_r12);
LAB_0cb5f9c0:
        bVar35 = *pbVar8;
        uVar29 = uVar29 - ((int)pbVar8 - (int)pbVar27);
        goto LAB_0cb5f9ca;
      }
      cVar39 = (char)puVar9[3];
      if (cVar39 == '\x01') {
        for (puVar11 = *(undefined4 **)(*piRam2014f51c + 0x10); puVar11 != (undefined4 *)0x0;
            puVar11 = (undefined4 *)puVar11[-2]) {
          if (((puVar10 == (undefined4 *)*puVar11) && (*(char *)(puVar11 + 3) == '\x01')) &&
             (*(char *)((int)puVar11 + 0x29) == '\a')) {
            FUN_0cb5f1e4(0x2cd1f4e4);
            FUN_0cb6f4bc(puVar11);
            cVar39 = (char)puVar9[3];
            goto LAB_0cb6fb0a;
          }
        }
LAB_0cb6fb0e:
        FUN_0cb6f2e8(puVar9,uVar29 << 8 | 1);
        goto LAB_0cb6f9d2;
      }
LAB_0cb6fb0a:
      if (cVar39 != -0x3e) goto LAB_0cb6fb0e;
      if (-1 < (int)((uint)*(ushort *)(uVar13 + 0x24) << 0x12)) goto LAB_0cb6fa7e;
      FUN_0cb6f2e8(puVar9,uVar29 << 8 | 1);
      if (uVar29 != 0xff) goto LAB_0cb6faa0;
LAB_0cb6f9d6:
      FUN_0cb6fccc(puVar9,2);
      goto LAB_0cb6f9de;
    }
    if ((char)puVar9[3] != -0x3e) {
      FUN_0cb6f2e8(puVar9,uVar29 << 8 | 1);
      if (puVar10 == (undefined4 *)0x0) goto LAB_0cb6f9de;
LAB_0cb6f9d2:
      if (uVar29 != 0xff) goto LAB_0cb6f9de;
      goto LAB_0cb6f9d6;
    }
LAB_0cb6fa76:
    if (-1 < (int)((uint)*(ushort *)(uVar13 + 0x24) << 0x12)) {
LAB_0cb6fa7e:
      if (*(int *)(uVar13 + 0x14) != 0) {
        FUN_0cbb5f4c();
        *(undefined4 *)(uVar13 + 0x14) = 0;
      }
    }
    FUN_0cb6f2e8(puVar9,uVar29 << 8 | 1);
    if (puVar10 != (undefined4 *)0x0) goto LAB_0cb6f9d2;
LAB_0cb6faa0:
    FUN_0cb66ef0(puVar9,0x2cd1f3a8);
  }
  *(ushort *)(uVar13 + 0x50) = *(ushort *)(uVar13 + 0x50) | 0x20;
LAB_0cb6f9f8:
  FUN_0cb6a2cc(uVar13);
  puVar5 = puVar9 + -2;
  cVar38 = SCARRY4((int)puVar23,0x14);
  cVar39 = (int)piVar3 < 0;
  puVar26 = (uint *)unaff_r7[-1];
  iVar22 = unaff_r7[5];
  unaff_r7[5] = *unaff_r7;
  unaff_r7[5] = unaff_r7[5];
  puVar23 = puRam20133f48;
  uVar29 = 0x20133f48;
  iVar30 = unaff_r7[5];
  if (puVar5 == (uint *)0x0) {
    return puRam20133f48;
  }
  unaff_r7[5] = iVar22;
  unaff_r7[4] = iVar30;
  piVar24 = unaff_r7 + 3;
  *piVar24 = unaff_r7[-2];
  puVar4 = (uint *)(unaff_r7 + 2);
  *puVar4 = *piVar3;
  iVar30 = FUN_0ca57a5c();
  if (iVar30 == 0) {
    iVar22 = 0xca56dc5;
    uVar40 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar30 = (int)((ulonglong)uVar40 >> 0x20);
    puVar9 = (uint *)uVar40;
    if (cVar39 != cVar38) {
      *(char *)((int)unaff_r7 + 0x16) = (char)uVar40;
      goto code_r0x0ca56e66;
    }
    unaff_r7[1] = iVar22;
    *unaff_r7 = (int)puVar4;
    unaff_r7[-1] = (int)puVar26;
    unaff_r7[-2] = (int)puVar23;
    unaff_r7[-3] = (int)puVar5;
    puVar37 = (uint *)(unaff_r7 + -4);
    *puVar37 = uVar29;
    puVar17 = (uint *)(puVar9[1] & 0xfffffffc);
    if ((puVar9[1] & 1) == 0) {
      if ((uint *)0xf < puVar17) {
        puVar5 = (uint *)puVar9[3];
        puVar23 = (uint *)puVar5[2];
        if (puVar23 != puVar9) goto LAB_0ca56e2e;
        puVar5 = (uint *)puVar5[1];
        if (puVar17 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar5 = (uint *)puVar23[2];
        if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar30 = (int)((ulonglong)uVar40 >> 0x20);
        *(int *)(iVar30 + 0x14) = *(int *)(iVar30 + 0x14) + (int)puVar17;
        *(int *)(iVar30 + 4) = *(int *)(iVar30 + 4) + 1;
        puVar9 = *(uint **)((int)uVar40 + 4);
        if (*(uint **)(iVar30 + 0xc) < puVar9) {
          *(uint **)(iVar30 + 0xc) = puVar17;
        }
        return puVar9;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar17) {
      puVar9 = (uint *)(*(int *)(iVar30 + 8) + 1);
      *(uint **)(iVar30 + 8) = puVar9;
      *(int *)(iVar30 + 0x10) = *(int *)(iVar30 + 0x10) + (int)puVar17;
      return puVar9;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar40 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar26 = (uint *)puVar5[3];
      cVar39 = SBORROW4((int)puVar26,(int)puVar23);
      if (puVar26 == puVar23) {
        if (puVar5[1] < 4) goto LAB_0ca56e04;
        puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
        cVar39 = SBORROW4((int)puVar5,(int)puVar17);
        if (puVar17 <= puVar5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar38 = '\0';
      iVar22 = 0xca56e63;
      uVar40 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar37;
      if (cVar38 != cVar39) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar30 = (int)((ulonglong)uVar40 >> 0x20);
      puVar9 = (uint *)uVar40;
      ((int *)puVar4)[-1] = iVar22;
      ((int *)puVar4)[-2] = (int)puVar4;
      ((int *)puVar4)[-3] = (int)puVar26;
      ((int *)puVar4)[-4] = (int)puVar23;
      ((int *)puVar4)[-5] = (int)puVar5;
      puVar5 = (uint *)0x0;
      puVar37 = (uint *)((int *)puVar4 + -0x14);
      ((int *)puVar4)[-0x13] = 0;
      ((int *)puVar4)[-0x12] = 0;
      ((int *)puVar4)[-0x11] = 0;
      ((int *)puVar4)[-0x10] = 0;
      ((int *)puVar4)[-0xf] = 0;
      ((int *)puVar4)[-0xe] = 0;
      ((int *)puVar4)[-0x14] = 0;
      FUN_0ca56f38(iVar30);
      FUN_0ca572b0(iVar30,0xca56dc9,(int *)puVar4 + -0x14);
      iVar22 = *(int *)(iVar30 + 0x14);
      ((int *)puVar4)[-0x10] = ((int *)puVar4)[-0x10] + 0x170;
      iVar18 = *(int *)(iVar30 + 0x18);
      uVar14 = *(undefined4 *)(iVar30 + 0x164);
      ((int *)puVar4)[-0x14] = iVar22 + 0x170;
      ((int *)puVar4)[-0xe] = iVar18 + 0x170;
      FUN_0ca56148((int *)puVar4 + -0xd,uVar14);
      puVar17 = (uint *)(((int *)puVar4)[-0x10] + ((int *)puVar4)[-0xf]);
      cVar39 = SBORROW4((int)puVar17,((int *)puVar4)[-0x14]);
      ((int *)puVar4)[-0x10] = ((int *)puVar4)[-0x10] - ((int *)puVar4)[-8];
      ((int *)puVar4)[-0xf] = ((int *)puVar4)[-8] + ((int *)puVar4)[-0xf];
      if (puVar17 == (uint *)((int *)puVar4)[-0x14]) {
        uVar29 = ((int *)puVar4)[-0x13];
        uVar13 = ((int *)puVar4)[-0x12];
        uVar15 = ((int *)puVar4)[-0x11];
        *puVar9 = ((int *)puVar4)[-0x14];
        puVar9[1] = uVar29;
        puVar9[2] = uVar13;
        puVar9[3] = uVar15;
        uVar29 = ((int *)puVar4)[-0xf];
        uVar13 = ((int *)puVar4)[-0xe];
        puVar9[4] = ((int *)puVar4)[-0x10];
        puVar9[5] = uVar29;
        puVar9[6] = uVar13;
        return puVar9;
      }
      iVar30 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar23 = (uint *)0x0;
      if (cVar39 == '\0') {
        ((int *)puVar4)[-0x15] = iVar30;
        ((int *)puVar4)[-0x16] = (int)((int *)puVar4 + -0x14);
        ((int *)puVar4)[-0x17] = 0;
        FUN_0ca5553c(uVar14,(int *)puVar4 + -0x1f);
        ((int *)puVar4)[-0x22] = ((int *)puVar4)[-0x1b];
        ((int *)puVar4)[-0x23] = ((int *)puVar4)[-0x1e];
        ((int *)puVar4)[-0x24] = ((int *)puVar4)[-0x1d];
        ((int *)puVar4)[-0x25] = ((int *)puVar4)[-0x1f];
        ((int *)puVar4)[-0x26] = ((int *)puVar4)[-0x1c];
        puVar9 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar9;
      }
    } while( true );
  }
  iVar30 = *puVar4;
  iVar22 = *piVar24;
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r7[4];
  *piVar24 = (int)puVar26;
  unaff_r7[2] = iVar22;
  unaff_r7[1] = iVar30;
  piVar3 = unaff_r7 + -8;
  if ((puVar23[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar30 = FUN_0ca42594(puVar23);
    if (iVar30 < 0) {
      uVar13 = 0;
      puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar23,puVar5);
      uVar13 = puVar9[-3];
      puVar26 = (uint *)(uVar13 & 1);
      if (puVar26 == (uint *)0x0) {
        func_0x0cbbb510(piVar3,0,0x20);
        FUN_0c9e8620(0,piVar3,8,0);
        unaff_r7[-0x12] = (int)puVar5;
        unaff_r7[-10] = unaff_r7[-1];
        unaff_r7[-0xb] = unaff_r7[-2];
        uVar29 = 0x2ce28000;
        unaff_r7[-0xc] = unaff_r7[-3];
        unaff_r7[-0xd] = unaff_r7[-4];
        unaff_r7[-0xe] = unaff_r7[-5];
        unaff_r7[-0xf] = unaff_r7[-6];
        unaff_r7[-0x10] = unaff_r7[-7];
        unaff_r7[-0x11] = *piVar3;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar30 = FUN_0ca42720(puVar23);
        if (iVar30 < 0) goto LAB_0ca56cc4;
        puVar9 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar9;
      }
      puVar9[-3] = uVar13 & 0xfffffffe;
      uVar13 = uVar13 & 0xfffffffc;
      puVar5 = puVar9 + -4;
      puVar23[7] = puVar23[7] - uVar13;
      puVar4 = (uint *)((int)puVar5 + uVar13);
      uVar29 = puVar4[1];
      if ((int)(uVar29 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar26 = (uint *)(uVar29 << 0x1f);
      if ((int)puVar26 < 0) {
        *puVar4 = uVar13;
        puVar4[1] = uVar29 | 2;
      }
      else {
        uVar29 = uVar29 & 0xfffffffc;
        puVar26 = (uint *)((int)puVar4 + uVar29);
        if (-1 < (int)(puVar26[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar29) != uVar29) goto LAB_0ca56cd8;
        uVar15 = puVar4[3];
        if (uVar15 == 0) goto LAB_0ca56d04;
        uVar16 = puVar4[2];
        *(uint *)(uVar15 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar4[3];
        }
        uVar13 = uVar13 + uVar29;
        puVar9[-3] = puVar9[-3] & 3 | uVar13;
        *puVar26 = uVar13;
        puVar4 = puVar26;
      }
      if ((int)(puVar9[-3] << 0x1e) < 0) {
        puVar5 = (uint *)((int)puVar5 - puVar9[-4]);
        uVar29 = puVar5[1];
        puVar26 = (uint *)(uVar29 << 0x1f);
        if ((int)puVar26 < 0) goto LAB_0ca56ce2;
        if (puVar9[-4] != (uVar29 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar15 = puVar5[3];
        if (uVar15 == 0) goto LAB_0ca56d0c;
        uVar16 = puVar5[2];
        *(uint *)(uVar15 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar5[3];
        }
        uVar13 = uVar13 + (uVar29 & 0xfffffffc);
        puVar5[1] = puVar5[1] & 3 | uVar13;
        *puVar4 = uVar13;
      }
      uVar13 = puVar5[1];
      uVar15 = uVar13 & 0xfffffffc;
      uVar29 = uVar13;
      if (uVar15 < 0x10) goto LAB_0ca56cec;
      uVar29 = uVar13 << 0x1f;
      if ((int)uVar29 < 0) goto LAB_0ca56cf8;
      if (uVar15 < 0x400000) {
        iVar22 = (0x1f - LZCOUNT(uVar13 >> 4)) * 0x10;
        iVar30 = iVar22 + 0x2c;
      }
      else {
        iVar30 = 0x14c;
        iVar22 = 0x120;
      }
      uVar29 = iVar22 + (int)puVar23;
      uVar40 = CONCAT44(iVar30 + (int)puVar23,puVar5);
      uVar16 = iVar30 + (int)puVar23;
      uVar2 = *(uint *)(uVar29 + 0x34);
      if (*(uint *)(uVar29 + 0x34) == 0) {
        uVar15 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar13 = uVar2;
        uVar29 = *(uint *)(uVar13 + 4);
        if ((uVar29 == 0) || (uVar29 = uVar29 & 0xfffffffc, uVar15 <= uVar29)) {
          *(uint **)(uVar16 + 8) = puVar5;
          puVar5[2] = uVar13;
          puVar5[3] = uVar16;
          *(uint **)(uVar13 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        uVar29 = *(uint *)(uVar13 + 8);
        uVar16 = uVar13;
        uVar2 = uVar29;
      } while (uVar29 != 0);
    }
    *(uint **)(uVar13 + 8) = puVar5;
    puVar5[2] = uVar29;
    puVar5[3] = uVar13;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar23), (int)puVar4 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar26);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar15 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar40 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar30 = (int)uVar40;
      *(int *)(uVar29 + 0x34) = iVar30;
      *(uint *)(iVar30 + 8) = uVar15;
      *(int *)(iVar30 + 0xc) = (int)((ulonglong)uVar40 >> 0x20);
    }
  }
  return puVar4;
code_r0x0cb62364:
  FUN_0cb6cea8(unaff_r5);
  puVar10 = *(undefined4 **)(unaff_r5 + 0x60);
  if (puVar10 == puVar11) {
LAB_0cb62370:
    *(undefined4 *)(unaff_r5 + 0x60) = puVar11[-2];
    puVar7 = (undefined1 *)FUN_0cbb5f3c(4);
    *puVar7 = 0;
    *(undefined2 *)(puVar7 + 2) = *(undefined2 *)(puVar11 + 5);
    piVar3 = piRam2014f51c;
    unaff_r7[-5] = 0x2cd1d4d0;
    unaff_r7[-4] = 1;
    unaff_r7[-6] = (int)puVar7;
    uVar14 = FUN_0cb60258(piVar3,0xdac,1,&UNK_0cb628f1);
    *puVar11 = uVar14;
    FUN_0cb615d0(unaff_r5,puVar11);
    puVar10 = *(undefined4 **)(unaff_r5 + 0x60);
    *(char *)(unaff_r5 + 0x149) = *(char *)(unaff_r5 + 0x149) + -1;
  }
  goto joined_r0x0cb6230e;
  while (pbVar8 = pbVar20, in_r12 + (int)pbVar20 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar20 = pbVar8 + -1;
    if (*pbVar8 == 0x5d) {
      pbVar20 = pbVar19;
      if (pbVar8 + ((uVar13 - 1) - (int)pbVar19) != (byte *)0xffff) {
        pbVar20 = pbVar8;
      }
      break;
    }
  }
  bVar35 = pbVar20[1];
  pbVar20 = pbVar20 + 1;
  if (bVar35 == 0xd) {
LAB_0cb5fada:
    bVar35 = pbVar20[1];
    uVar13 = uVar13 + 1;
    pbVar20 = pbVar20 + 1;
  }
  pbVar8 = pbVar20;
  if (((int)uVar13 < (int)uVar29) && (bVar35 == 10)) {
    pbVar8 = pbVar20 + 1;
    bVar35 = pbVar20[1];
    uVar29 = uVar29 - ((int)pbVar8 - (int)pbVar27);
  }
  else {
LAB_0cb5fa4c:
    uVar29 = uVar29 - ((int)pbVar8 - (int)pbVar27);
  }
LAB_0cb5f9ca:
  if (bVar35 != 0) {
    *pbVar8 = 0;
  }
  uVar13 = (uint)*pbVar27;
  pbVar20 = pbVar27;
  if (uVar13 == 0x2d) {
    do {
      pbVar19 = pbVar20;
      pbVar20 = pbVar19 + 1;
    } while (*pbVar20 == 0x2d);
    pbVar6 = pbVar19 + (int)(pbVar6 + (1 - (int)pbVar27));
    if (3 < (int)pbVar6) goto LAB_0cb5f9fc;
    if (pbVar6 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar30 = 0;
      do {
        iVar30 = iVar30 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar6 != iVar30);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar6) goto LAB_0cb5f9fc;
    if (pbVar6 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar13 < 0xe) && (-1 < (-0x2402 >> uVar13) << 0x1f)) {
      *pbVar27 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar8[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar27);
  }
  else if (pbVar8[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar27);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar27);
  }
  uRam2014cee0 = 0;
  if (bVar35 != 0) {
    *pbVar8 = bVar35;
  }
  piVar3 = piRam2014cedc;
  if (uVar29 == 0) goto LAB_0cb5fae6;
  uVar13 = uVar29;
  if (0x9f < uVar29) {
    uVar13 = 0xa0;
  }
  pbVar6 = (byte *)0x0;
  pbVar27 = pbVar8;
  goto LAB_0cb5f994;
LAB_0cb5fae6:
  iVar30 = unaff_r7[5];
  unaff_r7[5] = *unaff_r7;
  if (piVar3 == (int *)0x0) {
    return (uint *)0x0;
  }
  iVar22 = unaff_r7[5];
  unaff_r7[5] = iVar30;
  unaff_r7[4] = iVar22;
  unaff_r7[3] = unaff_r7[-3];
  unaff_r7[2] = unaff_r7[-4];
  if (piVar3 == (int *)0x0) {
LAB_0ca46370:
    puVar10 = (undefined4 *)FUN_0ca40254();
    *puVar10 = 0x16;
    return (uint *)0xffffffff;
  }
  iVar30 = *piVar3;
  if ((piVar3[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar30) {
    if (iVar30 == 0x7fffffff) {
      iVar30 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piVar3);
    iVar22 = *piVar3;
    if (iVar22 == iVar30) {
      *piVar3 = iVar30 + 1;
      in_r12 = (byte *)0x0;
    }
    if (iVar22 == iVar30 && in_r12 == (byte *)0x0) {
      return (uint *)0x0;
    }
  }
  puVar9 = (uint *)FUN_0ca67ffc(piVar3);
  if (-1 < (int)puVar9) {
    return puVar9;
  }
  iVar30 = -(int)puVar9;
LAB_0ca46358:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar30;
  return (uint *)0xffffffff;
}


