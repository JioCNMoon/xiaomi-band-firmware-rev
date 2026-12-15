// FUN_0cb6e4f4 @ 0xcb6e4f4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0cb6e4f4(uint *param_1,byte *param_2)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  ushort *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  byte *pbVar17;
  byte *pbVar18;
  uint *unaff_r4;
  uint *puVar19;
  undefined4 unaff_r5;
  int *piVar20;
  int *piVar21;
  byte *pbVar22;
  uint *unaff_r6;
  uint uVar23;
  byte bVar24;
  undefined4 *puVar25;
  uint *puVar26;
  byte *pbVar27;
  uint *puVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  char cVar31;
  char cVar32;
  undefined8 uVar33;
  uint uStack_38;
  undefined4 *puStack_34;
  int *piStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  
  puVar16 = *(uint **)(*piRam2014f51c + 0x10);
  if (puVar16 == (uint *)0x0) {
    return param_1;
  }
  while (((puVar19 = puVar16 + -2, (uint *)*puVar16 != param_1 || ((char)puVar16[3] != -0x3d)) ||
         (pbVar27 = (byte *)(uint)*param_2, (byte *)(uint)*(byte *)((int)puVar16 + 0xd) != pbVar27))
        ) {
    puVar16 = (uint *)*puVar19;
    if ((uint *)*puVar19 == (uint *)0x0) {
      return param_1;
    }
  }
  uVar11 = (uint)param_2[1];
  puVar25 = (undefined4 *)*puVar16;
  uVar23 = puVar16[1];
  puStack_24 = unaff_r4;
  FUN_0cb5fd00(*piRam2014f51c + 0x10,puVar16);
  if (puVar16[9] != 0) {
    FUN_0cb602e0();
    FUN_0cbb5f4c();
    puVar16[9] = 0;
  }
  if (puVar25 == (undefined4 *)0x0) {
LAB_0cb6fa6e:
    cVar31 = (char)puVar16[3];
LAB_0cb6f98a:
    if (cVar31 != -0x3f) goto LAB_0cb6f98e;
LAB_0cb6f9de:
    FUN_0cb66ef0(puVar16,0x2cd1f3a8);
    if (uVar23 == 0) goto FUN_0ca56d98;
  }
  else {
    if (*(short *)((int)puVar16 + 10) != -1) {
      (**(code **)(puVar25[1] + 0x14))(*puVar25);
    }
    piVar3 = puVar25 + 6;
    FUN_0cb628ac(puVar25,puVar16,0x104);
    piStack_30 = puVar25 + 0x10;
    uVar12 = puVar16[2];
    uStack_38 = uVar23;
    puStack_34 = puVar25;
    do {
      piVar20 = (int *)*piVar3;
      uVar23 = uStack_38;
      puVar25 = puStack_34;
      while (uStack_38 = uVar23, puStack_34 = puVar25, piVar20 != (int *)0x0) {
        while (piVar21 = (int *)piVar20[-2], uStack_2c = uVar11,
              (short)uVar12 != *(short *)(*piVar20 + 4)) {
          piVar20 = piVar21;
          if (piVar21 == (int *)0x0) goto LAB_0cb6f934;
        }
        FUN_0cb5fd00(piVar3,piVar20);
        iVar6 = *piVar20;
        if (*(char *)(iVar6 + 10) < '\0') {
          puVar10 = (ushort *)FUN_0cbb5f3c(4);
          puVar10[0] = 0;
          puVar10[1] = 0;
          pbVar27 = (byte *)(uint)*(ushort *)(iVar6 + 6);
          *puVar10 = *(ushort *)(iVar6 + 6);
          puVar10[1] = (ushort)*(undefined4 *)(iVar6 + 4);
          FUN_0cb6ab18(puStack_34,0,puVar10,4,0x79);
        }
        FUN_0cbb5f4c(iVar6);
        FUN_0cbb5f4c(piVar20 + -2);
        piVar20 = piVar21;
        uVar11 = uStack_2c;
        uVar23 = uStack_38;
        puVar25 = puStack_34;
      }
LAB_0cb6f934:
      piVar3 = piVar3 + 2;
    } while (piVar3 != piStack_30);
    FUN_0cb6ec88(puVar25);
    if ((short)puVar16[4] != 0) {
      if ((char)puVar16[3] == -0x3d) {
        uVar12 = 3;
      }
      else if ((char)puVar16[3] == -0x3e) {
        uVar12 = ((puVar25[0x23] ^ 0x1000) << 0x13) >> 0x1f;
      }
      else {
        uVar12 = puVar25[0x23] & 2;
      }
      *(short *)((int)puVar25 + uVar12 * 2 + 0xa6) =
           (short)puVar16[4] + *(short *)((int)puVar25 + uVar12 * 2 + 0xa6);
      FUN_0cb6f82c(puVar25,uVar12);
    }
    cVar31 = (char)puVar16[3];
    if (cVar31 != -0x3e) goto LAB_0cb6f98a;
    if ((int)((uint)*(byte *)((int)puVar16 + 0x29) << 0x19) < 0) {
      FUN_0cb6cae0(puVar25);
      goto LAB_0cb6fa6e;
    }
LAB_0cb6f98e:
    FUN_0cb60338(puVar16 + 8);
    while (puVar9 = (undefined4 *)FUN_0cb5fca8(puVar16 + 5), puVar9 != (undefined4 *)0x0) {
      FUN_0cbb5f4c(*puVar9);
      FUN_0cbb5f4c(puVar9 + -2);
    }
    if ((char)puVar16[3] == '\x01') {
      FUN_0cbb5f4c(puVar16[0xc]);
      puVar16[0xc] = 0;
      *(undefined1 *)((int)puVar16 + 0x2e) = 0;
      if (puVar25 == (undefined4 *)0x0) {
        FUN_0cb70c54(puVar16);
        if (((char)puVar16[3] != '\x01') && ((char)puVar16[3] == -0x3e)) goto LAB_0cb6fa76;
        FUN_0cb6f2e8(puVar16,uVar11 << 8 | 1);
        goto LAB_0cb6f9de;
      }
      if (puVar25[5] != 0) {
        for (puVar9 = *(undefined4 **)(*piRam2014f51c + 0x10); puVar9 != (undefined4 *)0x0;
            puVar9 = (undefined4 *)puVar9[-2]) {
          if (((puVar25 == (undefined4 *)*puVar9) && (*(char *)(puVar9 + 3) == '\x01')) &&
             (((int)((uint)*(byte *)((int)puVar9 + 0x29) << 0x1e) < 0 &&
              ((*(char *)(puVar9 + 0xb) == '\0' && (puVar9[0xc] != 0)))))) goto LAB_0cb6faf8;
        }
        FUN_0cb60338(puVar25 + 5);
      }
LAB_0cb6faf8:
      FUN_0cb70c54(puVar16);
      if (((char)puVar16[10] != '\0') && ((int)((uint)*(byte *)((int)puVar16 + 0x29) << 0x1a) < 0))
      {
        FUN_0cb5fc0c(*piRam2014f51c + 0x10,puVar16);
        FUN_0cb6f4bc(puVar16);
        uVar11 = iRam200f7ee8 << 0x1e;
        if (-1 < (int)uVar11) {
          return puVar16;
        }
        pbVar8 = (byte *)FUN_0cb5f1a4();
        bVar24 = (byte)puVar16[3];
        uVar12 = *puVar16;
        uVar23 = puVar16[1];
        if (bVar24 == 2) {
          FUN_0ca4ee80(pbVar8,0x2cd1d814);
        }
        else if (bVar24 < 3) {
          if (bVar24 == 0) {
            FUN_0ca4ee80(pbVar8,0x2cd1d80c);
          }
          else {
            FUN_0ca4ee80(pbVar8,0x2cd1d7fc);
          }
        }
        else if (bVar24 == 0xc2) {
          FUN_0ca4ee80(pbVar8,0x2cd1d804);
        }
        else if (bVar24 == 0xc3) {
          FUN_0ca4ee80(pbVar8,0x2cd409c0);
          if (*(char *)((int)puVar16 + 0xd) != '\0') {
            iVar6 = func_0x0cbbb1f8(pbVar8);
            FUN_0ca468b8(pbVar8 + iVar6,0x2cd1d81c,*(undefined1 *)((int)puVar16 + 0xd));
          }
        }
        else {
          iVar6 = func_0x0cbbb1f8();
          FUN_0ca468b8(pbVar8 + iVar6,0x2cd1d830,(char)puVar16[3]);
        }
        iVar6 = func_0x0cbbb1f8(pbVar8);
        FUN_0ca468b8(pbVar8 + iVar6,0x2cd1d840,0x2cd1f4d8,puVar16);
        if (uVar12 != 0) {
          FUN_0ca4ee80(pbVar8,0x2cd1d850);
          FUN_0cb637c4(pbVar8,0x2cd1d85c,uVar12 + 100);
          FUN_0ca4ee80(pbVar8,0x2cbefbd8);
        }
        iVar6 = func_0x0cbbb1f8(pbVar8);
        FUN_0ca468b8(pbVar8 + iVar6,0x2cd1d868,uVar23);
        if (uVar23 != 0) {
          uVar12 = (uint)*(byte *)(uVar23 + 0x4e);
          if ((int)(uVar12 << 0x1e) < 0) {
            FUN_0ca4ee80(pbVar8,0x2cd1d87c);
            uVar12 = (uint)*(byte *)(uVar23 + 0x4e);
          }
          if ((int)(uVar12 << 0x1d) < 0) {
            FUN_0cb637c4(pbVar8,0x2cd1d85c,uVar23 + 0x38);
            uVar12 = (uint)*(byte *)(uVar23 + 0x4e);
          }
          if ((int)(uVar12 << 0x1f) < 0) {
            FUN_0cb637c4(pbVar8,0x2cd1d884,uVar23 + 0x40);
          }
        }
        FUN_0ca4ee80(pbVar8,0x2cbefbd8);
        iVar6 = func_0x0cbbb1f8(pbVar8);
        FUN_0ca468b8(pbVar8 + iVar6,0x2cd1d88c,(short)puVar16[2]);
        if (((char)puVar16[3] != '\x01') && ((char)puVar16[3] != -0x3e)) goto FUN_0cb5f93c;
        iVar6 = func_0x0cbbb1f8(pbVar8);
        FUN_0ca468b8(pbVar8 + iVar6,0x2cd1d89c,(short)puVar16[4]);
        if (((char)puVar16[3] != '\x01') && ((char)puVar16[3] != -0x3e)) goto FUN_0cb5f93c;
        iVar6 = func_0x0cbbb1f8(pbVar8);
        uVar29 = FUN_0cb5fba0(puVar16 + 5);
        FUN_0ca468b8(pbVar8 + iVar6,0x2cd1d8ac,uVar29);
        if ((int)((uint)*(byte *)((int)puVar16 + 0x2a) << 0x1d) < 0) {
          uVar29 = 0x2cd1d8b8;
        }
        else {
          uVar29 = 0x2cbefbd8;
        }
        FUN_0ca4ee80(pbVar8,uVar29);
        if (puVar16[8] != 0) {
          FUN_0ca4ee80(pbVar8,0x2cd1d8c8);
        }
        uVar23 = (uint)*(byte *)((int)puVar16 + 0x2a);
        if ((int)(uVar23 << 0x1f) < 0) {
          FUN_0ca4ee80(pbVar8,0x2cd1d8d0);
          uVar23 = (uint)*(byte *)((int)puVar16 + 0x2a);
        }
        if ((int)(uVar23 << 0x1c) < 0) {
          FUN_0ca4ee80(pbVar8,0x2cd1d8dc);
          uVar23 = (uint)*(byte *)((int)puVar16 + 0x2a);
        }
        if ((int)(uVar23 << 0x1b) < 0) {
          FUN_0ca4ee80(pbVar8,0x2cd1d8e8);
          uVar23 = (uint)*(byte *)((int)puVar16 + 0x2a);
        }
        if ((int)(uVar23 << 0x1e) < 0) {
          uVar29 = 0x2cd1d900;
        }
        else {
          uVar29 = 0x2cd1d90c;
        }
        FUN_0ca4ee80(pbVar8,uVar29);
        iVar6 = func_0x0cbbb1f8(pbVar8);
        FUN_0ca468b8(pbVar8 + iVar6,0x2cd1d920,(char)puVar16[10]);
        bVar24 = *(byte *)((int)puVar16 + 0x29);
        if (bVar24 == 0x41) {
          FUN_0ca4ee80(pbVar8,0x2cd1d934);
        }
        else if (bVar24 < 0x42) {
          if (bVar24 == 2) {
            FUN_0ca4ee80(pbVar8,0x2cd1d944);
          }
          else if (bVar24 == 6) {
            FUN_0ca4ee80(pbVar8,0x2cd1d97c);
          }
          else if (bVar24 == 0) {
            FUN_0ca4ee80(pbVar8,0x2cd1d92c);
          }
          else {
LAB_0cb63bd8:
            iVar6 = func_0x0cbbb1f8(pbVar8);
            FUN_0ca468b8(pbVar8 + iVar6,0x2cd1d994,*(undefined1 *)((int)puVar16 + 0x29));
          }
        }
        else if (bVar24 == 0x83) {
          FUN_0ca4ee80(pbVar8,0x2cd1d954);
        }
        else if (bVar24 == 0xa4) {
          FUN_0ca4ee80(pbVar8,0x2cd1d96c);
        }
        else {
          if (bVar24 != 0x65) goto LAB_0cb63bd8;
          FUN_0ca4ee80(pbVar8,0x2cd1d960);
        }
        if (*(char *)((int)puVar16 + 0x2b) != '\0') {
          iVar6 = func_0x0cbbb1f8(pbVar8);
          FUN_0ca468b8(pbVar8 + iVar6,0x2cd1d9a4,*(undefined1 *)((int)puVar16 + 0x2b));
        }
        if ((char)puVar16[3] == '\x01') {
          FUN_0ca4ee80(pbVar8,0x2cd1d9b0);
          switch((char)puVar16[0xb]) {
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
            iVar6 = func_0x0cbbb1f8(pbVar8);
            FUN_0ca468b8(pbVar8 + iVar6,0x2cd1d9d4,(char)puVar16[0xb]);
          }
          FUN_0ca4ee80(pbVar8,0x2cbefbd8);
        }
FUN_0cb5f93c:
        uStack_28 = uVar11;
        uVar11 = func_0x0cbbb1f8(pbVar8);
        if (uVar11 == 0) {
          return (uint *)0x0;
        }
        FUN_0cbb5f88(piRam2014cedc);
        FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1d9dc);
        pbVar7 = (byte *)func_0x0cbbb1f8(0x2014cee0);
        uVar23 = 0xa0U - (int)pbVar7;
        if (uVar11 <= 0xa0U - (int)pbVar7) {
          uVar23 = uVar11;
        }
        bVar24 = *pbVar8;
        pbVar22 = pbVar8;
        if (uVar23 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
        bVar1 = false;
        pbVar27 = pbVar22 + uVar23;
        pbVar18 = pbVar22;
        do {
          while( true ) {
            bVar24 = *pbVar18;
            pbVar8 = pbVar18 + 1;
            if ((bVar24 != 0xd) && (bVar24 != 10)) break;
            bVar1 = true;
            pbVar18 = pbVar8;
            if (pbVar8 == pbVar27) goto LAB_0cb5f9c0;
          }
          if (bVar1) {
            pbVar8 = pbVar18;
            if (pbVar22 + (uVar23 - 0x10000) == pbVar18) {
              if (uVar11 == uVar23) {
                if (bVar24 != 0xd) goto LAB_0cb5fa4c;
                goto LAB_0cb5fada;
              }
              pbVar17 = pbVar22 + uVar23;
              pbVar27 = (byte *)(uVar23 - (int)pbVar17);
              pbVar8 = pbVar17;
              goto LAB_0cb5fa9a;
            }
            break;
          }
          pbVar18 = pbVar8;
        } while (pbVar8 != pbVar27);
LAB_0cb5f9c0:
        bVar24 = *pbVar8;
        uVar11 = uVar11 - ((int)pbVar8 - (int)pbVar22);
        goto LAB_0cb5f9ca;
      }
      cVar31 = (char)puVar16[3];
      if (cVar31 == '\x01') {
        for (puVar9 = *(undefined4 **)(*piRam2014f51c + 0x10); puVar9 != (undefined4 *)0x0;
            puVar9 = (undefined4 *)puVar9[-2]) {
          if (((puVar25 == (undefined4 *)*puVar9) && (*(char *)(puVar9 + 3) == '\x01')) &&
             (*(char *)((int)puVar9 + 0x29) == '\a')) {
            FUN_0cb5f1e4(0x2cd1f4e4);
            FUN_0cb6f4bc(puVar9);
            cVar31 = (char)puVar16[3];
            goto LAB_0cb6fb0a;
          }
        }
LAB_0cb6fb0e:
        FUN_0cb6f2e8(puVar16,uVar11 << 8 | 1);
        goto LAB_0cb6f9d2;
      }
LAB_0cb6fb0a:
      if (cVar31 != -0x3e) goto LAB_0cb6fb0e;
      if (-1 < (int)((uint)*(ushort *)(uVar23 + 0x24) << 0x12)) goto LAB_0cb6fa7e;
      FUN_0cb6f2e8(puVar16,uVar11 << 8 | 1);
      if (uVar11 != 0xff) goto LAB_0cb6faa0;
LAB_0cb6f9d6:
      FUN_0cb6fccc(puVar16,2);
      goto LAB_0cb6f9de;
    }
    if ((char)puVar16[3] != -0x3e) {
      FUN_0cb6f2e8(puVar16,uVar11 << 8 | 1);
      if (puVar25 == (undefined4 *)0x0) goto LAB_0cb6f9de;
LAB_0cb6f9d2:
      if (uVar11 != 0xff) goto LAB_0cb6f9de;
      goto LAB_0cb6f9d6;
    }
LAB_0cb6fa76:
    if (-1 < (int)((uint)*(ushort *)(uVar23 + 0x24) << 0x12)) {
LAB_0cb6fa7e:
      if (*(int *)(uVar23 + 0x14) != 0) {
        FUN_0cbb5f4c();
        *(undefined4 *)(uVar23 + 0x14) = 0;
      }
    }
    FUN_0cb6f2e8(puVar16,uVar11 << 8 | 1);
    if (puVar25 != (undefined4 *)0x0) goto LAB_0cb6f9d2;
LAB_0cb6faa0:
    FUN_0cb66ef0(puVar16,0x2cd1f3a8);
  }
  *(ushort *)(uVar23 + 0x50) = *(ushort *)(uVar23 + 0x50) | 0x20;
FUN_0ca56d98:
  FUN_0cb6a2cc(uVar23);
  puVar19 = puRam20133f48;
  puVar5 = puVar16 + -2;
  cVar32 = SCARRY4((int)&uStack_38,0x14);
  cVar31 = (int)&puStack_24 < 0;
  uVar11 = 0x20133f48;
  if (puVar5 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar29 = 0xca56dc5;
    uVar33 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar33 >> 0x20);
    puVar16 = (uint *)uVar33;
    if (cVar31 != cVar32) goto code_r0x0ca56e66;
    puVar28 = &uStack_28;
    puVar26 = (uint *)(puVar16[1] & 0xfffffffc);
    uStack_28 = uVar11;
    puStack_24 = puVar5;
    if ((puVar16[1] & 1) == 0) {
      if ((uint *)0xf < puVar26) {
        puVar5 = (uint *)puVar16[3];
        puVar19 = (uint *)puVar5[2];
        if (puVar19 != puVar16) goto LAB_0ca56e2e;
        puVar5 = (uint *)puVar5[1];
        if (puVar26 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar5 = (uint *)puVar19[2];
        if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar33 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar26;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar16 = *(uint **)((int)uVar33 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar16) {
          *(uint **)(iVar6 + 0xc) = puVar26;
        }
        return puVar16;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar26) {
      puVar16 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar16;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar26;
      return puVar16;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar33 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar5[3];
      cVar31 = SBORROW4((int)unaff_r6,(int)puVar19);
      if (unaff_r6 == puVar19) {
        if (puVar5[1] < 4) goto LAB_0ca56e04;
        puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
        cVar31 = SBORROW4((int)puVar5,(int)puVar26);
        if (puVar26 <= puVar5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar32 = '\0';
      uVar29 = 0xca56e63;
      uVar33 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar28;
      if (cVar32 != cVar31) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar33 >> 0x20);
      puVar16 = (uint *)uVar33;
      *(undefined4 *)((int)puVar4 + -4) = uVar29;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar19;
      *(uint **)((int)puVar4 + -0x14) = puVar5;
      puVar28 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar14 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar15 = *(int *)(iVar6 + 0x18);
      uVar29 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar14 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar15 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar29);
      puVar26 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
      cVar31 = SBORROW4((int)puVar26,(int)*(uint **)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (puVar26 == *(uint **)((int)puVar4 + -0x50)) {
        uVar11 = *(uint *)((int)puVar4 + -0x4c);
        uVar23 = *(uint *)((int)puVar4 + -0x48);
        uVar12 = *(uint *)((int)puVar4 + -0x44);
        *puVar16 = *(uint *)((int)puVar4 + -0x50);
        puVar16[1] = uVar11;
        puVar16[2] = uVar23;
        puVar16[3] = uVar12;
        uVar11 = *(uint *)((int)puVar4 + -0x3c);
        uVar23 = *(uint *)((int)puVar4 + -0x38);
        puVar16[4] = *(uint *)((int)puVar4 + -0x40);
        puVar16[5] = uVar11;
        puVar16[6] = uVar23;
        return puVar16;
      }
      uVar30 = 0xca56ef3;
      uVar29 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar19 = (uint *)0x0;
      puVar5 = (uint *)0x0;
      if (cVar31 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar30;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar29,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar16 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar16;
      }
    } while( true );
  }
  if ((puVar19[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar6 = FUN_0ca42594(puVar19);
    if (iVar6 < 0) {
      uVar23 = 0;
      puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar19,puVar5);
      uVar23 = puVar16[-3];
      puVar4 = (uint *)(uVar23 & 1);
      if (puVar4 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,puStack_34,piStack_30,uStack_2c
                     ,uStack_28,puStack_24,unaff_r5,unaff_r6);
        iVar6 = FUN_0ca42720(puVar19);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar16 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar16;
      }
      puVar16[-3] = uVar23 & 0xfffffffe;
      uVar23 = uVar23 & 0xfffffffc;
      puVar5 = puVar16 + -4;
      puVar19[7] = puVar19[7] - uVar23;
      puVar26 = (uint *)((int)puVar5 + uVar23);
      uVar11 = puVar26[1];
      unaff_r6 = puVar4;
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar26 = uVar23;
        puVar26[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar26 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar26 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar12 = puVar26[3];
        if (uVar12 == 0) goto LAB_0ca56d04;
        uVar13 = puVar26[2];
        *(uint *)(uVar12 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar26[3];
        }
        uVar23 = uVar23 + uVar11;
        puVar16[-3] = puVar16[-3] & 3 | uVar23;
        *unaff_r6 = uVar23;
        puVar26 = unaff_r6;
      }
      if ((int)(puVar16[-3] << 0x1e) < 0) {
        puVar5 = (uint *)((int)puVar5 - puVar16[-4]);
        uVar11 = puVar5[1];
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar16[-4] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar12 = puVar5[3];
        if (uVar12 == 0) goto LAB_0ca56d0c;
        uVar13 = puVar5[2];
        *(uint *)(uVar12 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar5[3];
        }
        uVar23 = uVar23 + (uVar11 & 0xfffffffc);
        puVar5[1] = puVar5[1] & 3 | uVar23;
        *puVar26 = uVar23;
      }
      uVar23 = puVar5[1];
      uVar12 = uVar23 & 0xfffffffc;
      uVar11 = uVar23;
      if (uVar12 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar23 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar12 < 0x400000) {
        iVar14 = (0x1f - LZCOUNT(uVar23 >> 4)) * 0x10;
        iVar6 = iVar14 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar14 = 0x120;
      }
      uVar11 = iVar14 + (int)puVar19;
      uVar33 = CONCAT44(iVar6 + (int)puVar19,puVar5);
      uVar13 = iVar6 + (int)puVar19;
      uVar2 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar12 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar23 = uVar2;
        uVar11 = *(uint *)(uVar23 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar12 <= uVar11)) {
          *(uint **)(uVar13 + 8) = puVar5;
          puVar5[2] = uVar23;
          puVar5[3] = uVar13;
          *(uint **)(uVar23 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar23 + 8);
        uVar13 = uVar23;
        uVar2 = uVar11;
      } while (uVar11 != 0);
    }
    *(uint **)(uVar23 + 8) = puVar5;
    puVar5[2] = uVar11;
    puVar5[3] = uVar23;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar19), (int)puVar4 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar4 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar4);
      unaff_r6 = puVar4;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar12 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar33 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar33;
      *(int *)(uVar11 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar12;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar33 >> 0x20);
    }
  }
  return puVar4;
  while (pbVar8 = pbVar18, pbVar27 + (int)pbVar18 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar18 = pbVar8 + -1;
    if (*pbVar8 == 0x5d) {
      pbVar18 = pbVar17;
      if (pbVar8 + ((uVar23 - 1) - (int)pbVar17) != (byte *)0xffff) {
        pbVar18 = pbVar8;
      }
      break;
    }
  }
  bVar24 = pbVar18[1];
  pbVar18 = pbVar18 + 1;
  if (bVar24 == 0xd) {
LAB_0cb5fada:
    bVar24 = pbVar18[1];
    uVar23 = uVar23 + 1;
    pbVar18 = pbVar18 + 1;
  }
  pbVar8 = pbVar18;
  if (((int)uVar23 < (int)uVar11) && (bVar24 == 10)) {
    pbVar8 = pbVar18 + 1;
    bVar24 = pbVar18[1];
    uVar11 = uVar11 - ((int)pbVar8 - (int)pbVar22);
  }
  else {
LAB_0cb5fa4c:
    uVar11 = uVar11 - ((int)pbVar8 - (int)pbVar22);
  }
LAB_0cb5f9ca:
  if (bVar24 != 0) {
    *pbVar8 = 0;
  }
  uVar23 = (uint)*pbVar22;
  pbVar18 = pbVar22;
  if (uVar23 == 0x2d) {
    do {
      pbVar17 = pbVar18;
      pbVar18 = pbVar17 + 1;
    } while (*pbVar18 == 0x2d);
    pbVar7 = pbVar17 + (int)(pbVar7 + (1 - (int)pbVar22));
    if (3 < (int)pbVar7) goto LAB_0cb5f9fc;
    if (pbVar7 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar7 != iVar6);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar7) goto LAB_0cb5f9fc;
    if (pbVar7 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar23 < 0xe) && (-1 < (-0x2402 >> uVar23) << 0x1f)) {
      *pbVar22 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar8[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar22);
  }
  else if (pbVar8[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar22);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar22);
  }
  uRam2014cee0 = 0;
  if (bVar24 != 0) {
    *pbVar8 = bVar24;
  }
  piVar3 = piRam2014cedc;
  if (uVar11 == 0) goto FUN_0cbb5fa0;
  uVar23 = uVar11;
  if (0x9f < uVar11) {
    uVar23 = 0xa0;
  }
  pbVar7 = (byte *)0x0;
  pbVar22 = pbVar8;
  goto LAB_0cb5f994;
FUN_0cbb5fa0:
  if (piRam2014cedc == (int *)0x0) {
    return (uint *)0x0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar25 = (undefined4 *)FUN_0ca40254();
    *puVar25 = 0x16;
    return (uint *)0xffffffff;
  }
  iVar6 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar6) {
    if (iVar6 == 0x7fffffff) {
      iVar6 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar14 = *piRam2014cedc;
    if (iVar14 == iVar6) {
      *piRam2014cedc = iVar6 + 1;
      pbVar27 = (byte *)0x0;
    }
    if (iVar14 == iVar6 && pbVar27 == (byte *)0x0) {
      return (uint *)0x0;
    }
  }
  puVar16 = (uint *)FUN_0ca67ffc(piVar3);
  if (-1 < (int)puVar16) {
    return puVar16;
  }
  iVar6 = -(int)puVar16;
LAB_0ca46358:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar6;
  return (uint *)0xffffffff;
}


