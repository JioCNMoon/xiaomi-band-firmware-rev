// FUN_0cb6e810 @ 0xcb6e810  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0cb6e810(uint *param_1,char *param_2)

{
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  uint *puVar16;
  byte *pbVar17;
  byte *pbVar18;
  uint *unaff_r4;
  int iVar19;
  uint *puVar20;
  uint *unaff_r5;
  int *piVar21;
  uint *puVar22;
  byte *pbVar23;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  uint uVar24;
  byte bVar25;
  undefined4 *puVar26;
  byte *in_r12;
  int **ppiVar27;
  int **ppiVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  char cVar31;
  char cVar32;
  undefined8 uVar33;
  uint uStack_38;
  undefined4 *puStack_34;
  int *piStack_30;
  int iStack_2c;
  int *piStack_28;
  uint *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  uint *puStack_18;
  
  puVar16 = *(uint **)(*piRam2014f51c + 0x14);
  while( true ) {
    if (puVar16 == (uint *)0x0) {
      return param_1;
    }
    if ((((char)puVar16[3] == -0x3e) && (param_1 == (uint *)*puVar16)) &&
       ((int)((uint)*(byte *)((int)puVar16 + 0x29) << 0x19) < 0)) break;
    puVar16 = (uint *)puVar16[-1];
  }
  if ((*param_2 == '\0') && (puVar16[9] == 0)) {
    piStack_28 = (int *)FUN_0cbb5f3c(4);
    *piStack_28 = (int)puVar16;
    puStack_24 = (uint *)0x2cd1f510;
    puStack_20 = (uint *)0x1;
    puVar20 = (uint *)FUN_0cb60258(piRam2014f51c,100,1,&UNK_0cb6fc95);
    puVar16[9] = (uint)puVar20;
    return puVar20;
  }
  iVar19 = 0xff;
  puVar26 = (undefined4 *)*puVar16;
  uVar24 = puVar16[1];
  puStack_24 = unaff_r4;
  puStack_20 = unaff_r5;
  puStack_1c = unaff_r6;
  puStack_18 = (uint *)unaff_r7;
  FUN_0cb5fd00(*piRam2014f51c + 0x10,puVar16);
  if (puVar16[9] != 0) {
    FUN_0cb602e0();
    FUN_0cbb5f4c();
    puVar16[9] = 0;
  }
  if (puVar26 == (undefined4 *)0x0) {
LAB_0cb6fa6e:
    cVar31 = (char)puVar16[3];
LAB_0cb6f98a:
    if (cVar31 != -0x3f) goto LAB_0cb6f98e;
LAB_0cb6f9de:
    FUN_0cb66ef0(puVar16,0x2cd1f3a8);
    if (uVar24 == 0) goto FUN_0ca56d98;
  }
  else {
    if (*(short *)((int)puVar16 + 10) != -1) {
      (**(code **)(puVar26[1] + 0x14))(*puVar26);
    }
    piVar15 = puVar26 + 6;
    FUN_0cb628ac(puVar26,puVar16,0x104);
    piStack_30 = puVar26 + 0x10;
    uVar10 = puVar16[2];
    uStack_38 = uVar24;
    puStack_34 = puVar26;
    do {
      piVar12 = (int *)*piVar15;
      uVar24 = uStack_38;
      puVar26 = puStack_34;
      while (uStack_38 = uVar24, puStack_34 = puVar26, piVar12 != (int *)0x0) {
        while (piVar21 = (int *)piVar12[-2], iStack_2c = iVar19,
              (short)uVar10 != *(short *)(*piVar12 + 4)) {
          piVar12 = piVar21;
          if (piVar21 == (int *)0x0) goto LAB_0cb6f934;
        }
        FUN_0cb5fd00(piVar15,piVar12);
        iVar19 = *piVar12;
        if (*(char *)(iVar19 + 10) < '\0') {
          puVar8 = (ushort *)FUN_0cbb5f3c(4);
          puVar8[0] = 0;
          puVar8[1] = 0;
          in_r12 = (byte *)(uint)*(ushort *)(iVar19 + 6);
          *puVar8 = *(ushort *)(iVar19 + 6);
          puVar8[1] = (ushort)*(undefined4 *)(iVar19 + 4);
          FUN_0cb6ab18(puStack_34,0,puVar8,4,0x79);
        }
        FUN_0cbb5f4c(iVar19);
        FUN_0cbb5f4c(piVar12 + -2);
        piVar12 = piVar21;
        iVar19 = iStack_2c;
        uVar24 = uStack_38;
        puVar26 = puStack_34;
      }
LAB_0cb6f934:
      piVar15 = piVar15 + 2;
    } while (piVar15 != piStack_30);
    FUN_0cb6ec88(puVar26);
    if ((short)puVar16[4] != 0) {
      if ((char)puVar16[3] == -0x3d) {
        uVar10 = 3;
      }
      else if ((char)puVar16[3] == -0x3e) {
        uVar10 = ((puVar26[0x23] ^ 0x1000) << 0x13) >> 0x1f;
      }
      else {
        uVar10 = puVar26[0x23] & 2;
      }
      *(short *)((int)puVar26 + uVar10 * 2 + 0xa6) =
           (short)puVar16[4] + *(short *)((int)puVar26 + uVar10 * 2 + 0xa6);
      FUN_0cb6f82c(puVar26,uVar10);
    }
    cVar31 = (char)puVar16[3];
    if (cVar31 != -0x3e) goto LAB_0cb6f98a;
    if ((int)((uint)*(byte *)((int)puVar16 + 0x29) << 0x19) < 0) {
      FUN_0cb6cae0(puVar26);
      goto LAB_0cb6fa6e;
    }
LAB_0cb6f98e:
    FUN_0cb60338(puVar16 + 8);
    while (puVar7 = (undefined4 *)FUN_0cb5fca8(puVar16 + 5), puVar7 != (undefined4 *)0x0) {
      FUN_0cbb5f4c(*puVar7);
      FUN_0cbb5f4c(puVar7 + -2);
    }
    if ((char)puVar16[3] == '\x01') {
      FUN_0cbb5f4c(puVar16[0xc]);
      puVar16[0xc] = 0;
      *(undefined1 *)((int)puVar16 + 0x2e) = 0;
      if (puVar26 == (undefined4 *)0x0) {
        FUN_0cb70c54(puVar16);
        if (((char)puVar16[3] != '\x01') && ((char)puVar16[3] == -0x3e)) goto LAB_0cb6fa76;
        FUN_0cb6f2e8(puVar16,iVar19 << 8 | 1);
        goto LAB_0cb6f9de;
      }
      if (puVar26[5] != 0) {
        for (puVar7 = *(undefined4 **)(*piRam2014f51c + 0x10); puVar7 != (undefined4 *)0x0;
            puVar7 = (undefined4 *)puVar7[-2]) {
          if ((((puVar26 == (undefined4 *)*puVar7) && (*(char *)(puVar7 + 3) == '\x01')) &&
              ((int)((uint)*(byte *)((int)puVar7 + 0x29) << 0x1e) < 0)) &&
             ((*(char *)(puVar7 + 0xb) == '\0' && (puVar7[0xc] != 0)))) goto LAB_0cb6faf8;
        }
        FUN_0cb60338(puVar26 + 5);
      }
LAB_0cb6faf8:
      FUN_0cb70c54(puVar16);
      if (((char)puVar16[10] != '\0') && ((int)((uint)*(byte *)((int)puVar16 + 0x29) << 0x1a) < 0))
      {
        FUN_0cb5fc0c(*piRam2014f51c + 0x10,puVar16);
        FUN_0cb6f4bc(puVar16);
        if (-1 < iRam200f7ee8 << 0x1e) {
          return puVar16;
        }
        puStack_18 = puStack_20;
        puStack_1c = puStack_24;
        puStack_20 = (uint *)(iRam200f7ee8 << 0x1e);
        pbVar6 = (byte *)FUN_0cb5f1a4();
        bVar25 = (byte)puVar16[3];
        uVar10 = *puVar16;
        uVar24 = puVar16[1];
        if (bVar25 == 2) {
          FUN_0ca4ee80(pbVar6,0x2cd1d814);
        }
        else if (bVar25 < 3) {
          if (bVar25 == 0) {
            FUN_0ca4ee80(pbVar6,0x2cd1d80c);
          }
          else {
            FUN_0ca4ee80(pbVar6,0x2cd1d7fc);
          }
        }
        else if (bVar25 == 0xc2) {
          FUN_0ca4ee80(pbVar6,0x2cd1d804);
        }
        else if (bVar25 == 0xc3) {
          FUN_0ca4ee80(pbVar6,0x2cd409c0);
          if (*(char *)((int)puVar16 + 0xd) != '\0') {
            iVar19 = func_0x0cbbb1f8(pbVar6);
            FUN_0ca468b8(pbVar6 + iVar19,0x2cd1d81c,*(undefined1 *)((int)puVar16 + 0xd));
          }
        }
        else {
          iVar19 = func_0x0cbbb1f8();
          FUN_0ca468b8(pbVar6 + iVar19,0x2cd1d830,(char)puVar16[3]);
        }
        iVar19 = func_0x0cbbb1f8(pbVar6);
        FUN_0ca468b8(pbVar6 + iVar19,0x2cd1d840,0x2cd1f4d8,puVar16);
        if (uVar10 != 0) {
          FUN_0ca4ee80(pbVar6,0x2cd1d850);
          FUN_0cb637c4(pbVar6,0x2cd1d85c,uVar10 + 100);
          FUN_0ca4ee80(pbVar6,0x2cbefbd8);
        }
        iVar19 = func_0x0cbbb1f8(pbVar6);
        FUN_0ca468b8(pbVar6 + iVar19,0x2cd1d868,uVar24);
        if (uVar24 != 0) {
          uVar10 = (uint)*(byte *)(uVar24 + 0x4e);
          if ((int)(uVar10 << 0x1e) < 0) {
            FUN_0ca4ee80(pbVar6,0x2cd1d87c);
            uVar10 = (uint)*(byte *)(uVar24 + 0x4e);
          }
          if ((int)(uVar10 << 0x1d) < 0) {
            FUN_0cb637c4(pbVar6,0x2cd1d85c,uVar24 + 0x38);
            uVar10 = (uint)*(byte *)(uVar24 + 0x4e);
          }
          if ((int)(uVar10 << 0x1f) < 0) {
            FUN_0cb637c4(pbVar6,0x2cd1d884,uVar24 + 0x40);
          }
        }
        FUN_0ca4ee80(pbVar6,0x2cbefbd8);
        iVar19 = func_0x0cbbb1f8(pbVar6);
        FUN_0ca468b8(pbVar6 + iVar19,0x2cd1d88c,(short)puVar16[2]);
        if (((char)puVar16[3] != '\x01') && ((char)puVar16[3] != -0x3e)) goto FUN_0cb5f93c;
        iVar19 = func_0x0cbbb1f8(pbVar6);
        FUN_0ca468b8(pbVar6 + iVar19,0x2cd1d89c,(short)puVar16[4]);
        if (((char)puVar16[3] != '\x01') && ((char)puVar16[3] != -0x3e)) goto FUN_0cb5f93c;
        iVar19 = func_0x0cbbb1f8(pbVar6);
        uVar29 = FUN_0cb5fba0(puVar16 + 5);
        FUN_0ca468b8(pbVar6 + iVar19,0x2cd1d8ac,uVar29);
        if ((int)((uint)*(byte *)((int)puVar16 + 0x2a) << 0x1d) < 0) {
          uVar29 = 0x2cd1d8b8;
        }
        else {
          uVar29 = 0x2cbefbd8;
        }
        FUN_0ca4ee80(pbVar6,uVar29);
        if (puVar16[8] != 0) {
          FUN_0ca4ee80(pbVar6,0x2cd1d8c8);
        }
        uVar24 = (uint)*(byte *)((int)puVar16 + 0x2a);
        if ((int)(uVar24 << 0x1f) < 0) {
          FUN_0ca4ee80(pbVar6,0x2cd1d8d0);
          uVar24 = (uint)*(byte *)((int)puVar16 + 0x2a);
        }
        if ((int)(uVar24 << 0x1c) < 0) {
          FUN_0ca4ee80(pbVar6,0x2cd1d8dc);
          uVar24 = (uint)*(byte *)((int)puVar16 + 0x2a);
        }
        if ((int)(uVar24 << 0x1b) < 0) {
          FUN_0ca4ee80(pbVar6,0x2cd1d8e8);
          uVar24 = (uint)*(byte *)((int)puVar16 + 0x2a);
        }
        if ((int)(uVar24 << 0x1e) < 0) {
          uVar29 = 0x2cd1d900;
        }
        else {
          uVar29 = 0x2cd1d90c;
        }
        FUN_0ca4ee80(pbVar6,uVar29);
        iVar19 = func_0x0cbbb1f8(pbVar6);
        FUN_0ca468b8(pbVar6 + iVar19,0x2cd1d920,(char)puVar16[10]);
        bVar25 = *(byte *)((int)puVar16 + 0x29);
        if (bVar25 == 0x41) {
          FUN_0ca4ee80(pbVar6,0x2cd1d934);
        }
        else if (bVar25 < 0x42) {
          if (bVar25 == 2) {
            FUN_0ca4ee80(pbVar6,0x2cd1d944);
          }
          else if (bVar25 == 6) {
            FUN_0ca4ee80(pbVar6,0x2cd1d97c);
          }
          else if (bVar25 == 0) {
            FUN_0ca4ee80(pbVar6,0x2cd1d92c);
          }
          else {
LAB_0cb63bd8:
            iVar19 = func_0x0cbbb1f8(pbVar6);
            FUN_0ca468b8(pbVar6 + iVar19,0x2cd1d994,*(undefined1 *)((int)puVar16 + 0x29));
          }
        }
        else if (bVar25 == 0x83) {
          FUN_0ca4ee80(pbVar6,0x2cd1d954);
        }
        else if (bVar25 == 0xa4) {
          FUN_0ca4ee80(pbVar6,0x2cd1d96c);
        }
        else {
          if (bVar25 != 0x65) goto LAB_0cb63bd8;
          FUN_0ca4ee80(pbVar6,0x2cd1d960);
        }
        if (*(char *)((int)puVar16 + 0x2b) != '\0') {
          iVar19 = func_0x0cbbb1f8(pbVar6);
          FUN_0ca468b8(pbVar6 + iVar19,0x2cd1d9a4,*(undefined1 *)((int)puVar16 + 0x2b));
        }
        if ((char)puVar16[3] == '\x01') {
          FUN_0ca4ee80(pbVar6,0x2cd1d9b0);
          switch((char)puVar16[0xb]) {
          case '\0':
            FUN_0ca4ee80(pbVar6,0x2cd1d9bc);
            break;
          case '\x01':
            FUN_0ca4ee80(pbVar6,0x2cd1d9c4);
            break;
          case '\x02':
            FUN_0ca4ee80(pbVar6,0x2cd1f2e8);
            break;
          case '\x03':
            FUN_0ca4ee80(pbVar6,0x2cd1d9cc);
            break;
          default:
            iVar19 = func_0x0cbbb1f8(pbVar6);
            FUN_0ca468b8(pbVar6 + iVar19,0x2cd1d9d4,(char)puVar16[0xb]);
          }
          FUN_0ca4ee80(pbVar6,0x2cbefbd8);
        }
FUN_0cb5f93c:
        piStack_28 = (int *)puStack_20;
        puStack_20 = puStack_18;
        puStack_24 = puStack_1c;
        uVar24 = func_0x0cbbb1f8(pbVar6);
        if (uVar24 == 0) {
          return (uint *)0x0;
        }
        FUN_0cbb5f88(piRam2014cedc);
        FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1d9dc);
        pbVar5 = (byte *)func_0x0cbbb1f8(0x2014cee0);
        uVar10 = 0xa0U - (int)pbVar5;
        if (uVar24 <= 0xa0U - (int)pbVar5) {
          uVar10 = uVar24;
        }
        bVar25 = *pbVar6;
        pbVar23 = pbVar6;
        if (uVar10 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
        bVar1 = false;
        in_r12 = pbVar23 + uVar10;
        pbVar18 = pbVar23;
        do {
          while( true ) {
            bVar25 = *pbVar18;
            pbVar6 = pbVar18 + 1;
            if ((bVar25 != 0xd) && (bVar25 != 10)) break;
            bVar1 = true;
            pbVar18 = pbVar6;
            if (pbVar6 == in_r12) goto LAB_0cb5f9c0;
          }
          if (bVar1) {
            pbVar6 = pbVar18;
            if (pbVar23 + (uVar10 - 0x10000) == pbVar18) {
              if (uVar24 == uVar10) {
                if (bVar25 != 0xd) goto LAB_0cb5fa4c;
                goto LAB_0cb5fada;
              }
              pbVar17 = pbVar23 + uVar10;
              in_r12 = (byte *)(uVar10 - (int)pbVar17);
              pbVar6 = pbVar17;
              goto LAB_0cb5fa9a;
            }
            break;
          }
          pbVar18 = pbVar6;
        } while (pbVar6 != in_r12);
LAB_0cb5f9c0:
        bVar25 = *pbVar6;
        uVar24 = uVar24 - ((int)pbVar6 - (int)pbVar23);
        goto LAB_0cb5f9ca;
      }
      cVar31 = (char)puVar16[3];
      if (cVar31 == '\x01') {
        for (puVar7 = *(undefined4 **)(*piRam2014f51c + 0x10); puVar7 != (undefined4 *)0x0;
            puVar7 = (undefined4 *)puVar7[-2]) {
          if (((puVar26 == (undefined4 *)*puVar7) && (*(char *)(puVar7 + 3) == '\x01')) &&
             (*(char *)((int)puVar7 + 0x29) == '\a')) {
            FUN_0cb5f1e4(0x2cd1f4e4);
            FUN_0cb6f4bc(puVar7);
            cVar31 = (char)puVar16[3];
            goto LAB_0cb6fb0a;
          }
        }
LAB_0cb6fb0e:
        FUN_0cb6f2e8(puVar16,iVar19 << 8 | 1);
        goto LAB_0cb6f9d2;
      }
LAB_0cb6fb0a:
      if (cVar31 != -0x3e) goto LAB_0cb6fb0e;
      if (-1 < (int)((uint)*(ushort *)(uVar24 + 0x24) << 0x12)) goto LAB_0cb6fa7e;
      FUN_0cb6f2e8(puVar16,iVar19 << 8 | 1);
      if (iVar19 != 0xff) goto LAB_0cb6faa0;
LAB_0cb6f9d6:
      FUN_0cb6fccc(puVar16,2);
      goto LAB_0cb6f9de;
    }
    if ((char)puVar16[3] != -0x3e) {
      FUN_0cb6f2e8(puVar16,iVar19 << 8 | 1);
      if (puVar26 == (undefined4 *)0x0) goto LAB_0cb6f9de;
LAB_0cb6f9d2:
      if (iVar19 != 0xff) goto LAB_0cb6f9de;
      goto LAB_0cb6f9d6;
    }
LAB_0cb6fa76:
    if (-1 < (int)((uint)*(ushort *)(uVar24 + 0x24) << 0x12)) {
LAB_0cb6fa7e:
      if (*(int *)(uVar24 + 0x14) != 0) {
        FUN_0cbb5f4c();
        *(undefined4 *)(uVar24 + 0x14) = 0;
      }
    }
    FUN_0cb6f2e8(puVar16,iVar19 << 8 | 1);
    if (puVar26 != (undefined4 *)0x0) goto LAB_0cb6f9d2;
LAB_0cb6faa0:
    FUN_0cb66ef0(puVar16,0x2cd1f3a8);
  }
  *(ushort *)(uVar24 + 0x50) = *(ushort *)(uVar24 + 0x50) | 0x20;
FUN_0ca56d98:
  FUN_0cb6a2cc(uVar24);
  puVar22 = puStack_1c;
  puVar20 = puRam20133f48;
  puVar4 = puVar16 + -2;
  cVar32 = SCARRY4((int)&uStack_38,0x14);
  cVar31 = (int)&puStack_24 < 0;
  piVar15 = (int *)0x20133f48;
  if (puVar4 == (uint *)0x0) {
    return puRam20133f48;
  }
  ppiVar28 = (int **)&stack0xfffffff0;
  iVar19 = FUN_0ca57a5c();
  if (iVar19 == 0) {
    uVar29 = 0xca56dc5;
    uVar33 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar19 = (int)((ulonglong)uVar33 >> 0x20);
    puVar16 = (uint *)uVar33;
    if (cVar31 != cVar32) goto code_r0x0ca56e66;
    puStack_20 = puVar20;
    ppiVar27 = &piStack_28;
    puVar3 = (uint *)(puVar16[1] & 0xfffffffc);
    piStack_28 = piVar15;
    puStack_24 = puVar4;
    puStack_18 = (uint *)ppiVar28;
    if ((puVar16[1] & 1) == 0) {
      if ((uint *)0xf < puVar3) {
        puVar4 = (uint *)puVar16[3];
        puVar20 = (uint *)puVar4[2];
        if (puVar20 != puVar16) goto LAB_0ca56e2e;
        puVar4 = (uint *)puVar4[1];
        if (puVar3 < (uint *)((uint)puVar4 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar4 = (uint *)puVar20[2];
        if (puVar4 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar19 = (int)((ulonglong)uVar33 >> 0x20);
        *(int *)(iVar19 + 0x14) = *(int *)(iVar19 + 0x14) + (int)puVar3;
        *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
        puVar16 = *(uint **)((int)uVar33 + 4);
        if (*(uint **)(iVar19 + 0xc) < puVar16) {
          *(uint **)(iVar19 + 0xc) = puVar3;
        }
        return puVar16;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar3) {
      puVar16 = (uint *)(*(int *)(iVar19 + 8) + 1);
      *(uint **)(iVar19 + 8) = puVar16;
      *(int *)(iVar19 + 0x10) = *(int *)(iVar19 + 0x10) + (int)puVar3;
      return puVar16;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar33 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar22 = (uint *)puVar4[3];
      cVar31 = SBORROW4((int)puVar22,(int)puVar20);
      if (puVar22 == puVar20) {
        if (puVar4[1] < 4) goto LAB_0ca56e04;
        puVar4 = (uint *)(puVar4[1] & 0xfffffffc);
        cVar31 = SBORROW4((int)puVar4,(int)puVar3);
        if (puVar3 <= puVar4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar32 = '\0';
      uVar29 = 0xca56e63;
      uVar33 = FUN_0ca3dfe4(0x2ccfdb94);
      ppiVar28 = ppiVar27;
      if (cVar32 != cVar31) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar19 = (int)((ulonglong)uVar33 >> 0x20);
      puVar16 = (uint *)uVar33;
      *(undefined4 *)((int)ppiVar28 + -4) = uVar29;
      *(int ***)((int)ppiVar28 + -8) = ppiVar28;
      *(uint **)((int)ppiVar28 + -0xc) = puVar22;
      *(uint **)((int)ppiVar28 + -0x10) = puVar20;
      *(uint **)((int)ppiVar28 + -0x14) = puVar4;
      ppiVar27 = (int **)((int)ppiVar28 + -0x50);
      *(undefined4 *)((int)ppiVar28 + -0x4c) = 0;
      *(undefined4 *)((int)ppiVar28 + -0x48) = 0;
      *(undefined4 *)((int)ppiVar28 + -0x44) = 0;
      *(undefined4 *)((int)ppiVar28 + -0x40) = 0;
      *(undefined4 *)((int)ppiVar28 + -0x3c) = 0;
      *(undefined4 *)((int)ppiVar28 + -0x38) = 0;
      *(undefined4 *)((int)ppiVar28 + -0x50) = 0;
      FUN_0ca56f38(iVar19);
      FUN_0ca572b0(iVar19,0xca56dc9,(undefined1 *)((int)ppiVar28 + -0x50));
      iVar13 = *(int *)(iVar19 + 0x14);
      *(int *)((int)ppiVar28 + -0x40) = *(int *)((int)ppiVar28 + -0x40) + 0x170;
      iVar14 = *(int *)(iVar19 + 0x18);
      uVar29 = *(undefined4 *)(iVar19 + 0x164);
      *(int *)((int)ppiVar28 + -0x50) = iVar13 + 0x170;
      *(int *)((int)ppiVar28 + -0x38) = iVar14 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppiVar28 + -0x34),uVar29);
      puVar3 = (uint *)(*(int *)((int)ppiVar28 + -0x40) + *(int *)((int)ppiVar28 + -0x3c));
      cVar31 = SBORROW4((int)puVar3,(int)*(uint **)((int)ppiVar28 + -0x50));
      *(int *)((int)ppiVar28 + -0x40) =
           *(int *)((int)ppiVar28 + -0x40) - *(int *)((int)ppiVar28 + -0x20);
      *(int *)((int)ppiVar28 + -0x3c) =
           *(int *)((int)ppiVar28 + -0x20) + *(int *)((int)ppiVar28 + -0x3c);
      if (puVar3 == *(uint **)((int)ppiVar28 + -0x50)) {
        uVar24 = *(uint *)((int)ppiVar28 + -0x4c);
        uVar10 = *(uint *)((int)ppiVar28 + -0x48);
        uVar11 = *(uint *)((int)ppiVar28 + -0x44);
        *puVar16 = *(uint *)((int)ppiVar28 + -0x50);
        puVar16[1] = uVar24;
        puVar16[2] = uVar10;
        puVar16[3] = uVar11;
        uVar24 = *(uint *)((int)ppiVar28 + -0x3c);
        uVar10 = *(uint *)((int)ppiVar28 + -0x38);
        puVar16[4] = *(uint *)((int)ppiVar28 + -0x40);
        puVar16[5] = uVar24;
        puVar16[6] = uVar10;
        return puVar16;
      }
      uVar30 = 0xca56ef3;
      uVar29 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar20 = (uint *)0x0;
      puVar4 = (uint *)0x0;
      if (cVar31 == '\0') {
        *(undefined4 *)((int)ppiVar28 + -0x54) = uVar30;
        *(undefined1 **)((int)ppiVar28 + -0x58) = (undefined1 *)((int)ppiVar28 + -0x50);
        *(undefined4 *)((int)ppiVar28 + -0x5c) = 0;
        FUN_0ca5553c(uVar29,(undefined1 *)((int)ppiVar28 + -0x7c));
        *(undefined4 *)((int)ppiVar28 + -0x88) = *(undefined4 *)((int)ppiVar28 + -0x6c);
        *(undefined4 *)((int)ppiVar28 + -0x8c) = *(undefined4 *)((int)ppiVar28 + -0x78);
        *(undefined4 *)((int)ppiVar28 + -0x90) = *(undefined4 *)((int)ppiVar28 + -0x74);
        *(undefined4 *)((int)ppiVar28 + -0x94) = *(undefined4 *)((int)ppiVar28 + -0x7c);
        *(undefined4 *)((int)ppiVar28 + -0x98) = *(undefined4 *)((int)ppiVar28 + -0x70);
        puVar16 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar16;
      }
    } while( true );
  }
  if ((puVar20[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar19 = FUN_0ca42594(puVar20);
    if (iVar19 < 0) {
      piVar12 = (int *)0x0;
      puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar20,puVar4);
      uVar24 = puVar16[-3];
      puVar22 = (uint *)(uVar24 & 1);
      if (puVar22 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        piVar15 = (int *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar4,uStack_38,puStack_34,piStack_30,iStack_2c
                     ,piStack_28,puStack_24,puStack_20,puStack_1c);
        iVar19 = FUN_0ca42720(puVar20);
        if (iVar19 < 0) goto LAB_0ca56cc4;
        puVar16 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar16;
      }
      puVar16[-3] = uVar24 & 0xfffffffe;
      uVar24 = uVar24 & 0xfffffffc;
      puVar4 = puVar16 + -4;
      puVar20[7] = puVar20[7] - uVar24;
      puVar3 = (uint *)((int)puVar4 + uVar24);
      piVar15 = (int *)puVar3[1];
      if ((int)piVar15 << 0x1e < 0) goto LAB_0ca56cce;
      puVar22 = (uint *)((int)piVar15 << 0x1f);
      if ((int)puVar22 < 0) {
        *puVar3 = uVar24;
        puVar3[1] = (uint)piVar15 | 2;
      }
      else {
        piVar15 = (int *)((uint)piVar15 & 0xfffffffc);
        puVar22 = (uint *)((int)puVar3 + (int)piVar15);
        if (-1 < (int)(puVar22[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(int **)((int)puVar3 + (int)piVar15) != piVar15) goto LAB_0ca56cd8;
        uVar10 = puVar3[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar11 = puVar3[2];
        *(uint *)(uVar10 + 8) = uVar11;
        if (uVar11 != 0) {
          *(uint *)(uVar11 + 0xc) = puVar3[3];
        }
        uVar24 = uVar24 + (int)piVar15;
        puVar16[-3] = puVar16[-3] & 3 | uVar24;
        *puVar22 = uVar24;
        puVar3 = puVar22;
      }
      if ((int)(puVar16[-3] << 0x1e) < 0) {
        puVar4 = (uint *)((int)puVar4 - puVar16[-4]);
        piVar15 = (int *)puVar4[1];
        puVar22 = (uint *)((int)piVar15 << 0x1f);
        if ((int)puVar22 < 0) goto LAB_0ca56ce2;
        if (puVar16[-4] != ((uint)piVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = puVar4[3];
        if (uVar10 == 0) goto LAB_0ca56d0c;
        uVar11 = puVar4[2];
        *(uint *)(uVar10 + 8) = uVar11;
        if (uVar11 != 0) {
          *(uint *)(uVar11 + 0xc) = puVar4[3];
        }
        uVar24 = uVar24 + ((uint)piVar15 & 0xfffffffc);
        puVar4[1] = puVar4[1] & 3 | uVar24;
        *puVar3 = uVar24;
      }
      piVar12 = (int *)puVar4[1];
      piVar21 = (int *)((uint)piVar12 & 0xfffffffc);
      piVar15 = piVar12;
      if (piVar21 < (int *)0x10) goto LAB_0ca56cec;
      piVar15 = (int *)((int)piVar12 << 0x1f);
      if ((int)piVar15 < 0) goto LAB_0ca56cf8;
      if (piVar21 < (int *)0x400000) {
        iVar13 = (0x1f - LZCOUNT((uint)piVar12 >> 4)) * 0x10;
        iVar19 = iVar13 + 0x2c;
      }
      else {
        iVar19 = 0x14c;
        iVar13 = 0x120;
      }
      piVar15 = (int *)(iVar13 + (int)puVar20);
      uVar33 = CONCAT44((int *)(iVar19 + (int)puVar20),puVar4);
      piVar9 = (int *)(iVar19 + (int)puVar20);
      piVar2 = (int *)piVar15[0xd];
      if ((int *)piVar15[0xd] == (int *)0x0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        piVar12 = piVar2;
        piVar15 = (int *)piVar12[1];
        if ((piVar15 == (int *)0x0) ||
           (piVar15 = (int *)((uint)piVar15 & 0xfffffffc), piVar21 <= piVar15)) {
          piVar9[2] = (int)puVar4;
          puVar4[2] = (uint)piVar12;
          puVar4[3] = (uint)piVar9;
          piVar12[3] = (int)puVar4;
          goto LAB_0ca56be2;
        }
        piVar15 = (int *)piVar12[2];
        piVar9 = piVar12;
        piVar2 = piVar15;
      } while (piVar15 != (int *)0x0);
    }
    piVar12[2] = (int)puVar4;
    puVar4[2] = (uint)piVar15;
    puVar4[3] = (uint)piVar12;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar20), (int)puVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar22);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar33 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar19 = (int)uVar33;
      piVar15[0xd] = iVar19;
      *(uint *)(iVar19 + 8) = uVar10;
      *(int *)(iVar19 + 0xc) = (int)((ulonglong)uVar33 >> 0x20);
    }
  }
  return puVar3;
  while (pbVar6 = pbVar18, in_r12 + (int)pbVar18 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar18 = pbVar6 + -1;
    if (*pbVar6 == 0x5d) {
      pbVar18 = pbVar17;
      if (pbVar6 + ((uVar10 - 1) - (int)pbVar17) != (byte *)0xffff) {
        pbVar18 = pbVar6;
      }
      break;
    }
  }
  bVar25 = pbVar18[1];
  pbVar18 = pbVar18 + 1;
  if (bVar25 == 0xd) {
LAB_0cb5fada:
    bVar25 = pbVar18[1];
    uVar10 = uVar10 + 1;
    pbVar18 = pbVar18 + 1;
  }
  pbVar6 = pbVar18;
  if (((int)uVar10 < (int)uVar24) && (bVar25 == 10)) {
    pbVar6 = pbVar18 + 1;
    bVar25 = pbVar18[1];
    uVar24 = uVar24 - ((int)pbVar6 - (int)pbVar23);
  }
  else {
LAB_0cb5fa4c:
    uVar24 = uVar24 - ((int)pbVar6 - (int)pbVar23);
  }
LAB_0cb5f9ca:
  if (bVar25 != 0) {
    *pbVar6 = 0;
  }
  uVar10 = (uint)*pbVar23;
  pbVar18 = pbVar23;
  if (uVar10 == 0x2d) {
    do {
      pbVar17 = pbVar18;
      pbVar18 = pbVar17 + 1;
    } while (*pbVar18 == 0x2d);
    pbVar5 = pbVar17 + (int)(pbVar5 + (1 - (int)pbVar23));
    if (3 < (int)pbVar5) goto LAB_0cb5f9fc;
    if (pbVar5 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar19 = 0;
      do {
        iVar19 = iVar19 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar5 != iVar19);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar5) goto LAB_0cb5f9fc;
    if (pbVar5 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar10 < 0xe) && (-1 < (-0x2402 >> uVar10) << 0x1f)) {
      *pbVar23 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar6[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar23);
  }
  else if (pbVar6[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar23);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar23);
  }
  uRam2014cee0 = 0;
  if (bVar25 != 0) {
    *pbVar6 = bVar25;
  }
  piVar15 = piRam2014cedc;
  if (uVar24 == 0) goto FUN_0cbb5fa0;
  uVar10 = uVar24;
  if (0x9f < uVar24) {
    uVar10 = 0xa0;
  }
  pbVar5 = (byte *)0x0;
  pbVar23 = pbVar6;
  goto LAB_0cb5f994;
FUN_0cbb5fa0:
  if (piRam2014cedc == (int *)0x0) {
    return (uint *)0x0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar26 = (undefined4 *)FUN_0ca40254();
    *puVar26 = 0x16;
    return (uint *)0xffffffff;
  }
  iVar19 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar19) {
    if (iVar19 == 0x7fffffff) {
      iVar19 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar13 = *piRam2014cedc;
    if (iVar13 == iVar19) {
      *piRam2014cedc = iVar19 + 1;
      in_r12 = (byte *)0x0;
    }
    if (iVar13 == iVar19 && in_r12 == (byte *)0x0) {
      return (uint *)0x0;
    }
  }
  puVar16 = (uint *)FUN_0ca67ffc(piVar15);
  if (-1 < (int)puVar16) {
    return puVar16;
  }
  iVar19 = -(int)puVar16;
LAB_0ca46358:
  piVar15 = (int *)FUN_0ca40254();
  *piVar15 = iVar19;
  return (uint *)0xffffffff;
}


