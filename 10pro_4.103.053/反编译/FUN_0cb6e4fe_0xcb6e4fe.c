// FUN_0cb6e4fe @ 0xcb6e4fe  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0cb6e4fe(uint *param_1,byte *param_2,undefined4 param_3,uint *param_4)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  int iVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint *unaff_r4;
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
  
  while (((puVar6 = param_4 + -2, (uint *)*param_4 != param_1 || ((char)param_4[3] != -0x3d)) ||
         (pbVar27 = (byte *)(uint)*param_2, (byte *)(uint)*(byte *)((int)param_4 + 0xd) != pbVar27))
        ) {
    param_4 = (uint *)*puVar6;
    if ((uint *)*puVar6 == (uint *)0x0) {
      return param_1;
    }
  }
  uVar12 = (uint)param_2[1];
  puVar25 = (undefined4 *)*param_4;
  uVar23 = param_4[1];
  puStack_24 = unaff_r4;
  FUN_0cb5fd00(*piRam2014f51c + 0x10,param_4);
  if (param_4[9] != 0) {
    FUN_0cb602e0();
    FUN_0cbb5f4c();
    param_4[9] = 0;
  }
  if (puVar25 == (undefined4 *)0x0) {
LAB_0cb6fa6e:
    cVar31 = (char)param_4[3];
LAB_0cb6f98a:
    if (cVar31 != -0x3f) goto LAB_0cb6f98e;
LAB_0cb6f9de:
    FUN_0cb66ef0(param_4,0x2cd1f3a8);
    if (uVar23 == 0) goto FUN_0ca56d98;
  }
  else {
    if (*(short *)((int)param_4 + 10) != -1) {
      (**(code **)(puVar25[1] + 0x14))(*puVar25);
    }
    piVar3 = puVar25 + 6;
    FUN_0cb628ac(puVar25,param_4,0x104);
    piStack_30 = puVar25 + 0x10;
    uVar13 = param_4[2];
    uStack_38 = uVar23;
    puStack_34 = puVar25;
    do {
      piVar20 = (int *)*piVar3;
      uVar23 = uStack_38;
      puVar25 = puStack_34;
      while (uStack_38 = uVar23, puStack_34 = puVar25, piVar20 != (int *)0x0) {
        while (piVar21 = (int *)piVar20[-2], uStack_2c = uVar12,
              (short)uVar13 != *(short *)(*piVar20 + 4)) {
          piVar20 = piVar21;
          if (piVar21 == (int *)0x0) goto LAB_0cb6f934;
        }
        FUN_0cb5fd00(piVar3,piVar20);
        iVar7 = *piVar20;
        if (*(char *)(iVar7 + 10) < '\0') {
          puVar11 = (ushort *)FUN_0cbb5f3c(4);
          puVar11[0] = 0;
          puVar11[1] = 0;
          pbVar27 = (byte *)(uint)*(ushort *)(iVar7 + 6);
          *puVar11 = *(ushort *)(iVar7 + 6);
          puVar11[1] = (ushort)*(undefined4 *)(iVar7 + 4);
          FUN_0cb6ab18(puStack_34,0,puVar11,4,0x79);
        }
        FUN_0cbb5f4c(iVar7);
        FUN_0cbb5f4c(piVar20 + -2);
        piVar20 = piVar21;
        uVar12 = uStack_2c;
        uVar23 = uStack_38;
        puVar25 = puStack_34;
      }
LAB_0cb6f934:
      piVar3 = piVar3 + 2;
    } while (piVar3 != piStack_30);
    FUN_0cb6ec88(puVar25);
    if ((short)param_4[4] != 0) {
      if ((char)param_4[3] == -0x3d) {
        uVar13 = 3;
      }
      else if ((char)param_4[3] == -0x3e) {
        uVar13 = ((puVar25[0x23] ^ 0x1000) << 0x13) >> 0x1f;
      }
      else {
        uVar13 = puVar25[0x23] & 2;
      }
      *(short *)((int)puVar25 + uVar13 * 2 + 0xa6) =
           (short)param_4[4] + *(short *)((int)puVar25 + uVar13 * 2 + 0xa6);
      FUN_0cb6f82c(puVar25,uVar13);
    }
    cVar31 = (char)param_4[3];
    if (cVar31 != -0x3e) goto LAB_0cb6f98a;
    if ((int)((uint)*(byte *)((int)param_4 + 0x29) << 0x19) < 0) {
      FUN_0cb6cae0(puVar25);
      goto LAB_0cb6fa6e;
    }
LAB_0cb6f98e:
    FUN_0cb60338(param_4 + 8);
    while (puVar10 = (undefined4 *)FUN_0cb5fca8(param_4 + 5), puVar10 != (undefined4 *)0x0) {
      FUN_0cbb5f4c(*puVar10);
      FUN_0cbb5f4c(puVar10 + -2);
    }
    if ((char)param_4[3] == '\x01') {
      FUN_0cbb5f4c(param_4[0xc]);
      param_4[0xc] = 0;
      *(undefined1 *)((int)param_4 + 0x2e) = 0;
      if (puVar25 == (undefined4 *)0x0) {
        FUN_0cb70c54(param_4);
        if (((char)param_4[3] != '\x01') && ((char)param_4[3] == -0x3e)) goto LAB_0cb6fa76;
        FUN_0cb6f2e8(param_4,uVar12 << 8 | 1);
        goto LAB_0cb6f9de;
      }
      if (puVar25[5] != 0) {
        for (puVar10 = *(undefined4 **)(*piRam2014f51c + 0x10); puVar10 != (undefined4 *)0x0;
            puVar10 = (undefined4 *)puVar10[-2]) {
          if (((puVar25 == (undefined4 *)*puVar10) && (*(char *)(puVar10 + 3) == '\x01')) &&
             (((int)((uint)*(byte *)((int)puVar10 + 0x29) << 0x1e) < 0 &&
              ((*(char *)(puVar10 + 0xb) == '\0' && (puVar10[0xc] != 0)))))) goto LAB_0cb6faf8;
        }
        FUN_0cb60338(puVar25 + 5);
      }
LAB_0cb6faf8:
      FUN_0cb70c54(param_4);
      if (((char)param_4[10] != '\0') && ((int)((uint)*(byte *)((int)param_4 + 0x29) << 0x1a) < 0))
      {
        FUN_0cb5fc0c(*piRam2014f51c + 0x10,param_4);
        FUN_0cb6f4bc(param_4);
        uVar12 = iRam200f7ee8 << 0x1e;
        if (-1 < (int)uVar12) {
          return param_4;
        }
        pbVar9 = (byte *)FUN_0cb5f1a4();
        bVar24 = (byte)param_4[3];
        uVar13 = *param_4;
        uVar23 = param_4[1];
        if (bVar24 == 2) {
          FUN_0ca4ee80(pbVar9,0x2cd1d814);
        }
        else if (bVar24 < 3) {
          if (bVar24 == 0) {
            FUN_0ca4ee80(pbVar9,0x2cd1d80c);
          }
          else {
            FUN_0ca4ee80(pbVar9,0x2cd1d7fc);
          }
        }
        else if (bVar24 == 0xc2) {
          FUN_0ca4ee80(pbVar9,0x2cd1d804);
        }
        else if (bVar24 == 0xc3) {
          FUN_0ca4ee80(pbVar9,0x2cd409c0);
          if (*(char *)((int)param_4 + 0xd) != '\0') {
            iVar7 = func_0x0cbbb1f8(pbVar9);
            FUN_0ca468b8(pbVar9 + iVar7,0x2cd1d81c,*(undefined1 *)((int)param_4 + 0xd));
          }
        }
        else {
          iVar7 = func_0x0cbbb1f8();
          FUN_0ca468b8(pbVar9 + iVar7,0x2cd1d830,(char)param_4[3]);
        }
        iVar7 = func_0x0cbbb1f8(pbVar9);
        FUN_0ca468b8(pbVar9 + iVar7,0x2cd1d840,0x2cd1f4d8,param_4);
        if (uVar13 != 0) {
          FUN_0ca4ee80(pbVar9,0x2cd1d850);
          FUN_0cb637c4(pbVar9,0x2cd1d85c,uVar13 + 100);
          FUN_0ca4ee80(pbVar9,0x2cbefbd8);
        }
        iVar7 = func_0x0cbbb1f8(pbVar9);
        FUN_0ca468b8(pbVar9 + iVar7,0x2cd1d868,uVar23);
        if (uVar23 != 0) {
          uVar13 = (uint)*(byte *)(uVar23 + 0x4e);
          if ((int)(uVar13 << 0x1e) < 0) {
            FUN_0ca4ee80(pbVar9,0x2cd1d87c);
            uVar13 = (uint)*(byte *)(uVar23 + 0x4e);
          }
          if ((int)(uVar13 << 0x1d) < 0) {
            FUN_0cb637c4(pbVar9,0x2cd1d85c,uVar23 + 0x38);
            uVar13 = (uint)*(byte *)(uVar23 + 0x4e);
          }
          if ((int)(uVar13 << 0x1f) < 0) {
            FUN_0cb637c4(pbVar9,0x2cd1d884,uVar23 + 0x40);
          }
        }
        FUN_0ca4ee80(pbVar9,0x2cbefbd8);
        iVar7 = func_0x0cbbb1f8(pbVar9);
        FUN_0ca468b8(pbVar9 + iVar7,0x2cd1d88c,(short)param_4[2]);
        if (((char)param_4[3] != '\x01') && ((char)param_4[3] != -0x3e)) goto FUN_0cb5f93c;
        iVar7 = func_0x0cbbb1f8(pbVar9);
        FUN_0ca468b8(pbVar9 + iVar7,0x2cd1d89c,(short)param_4[4]);
        if (((char)param_4[3] != '\x01') && ((char)param_4[3] != -0x3e)) goto FUN_0cb5f93c;
        iVar7 = func_0x0cbbb1f8(pbVar9);
        uVar29 = FUN_0cb5fba0(param_4 + 5);
        FUN_0ca468b8(pbVar9 + iVar7,0x2cd1d8ac,uVar29);
        if ((int)((uint)*(byte *)((int)param_4 + 0x2a) << 0x1d) < 0) {
          uVar29 = 0x2cd1d8b8;
        }
        else {
          uVar29 = 0x2cbefbd8;
        }
        FUN_0ca4ee80(pbVar9,uVar29);
        if (param_4[8] != 0) {
          FUN_0ca4ee80(pbVar9,0x2cd1d8c8);
        }
        uVar23 = (uint)*(byte *)((int)param_4 + 0x2a);
        if ((int)(uVar23 << 0x1f) < 0) {
          FUN_0ca4ee80(pbVar9,0x2cd1d8d0);
          uVar23 = (uint)*(byte *)((int)param_4 + 0x2a);
        }
        if ((int)(uVar23 << 0x1c) < 0) {
          FUN_0ca4ee80(pbVar9,0x2cd1d8dc);
          uVar23 = (uint)*(byte *)((int)param_4 + 0x2a);
        }
        if ((int)(uVar23 << 0x1b) < 0) {
          FUN_0ca4ee80(pbVar9,0x2cd1d8e8);
          uVar23 = (uint)*(byte *)((int)param_4 + 0x2a);
        }
        if ((int)(uVar23 << 0x1e) < 0) {
          uVar29 = 0x2cd1d900;
        }
        else {
          uVar29 = 0x2cd1d90c;
        }
        FUN_0ca4ee80(pbVar9,uVar29);
        iVar7 = func_0x0cbbb1f8(pbVar9);
        FUN_0ca468b8(pbVar9 + iVar7,0x2cd1d920,(char)param_4[10]);
        bVar24 = *(byte *)((int)param_4 + 0x29);
        if (bVar24 == 0x41) {
          FUN_0ca4ee80(pbVar9,0x2cd1d934);
        }
        else if (bVar24 < 0x42) {
          if (bVar24 == 2) {
            FUN_0ca4ee80(pbVar9,0x2cd1d944);
          }
          else if (bVar24 == 6) {
            FUN_0ca4ee80(pbVar9,0x2cd1d97c);
          }
          else if (bVar24 == 0) {
            FUN_0ca4ee80(pbVar9,0x2cd1d92c);
          }
          else {
LAB_0cb63bd8:
            iVar7 = func_0x0cbbb1f8(pbVar9);
            FUN_0ca468b8(pbVar9 + iVar7,0x2cd1d994,*(undefined1 *)((int)param_4 + 0x29));
          }
        }
        else if (bVar24 == 0x83) {
          FUN_0ca4ee80(pbVar9,0x2cd1d954);
        }
        else if (bVar24 == 0xa4) {
          FUN_0ca4ee80(pbVar9,0x2cd1d96c);
        }
        else {
          if (bVar24 != 0x65) goto LAB_0cb63bd8;
          FUN_0ca4ee80(pbVar9,0x2cd1d960);
        }
        if (*(char *)((int)param_4 + 0x2b) != '\0') {
          iVar7 = func_0x0cbbb1f8(pbVar9);
          FUN_0ca468b8(pbVar9 + iVar7,0x2cd1d9a4,*(undefined1 *)((int)param_4 + 0x2b));
        }
        if ((char)param_4[3] == '\x01') {
          FUN_0ca4ee80(pbVar9,0x2cd1d9b0);
          switch((char)param_4[0xb]) {
          case '\0':
            FUN_0ca4ee80(pbVar9,0x2cd1d9bc);
            break;
          case '\x01':
            FUN_0ca4ee80(pbVar9,0x2cd1d9c4);
            break;
          case '\x02':
            FUN_0ca4ee80(pbVar9,0x2cd1f2e8);
            break;
          case '\x03':
            FUN_0ca4ee80(pbVar9,0x2cd1d9cc);
            break;
          default:
            iVar7 = func_0x0cbbb1f8(pbVar9);
            FUN_0ca468b8(pbVar9 + iVar7,0x2cd1d9d4,(char)param_4[0xb]);
          }
          FUN_0ca4ee80(pbVar9,0x2cbefbd8);
        }
FUN_0cb5f93c:
        uStack_28 = uVar12;
        uVar12 = func_0x0cbbb1f8(pbVar9);
        if (uVar12 == 0) {
          return (uint *)0x0;
        }
        FUN_0cbb5f88(piRam2014cedc);
        FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1d9dc);
        pbVar8 = (byte *)func_0x0cbbb1f8(0x2014cee0);
        uVar23 = 0xa0U - (int)pbVar8;
        if (uVar12 <= 0xa0U - (int)pbVar8) {
          uVar23 = uVar12;
        }
        bVar24 = *pbVar9;
        pbVar22 = pbVar9;
        if (uVar23 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
        bVar1 = false;
        pbVar27 = pbVar22 + uVar23;
        pbVar19 = pbVar22;
        do {
          while( true ) {
            bVar24 = *pbVar19;
            pbVar9 = pbVar19 + 1;
            if ((bVar24 != 0xd) && (bVar24 != 10)) break;
            bVar1 = true;
            pbVar19 = pbVar9;
            if (pbVar9 == pbVar27) goto LAB_0cb5f9c0;
          }
          if (bVar1) {
            pbVar9 = pbVar19;
            if (pbVar22 + (uVar23 - 0x10000) == pbVar19) {
              if (uVar12 == uVar23) {
                if (bVar24 != 0xd) goto LAB_0cb5fa4c;
                goto LAB_0cb5fada;
              }
              pbVar18 = pbVar22 + uVar23;
              pbVar27 = (byte *)(uVar23 - (int)pbVar18);
              pbVar9 = pbVar18;
              goto LAB_0cb5fa9a;
            }
            break;
          }
          pbVar19 = pbVar9;
        } while (pbVar9 != pbVar27);
LAB_0cb5f9c0:
        bVar24 = *pbVar9;
        uVar12 = uVar12 - ((int)pbVar9 - (int)pbVar22);
        goto LAB_0cb5f9ca;
      }
      cVar31 = (char)param_4[3];
      if (cVar31 == '\x01') {
        for (puVar10 = *(undefined4 **)(*piRam2014f51c + 0x10); puVar10 != (undefined4 *)0x0;
            puVar10 = (undefined4 *)puVar10[-2]) {
          if (((puVar25 == (undefined4 *)*puVar10) && (*(char *)(puVar10 + 3) == '\x01')) &&
             (*(char *)((int)puVar10 + 0x29) == '\a')) {
            FUN_0cb5f1e4(0x2cd1f4e4);
            FUN_0cb6f4bc(puVar10);
            cVar31 = (char)param_4[3];
            goto LAB_0cb6fb0a;
          }
        }
LAB_0cb6fb0e:
        FUN_0cb6f2e8(param_4,uVar12 << 8 | 1);
        goto LAB_0cb6f9d2;
      }
LAB_0cb6fb0a:
      if (cVar31 != -0x3e) goto LAB_0cb6fb0e;
      if (-1 < (int)((uint)*(ushort *)(uVar23 + 0x24) << 0x12)) goto LAB_0cb6fa7e;
      FUN_0cb6f2e8(param_4,uVar12 << 8 | 1);
      if (uVar12 != 0xff) goto LAB_0cb6faa0;
LAB_0cb6f9d6:
      FUN_0cb6fccc(param_4,2);
      goto LAB_0cb6f9de;
    }
    if ((char)param_4[3] != -0x3e) {
      FUN_0cb6f2e8(param_4,uVar12 << 8 | 1);
      if (puVar25 == (undefined4 *)0x0) goto LAB_0cb6f9de;
LAB_0cb6f9d2:
      if (uVar12 != 0xff) goto LAB_0cb6f9de;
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
    FUN_0cb6f2e8(param_4,uVar12 << 8 | 1);
    if (puVar25 != (undefined4 *)0x0) goto LAB_0cb6f9d2;
LAB_0cb6faa0:
    FUN_0cb66ef0(param_4,0x2cd1f3a8);
  }
  *(ushort *)(uVar23 + 0x50) = *(ushort *)(uVar23 + 0x50) | 0x20;
FUN_0ca56d98:
  FUN_0cb6a2cc(uVar23);
  puVar6 = puRam20133f48;
  puVar5 = param_4 + -2;
  cVar32 = SCARRY4((int)&uStack_38,0x14);
  cVar31 = (int)&puStack_24 < 0;
  uVar12 = 0x20133f48;
  if (puVar5 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar29 = 0xca56dc5;
    uVar33 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar33 >> 0x20);
    puVar26 = (uint *)uVar33;
    if (cVar31 != cVar32) goto code_r0x0ca56e66;
    puVar28 = &uStack_28;
    puVar16 = (uint *)(puVar26[1] & 0xfffffffc);
    uStack_28 = uVar12;
    puStack_24 = puVar5;
    if ((puVar26[1] & 1) == 0) {
      if ((uint *)0xf < puVar16) {
        puVar5 = (uint *)puVar26[3];
        puVar6 = (uint *)puVar5[2];
        if (puVar6 != puVar26) goto LAB_0ca56e2e;
        puVar5 = (uint *)puVar5[1];
        if (puVar16 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar5 = (uint *)puVar6[2];
        if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar33 >> 0x20);
        *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar16;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar6 = *(uint **)((int)uVar33 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar6) {
          *(uint **)(iVar7 + 0xc) = puVar16;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar16) {
      puVar6 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar6;
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar16;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar33 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar5[3];
      cVar31 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (puVar5[1] < 4) goto LAB_0ca56e04;
        puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
        cVar31 = SBORROW4((int)puVar5,(int)puVar16);
        if (puVar16 <= puVar5) goto LAB_0ca56e04;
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
      iVar7 = (int)((ulonglong)uVar33 >> 0x20);
      puVar26 = (uint *)uVar33;
      *(undefined4 *)((int)puVar4 + -4) = uVar29;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar6;
      *(uint **)((int)puVar4 + -0x14) = puVar5;
      puVar28 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar15 = *(int *)(iVar7 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar17 = *(int *)(iVar7 + 0x18);
      uVar29 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar15 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar17 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar29);
      puVar16 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
      cVar31 = SBORROW4((int)puVar16,(int)*(uint **)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (puVar16 == *(uint **)((int)puVar4 + -0x50)) {
        uVar12 = *(uint *)((int)puVar4 + -0x4c);
        uVar23 = *(uint *)((int)puVar4 + -0x48);
        uVar13 = *(uint *)((int)puVar4 + -0x44);
        *puVar26 = *(uint *)((int)puVar4 + -0x50);
        puVar26[1] = uVar12;
        puVar26[2] = uVar23;
        puVar26[3] = uVar13;
        uVar12 = *(uint *)((int)puVar4 + -0x3c);
        uVar23 = *(uint *)((int)puVar4 + -0x38);
        puVar26[4] = *(uint *)((int)puVar4 + -0x40);
        puVar26[5] = uVar12;
        puVar26[6] = uVar23;
        return puVar26;
      }
      uVar30 = 0xca56ef3;
      uVar29 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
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
        puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar6[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar7 = FUN_0ca42594(puVar6);
    if (iVar7 < 0) {
      uVar23 = 0;
      puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,puVar5);
      uVar23 = param_4[-3];
      puVar4 = (uint *)(uVar23 & 1);
      if (puVar4 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,puStack_34,piStack_30,uStack_2c
                     ,uStack_28,puStack_24,unaff_r5,unaff_r6);
        iVar7 = FUN_0ca42720(puVar6);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      param_4[-3] = uVar23 & 0xfffffffe;
      uVar23 = uVar23 & 0xfffffffc;
      puVar5 = param_4 + -4;
      puVar6[7] = puVar6[7] - uVar23;
      puVar26 = (uint *)((int)puVar5 + uVar23);
      uVar12 = puVar26[1];
      unaff_r6 = puVar4;
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar26 = uVar23;
        puVar26[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar26 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar26 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar13 = puVar26[3];
        if (uVar13 == 0) goto LAB_0ca56d04;
        uVar14 = puVar26[2];
        *(uint *)(uVar13 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar26[3];
        }
        uVar23 = uVar23 + uVar12;
        param_4[-3] = param_4[-3] & 3 | uVar23;
        *unaff_r6 = uVar23;
        puVar26 = unaff_r6;
      }
      if ((int)(param_4[-3] << 0x1e) < 0) {
        puVar5 = (uint *)((int)puVar5 - param_4[-4]);
        uVar12 = puVar5[1];
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_4[-4] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar13 = puVar5[3];
        if (uVar13 == 0) goto LAB_0ca56d0c;
        uVar14 = puVar5[2];
        *(uint *)(uVar13 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar5[3];
        }
        uVar23 = uVar23 + (uVar12 & 0xfffffffc);
        puVar5[1] = puVar5[1] & 3 | uVar23;
        *puVar26 = uVar23;
      }
      uVar23 = puVar5[1];
      uVar13 = uVar23 & 0xfffffffc;
      uVar12 = uVar23;
      if (uVar13 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar23 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar13 < 0x400000) {
        iVar15 = (0x1f - LZCOUNT(uVar23 >> 4)) * 0x10;
        iVar7 = iVar15 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar15 = 0x120;
      }
      uVar12 = iVar15 + (int)puVar6;
      uVar33 = CONCAT44(iVar7 + (int)puVar6,puVar5);
      uVar14 = iVar7 + (int)puVar6;
      uVar2 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar13 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar23 = uVar2;
        uVar12 = *(uint *)(uVar23 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar13 <= uVar12)) {
          *(uint **)(uVar14 + 8) = puVar5;
          puVar5[2] = uVar23;
          puVar5[3] = uVar14;
          *(uint **)(uVar23 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar23 + 8);
        uVar14 = uVar23;
        uVar2 = uVar12;
      } while (uVar12 != 0);
    }
    *(uint **)(uVar23 + 8) = puVar5;
    puVar5[2] = uVar12;
    puVar5[3] = uVar23;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar6), (int)puVar4 < 0) {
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
      uVar13 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar33 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar33;
      *(int *)(uVar12 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar13;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar33 >> 0x20);
    }
  }
  return puVar4;
  while (pbVar9 = pbVar19, pbVar27 + (int)pbVar19 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar19 = pbVar9 + -1;
    if (*pbVar9 == 0x5d) {
      pbVar19 = pbVar18;
      if (pbVar9 + ((uVar23 - 1) - (int)pbVar18) != (byte *)0xffff) {
        pbVar19 = pbVar9;
      }
      break;
    }
  }
  bVar24 = pbVar19[1];
  pbVar19 = pbVar19 + 1;
  if (bVar24 == 0xd) {
LAB_0cb5fada:
    bVar24 = pbVar19[1];
    uVar23 = uVar23 + 1;
    pbVar19 = pbVar19 + 1;
  }
  pbVar9 = pbVar19;
  if (((int)uVar23 < (int)uVar12) && (bVar24 == 10)) {
    pbVar9 = pbVar19 + 1;
    bVar24 = pbVar19[1];
    uVar12 = uVar12 - ((int)pbVar9 - (int)pbVar22);
  }
  else {
LAB_0cb5fa4c:
    uVar12 = uVar12 - ((int)pbVar9 - (int)pbVar22);
  }
LAB_0cb5f9ca:
  if (bVar24 != 0) {
    *pbVar9 = 0;
  }
  uVar23 = (uint)*pbVar22;
  pbVar19 = pbVar22;
  if (uVar23 == 0x2d) {
    do {
      pbVar18 = pbVar19;
      pbVar19 = pbVar18 + 1;
    } while (*pbVar19 == 0x2d);
    pbVar8 = pbVar18 + (int)(pbVar8 + (1 - (int)pbVar22));
    if (3 < (int)pbVar8) goto LAB_0cb5f9fc;
    if (pbVar8 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar7 = 0;
      do {
        iVar7 = iVar7 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar8 != iVar7);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar8) goto LAB_0cb5f9fc;
    if (pbVar8 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar23 < 0xe) && (-1 < (-0x2402 >> uVar23) << 0x1f)) {
      *pbVar22 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar9[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar22);
  }
  else if (pbVar9[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar22);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar22);
  }
  uRam2014cee0 = 0;
  if (bVar24 != 0) {
    *pbVar9 = bVar24;
  }
  piVar3 = piRam2014cedc;
  if (uVar12 == 0) goto FUN_0cbb5fa0;
  uVar23 = uVar12;
  if (0x9f < uVar12) {
    uVar23 = 0xa0;
  }
  pbVar8 = (byte *)0x0;
  pbVar22 = pbVar9;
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
  iVar7 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar7) {
    if (iVar7 == 0x7fffffff) {
      iVar7 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar15 = *piRam2014cedc;
    if (iVar15 == iVar7) {
      *piRam2014cedc = iVar7 + 1;
      pbVar27 = (byte *)0x0;
    }
    if (iVar15 == iVar7 && pbVar27 == (byte *)0x0) {
      return (uint *)0x0;
    }
  }
  puVar6 = (uint *)FUN_0ca67ffc(piVar3);
  if (-1 < (int)puVar6) {
    return puVar6;
  }
  iVar7 = -(int)puVar6;
LAB_0ca46358:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar7;
  return (uint *)0xffffffff;
}


