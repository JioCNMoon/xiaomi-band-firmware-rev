//  @ 0xc44a654  (thumb)

undefined4 FUN_0c44a654(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  float *pfVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  ushort uVar14;
  int iVar15;
  uint unaff_r4;
  int iVar16;
  undefined8 *puVar17;
  float *unaff_r5;
  int iVar18;
  float *unaff_r6;
  undefined4 uVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  float *pfVar22;
  undefined4 uVar23;
  int unaff_r9;
  undefined4 uVar24;
  char cVar25;
  undefined4 uVar26;
  float fVar27;
  undefined8 uVar28;
  float fVar29;
  undefined4 uVar30;
  undefined8 in_d7;
  float fVar41;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  float unaff_s16;
  undefined8 uVar42;
  undefined4 *puStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  undefined4 uStack00000048;
  undefined4 uStack0000004c;
  undefined4 uStack00000050;
  undefined4 uStack00000054;
  undefined4 uStack00000058;
  undefined4 uStack0000005c;
  undefined4 uStack00000060;
  undefined4 uStack00000064;
  undefined4 uStack00000068;
  undefined4 uStack0000006c;
  int in_stack_00000070;
  undefined4 uStack00000078;
  undefined4 uStack0000007c;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000094;
  undefined4 in_stack_00000098;
  undefined4 in_stack_0000009c;
  undefined4 in_stack_000000a0;
  undefined4 in_stack_000000a4;
  undefined4 in_stack_000000a8;
  undefined4 in_stack_000000ac;
  undefined4 in_stack_000000b0;
  undefined4 in_stack_000000b4;
  undefined4 in_stack_000000cc;
  float in_stack_000000d0;
  float in_stack_000000d4;
  undefined4 in_stack_000000d8;
  float in_stack_000000dc;
  float in_stack_000000e0;
  float in_stack_000000e4;
  float in_stack_000000e8;
  undefined4 in_stack_000000ec;
  float in_stack_000000f0;
  float in_stack_000000f4;
  float in_stack_000000f8;
  float in_stack_000000fc;
  float in_stack_00000100;
  undefined4 in_stack_00000104;
  undefined4 in_stack_00000108;
  undefined4 in_stack_0000010c;
  undefined4 in_stack_00000110;
  undefined4 in_stack_00000114;
  undefined4 in_stack_00000118;
  undefined4 in_stack_0000011c;
  undefined4 in_stack_00000120;
  undefined4 in_stack_00000124;
  undefined4 in_stack_00000128;
  undefined4 in_stack_0000012c;
  undefined4 in_stack_00000130;
  undefined4 in_stack_00000134;
  undefined4 in_stack_00000138;
  undefined4 in_stack_0000013c;
  undefined4 in_stack_00000140;
  undefined4 in_stack_00000144;
  undefined4 in_stack_00000148;
  undefined4 in_stack_0000014c;
  undefined8 in_stack_00000150;
  undefined4 in_stack_00000158;
  undefined4 in_stack_0000015c;
  undefined4 in_stack_00000160;
  undefined4 in_stack_00000164;
  undefined4 in_stack_00000170;
  undefined4 in_stack_00000174;
  undefined4 in_stack_00000178;
  undefined4 in_stack_0000017c;
  undefined4 in_stack_00000180;
  undefined4 in_stack_00000184;
  undefined4 in_stack_00000188;
  undefined4 in_stack_0000018c;
  undefined4 in_stack_00000190;
  undefined4 in_stack_00000194;
  undefined4 in_stack_00000198;
  undefined4 in_stack_0000019c;
  
  in_stack_000000cc = func_0x0c487eb0((float)((ulonglong)in_d7 >> 0x20) / (float)(longlong)unaff_r9)
  ;
  uVar14 = 0;
  iVar13 = 0;
  do {
    fVar41 = *unaff_r6;
    unaff_r6 = unaff_r6 + 1;
    if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
      if ((int)((uint)(fVar41 < -0.05) << 0x1f) < 0) goto LAB_0c44b12e;
    }
    else if (fVar41 != 0.05 && fVar41 < 0.05 == NAN(fVar41)) {
LAB_0c44b12e:
      uVar14 = uVar14 + 1;
    }
    iVar13 = iVar13 + 1;
  } while (iVar13 < unaff_r9);
  in_stack_000000d0 = ((float)uVar14 / (float)unaff_r4) * 100.0;
  iVar8 = func_0x0c18b3d0(unaff_r4 << 2);
  iVar15 = 0;
  pfVar10 = unaff_r5;
  iVar11 = iVar15;
  pfVar22 = unaff_r5;
  do {
    do {
      if (*pfVar22 == *pfVar10) {
        iVar13 = *(int *)(iVar8 + iVar11 * 4);
      }
      iVar15 = iVar15 + 1;
      if (*pfVar22 == *pfVar10) {
        iVar13 = iVar13 + 1;
        *(int *)(iVar8 + iVar11 * 4) = iVar13;
      }
      pfVar10 = pfVar10 + 1;
    } while (iVar15 < (int)unaff_r4);
    iVar15 = iVar11 + 1;
    pfVar10 = pfVar22 + 1;
    iVar11 = iVar15;
    pfVar22 = pfVar10;
  } while (iVar15 < (int)unaff_r4);
  iVar11 = 0;
  iVar13 = 0;
  do {
    if (*(int *)(iVar8 + iVar13 * 4) < *(int *)(iVar8 + iVar11 * 4)) {
      iVar13 = iVar11;
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 < (int)unaff_r4);
  func_0x0c17fdac();
  in_stack_000000d4 = unaff_r5[iVar13];
  in_stack_000000d8 = func_0x0c40a5a0();
  in_stack_000000dc = 0.0;
  iVar13 = 0;
  pfVar10 = unaff_r5;
  do {
    fVar41 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    fVar41 = fVar41 - unaff_s16;
    if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
      fVar41 = -fVar41;
    }
    iVar13 = iVar13 + 1;
    in_stack_000000dc = in_stack_000000dc + fVar41;
  } while (iVar13 < (int)unaff_r4);
  in_stack_000000dc = in_stack_000000dc / (float)(longlong)(int)unaff_r4;
  fVar41 = *unaff_r5;
  pfVar22 = (float *)(in_stack_00000070 + 0xd94);
  iVar13 = 1;
  pfVar10 = pfVar22;
  in_stack_000000e0 = fVar41;
  do {
    fVar29 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    iVar13 = iVar13 + 1;
    bVar1 = fVar29 < in_stack_000000e0 == (NAN(fVar29) || NAN(in_stack_000000e0));
    in_stack_000000e0 =
         (float)((uint)(fVar29 != in_stack_000000e0 && bVar1) * (int)fVar29 +
                (uint)(fVar29 == in_stack_000000e0 || !bVar1) * (int)in_stack_000000e0);
  } while (iVar13 < (int)unaff_r4);
  iVar13 = 1;
  pfVar10 = pfVar22;
  do {
    fVar29 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    iVar13 = iVar13 + 1;
    if ((int)((uint)(fVar29 < fVar41) << 0x1f) < 0) {
      fVar41 = fVar29;
    }
  } while (iVar13 < (int)unaff_r4);
  in_stack_000000e0 = in_stack_000000e0 - fVar41;
  iVar13 = func_0x0c18b3d0(unaff_r4 << 2);
  if (iVar13 == 0) {
    return 2;
  }
  func_0x0c18788a();
  func_0x0c3f11b8(iVar13);
  fVar41 = (float)func_0x0c40a5e8(0x3dcccccd,iVar13);
  in_stack_000000e4 = fVar41;
  fVar29 = (float)func_0x0c40a5e8(0x3e800000,iVar13);
  in_stack_000000e8 = fVar29;
  in_stack_000000ec = func_0x0c40a5e8(0x3f000000,iVar13);
  fVar27 = (float)func_0x0c40a5e8(0x3f400000,iVar13);
  in_stack_000000f0 = fVar27;
  in_stack_000000f4 = (float)func_0x0c40a5e8(0x3f666666,iVar13);
  in_stack_000000f8 = in_stack_000000f4 - fVar41;
  in_stack_000000fc = fVar27 - fVar29;
  fVar41 = (float)func_0x0c40a5e8(0x3f79999a,iVar13);
  in_stack_00000100 = (float)func_0x0c40a5e8(0x3ccccccd,iVar13);
  in_stack_00000100 = fVar41 - in_stack_00000100;
  fVar41 = (float)func_0x0c40a5a0();
  iVar15 = 0;
  iVar8 = 0;
  fVar41 = fVar41 * 0.2;
  iVar11 = 0;
  iVar16 = unaff_r4 - 2;
  while (iVar11 < iVar16) {
    iVar11 = iVar11 + 1;
    pfVar10 = pfVar22;
    for (iVar18 = iVar11; iVar18 < iVar16; iVar18 = iVar18 + 1) {
      if ((-1 < (int)((uint)(fVar41 < ABS(pfVar22[-1] - *pfVar10)) << 0x1f)) &&
         (-1 < (int)((uint)(fVar41 < ABS(*pfVar22 - pfVar10[1])) << 0x1f))) {
        fVar29 = ABS(pfVar22[1] - pfVar10[2]);
        iVar15 = iVar15 + 1;
        if (fVar41 != fVar29 && fVar41 < fVar29 == (NAN(fVar41) || NAN(fVar29))) {
          iVar8 = iVar8 + 1;
        }
      }
      pfVar10 = pfVar10 + 1;
    }
    pfVar22 = pfVar22 + 1;
  }
  fVar29 = (float)(longlong)iVar16 * (float)(longlong)iVar16;
  fVar41 = (float)(longlong)iVar8 / fVar29;
  if (fVar41 == 0.0) {
    in_stack_00000104 = 0;
  }
  else {
    uVar9 = func_0x0c486028(((float)(longlong)iVar15 / fVar29) / fVar41);
    uVar28 = func_0x0c48f1e8(uVar9);
    in_stack_00000104 = func_0x0c4866c8((int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
  }
  func_0x0c17fdac();
  func_0x0c17fdac(iVar13);
  uVar14 = *(ushort *)(in_stack_00000070 + 0x740);
  *(ushort *)(in_stack_00000070 + 0x740) = uVar14 + 1;
  func_0x0c4349c0(&stack0x00000108,0,0x98);
  cVar25 = '\x13';
  puVar17 = (undefined8 *)&stack0x00000108;
  puVar20 = (undefined4 *)&stack0x000000bc;
  do {
    uVar28 = func_0x0c486028(*puVar20);
    cVar25 = cVar25 + -1;
    *puVar17 = uVar28;
    puVar17 = puVar17 + 1;
    puVar20 = puVar20 + 1;
  } while (cVar25 != '\0');
  cVar25 = '\x12';
  uVar9 = in_stack_00000108;
  uVar26 = in_stack_0000010c;
  uVar19 = in_stack_00000108;
  uVar21 = in_stack_0000010c;
  puStack00000010 = &stack0x00000110;
  do {
    uVar23 = *puStack00000010;
    uVar24 = puStack00000010[1];
    iVar13 = func_0x0c4865f8(uVar23,uVar24,uVar19,uVar21);
    if (iVar13 != 0) {
      uVar19 = uVar23;
      uVar21 = uVar24;
    }
    iVar13 = func_0x0c4865bc(uVar23,uVar24,uVar9,uVar26);
    if (iVar13 != 0) {
      uVar9 = uVar23;
      uVar26 = uVar24;
    }
    cVar25 = cVar25 + -1;
    puStack00000010 = puStack00000010 + 2;
  } while (cVar25 != '\0');
  cVar25 = '\x13';
  puVar17 = (undefined8 *)&stack0x00000108;
  do {
    uVar28 = func_0x0c485d68(*(undefined4 *)puVar17,*(undefined4 *)((int)puVar17 + 4),uVar9,uVar26);
    uVar42 = func_0x0c485d68(uVar19,uVar21,uVar9,uVar26);
    uVar28 = func_0x0c48632c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar42,
                             (int)((ulonglong)uVar42 >> 0x20));
    *puVar17 = uVar28;
    uVar7 = in_stack_00000194;
    uVar6 = in_stack_00000190;
    uVar3 = in_stack_0000012c;
    uVar2 = in_stack_00000128;
    uVar24 = in_stack_00000124;
    uVar23 = in_stack_00000120;
    cVar25 = cVar25 + -1;
    puVar17 = puVar17 + 1;
  } while (cVar25 != '\0');
  iVar13 = func_0x0c4865e4(in_stack_00000190,in_stack_00000194,0x20000000,0x3f72051f);
  if (iVar13 == 0) {
    iVar13 = func_0x0c4865e4(in_stack_00000170,in_stack_00000174,0x40000000,0x3f8224b4);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(uVar2,uVar3,0,0x3f310409);
      if (iVar13 == 0) {
        _puStack00000010 = 0xbfc072e0e0000000;
      }
      else {
        _puStack00000010 = 0x3fd817ee40000000;
      }
      goto LAB_0c44aa0e;
    }
    iVar13 = func_0x0c4865e4(uVar2,uVar3,0x40000000,0x3f22244f);
    if (iVar13 == 0) {
      _puStack00000010 = 0xbfcbd47f80000000;
    }
    else {
      _puStack00000010 = 0xbfa772fae0000000;
    }
    iVar13 = func_0x0c4865e4(uVar6,uVar7,0x80000000,0x3f7205aa);
    if (iVar13 != 0) goto LAB_0c44aa26;
  }
  else {
    iVar13 = func_0x0c4865e4(uVar6,uVar7,0xc0000000,0x3f76ae9c);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(uVar23,uVar24,0x80000000,0x3f389a17);
      if (iVar13 == 0) {
        _puStack00000010 = 0x3f7bcaa4e0000000;
      }
      else {
        _puStack00000010 = 0x3fb409bda0000000;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(in_stack_00000130,in_stack_00000134,0,0x3feff6ee);
      if (iVar13 == 0) {
        _puStack00000010 = 0x3fa03835a0000000;
      }
      else {
        _puStack00000010 = 0x3fc3d90760000000;
      }
    }
LAB_0c44aa0e:
    iVar13 = func_0x0c4865e4(uVar6,uVar7,0x80000000,0x3f7205aa);
    if (iVar13 != 0) {
LAB_0c44aa26:
      uVar26 = in_stack_0000019c;
      uVar9 = in_stack_00000198;
      iVar13 = func_0x0c4865e4(in_stack_00000198,in_stack_0000019c,0xc0000000,0x3fa27d0d);
      if (iVar13 == 0) {
        iVar13 = func_0x0c4865e4(in_stack_00000110,in_stack_00000114,0,0x3fe55f90);
        if (iVar13 == 0) {
          uVar28 = 0x3fbfe2d6c0000000;
        }
        else {
          uVar28 = 0x3f9f4e1e40000000;
        }
      }
      else {
        iVar13 = func_0x0c4865e4(uVar9,uVar26,0x40000000,0x3fa54546);
        if (iVar13 == 0) {
          uVar28 = 0x3fbbc43360000000;
        }
        else {
          uVar28 = 0x3fcf53e660000000;
        }
      }
      goto LAB_0c44aa56;
    }
    iVar13 = func_0x0c4865e4(in_stack_00000170,in_stack_00000174,0x40000000,0x3f8224b4);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(in_stack_00000118,in_stack_0000011c,0x80000000,0x3f23c426);
      if (iVar13 == 0) {
        uVar28 = 0xbfd4c3e120000000;
      }
      else {
        uVar28 = 0x3fd1bc8020000000;
      }
      goto LAB_0c44aa56;
    }
  }
  iVar13 = func_0x0c4865e4(uVar2,uVar3,0xa0000000,0x3f1ccc7b);
  if (iVar13 == 0) {
    uVar28 = 0xbfcb150180000000;
  }
  else {
    uVar28 = 0xbf9f121a20000000;
  }
LAB_0c44aa56:
  uVar26 = in_stack_0000011c;
  uVar9 = in_stack_00000118;
  iVar13 = func_0x0c4865e4(in_stack_00000118,in_stack_0000011c,0x40000000,0x3f312897);
  if (iVar13 == 0) {
    iVar13 = func_0x0c4865e4(in_stack_00000158,in_stack_0000015c,0x60000000,0x3f8029f1);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(uVar23,uVar24,0xe0000000,0x3f4649fb);
      if (iVar13 == 0) {
        uVar42 = 0x3fc3d41260000000;
      }
      else {
        uVar42 = 0xbfa2f1c5e0000000;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(in_stack_00000130,in_stack_00000134,0,0x3fd49df7);
      if (iVar13 == 0) {
        uVar42 = 0x3fb2727c60000000;
      }
      else {
        uVar42 = 0xbfaa75e1e0000000;
      }
    }
  }
  else {
    iVar13 = func_0x0c4865e4(in_stack_00000160,in_stack_00000164,0x60000000,0x3f82104e);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(uVar2,uVar3,0,0x3f4da111);
      if (iVar13 == 0) {
        uVar42 = 0x3fd4193a80000000;
      }
      else {
        uVar42 = 0x3fb032fc20000000;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(uVar6,uVar7,0,0x3f76b264);
      if (iVar13 == 0) {
        uVar42 = 0x3f84293ea0000000;
      }
      else {
        uVar42 = 0x3fae392980000000;
      }
    }
  }
  uVar21 = in_stack_0000019c;
  uVar19 = in_stack_00000198;
  iVar13 = func_0x0c4865e4(uVar23,uVar24,0,0x3f3e6235);
  if (iVar13 == 0) {
    iVar13 = func_0x0c4865e4(in_stack_00000138,in_stack_0000013c,0xc0000000,0x3f879023);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(in_stack_00000158,in_stack_0000015c,0x40000000,0x3f8440f0);
      if (iVar13 == 0) {
        uVar31 = 0xbf92466e40000000;
      }
      else {
        uVar31 = 0xbfb8107ea0000000;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(in_stack_00000130,in_stack_00000134,0,0x3fdbdd46);
      if (iVar13 == 0) {
        uVar31 = 0x3fc52d1cc0000000;
      }
      else {
        uVar31 = 0x3f7b3001a0000000;
      }
    }
  }
  else {
    iVar13 = func_0x0c4865e4(uVar2,uVar3,0xc0000000,0x3f50ea64);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(uVar19,uVar21,0xa0000000,0x3f9ad590);
      if (iVar13 == 0) {
        uVar31 = 0x3fa300ad80000000;
      }
      else {
        uVar31 = 0x3fc0e3d300000000;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(in_stack_00000130,in_stack_00000134,0xa0000000,0x3feef89d);
      if (iVar13 == 0) {
        uVar31 = 0xbfc8e89480000000;
      }
      else {
        uVar31 = 0x3f9d780840000000;
      }
    }
  }
  uVar5 = in_stack_00000184;
  uVar4 = in_stack_00000180;
  uVar12 = (undefined4)((ulonglong)in_stack_00000150 >> 0x20);
  uVar30 = (undefined4)in_stack_00000150;
  iVar13 = func_0x0c4865e4(uVar30,uVar12,0x80000000,0x3f8b6948);
  if (iVar13 == 0) {
    iVar13 = func_0x0c4865e4(uVar4,uVar5,0x60000000,0x3f6c3351);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(uVar23,uVar24,0xe0000000,0x3f396183);
      if (iVar13 == 0) {
        uVar32 = 0xbf8ad70040000000;
      }
      else {
        uVar32 = 0x3f9bb3a9a0000000;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(in_stack_00000148,in_stack_0000014c,0xc0000000,0x3f13835b);
      if (iVar13 == 0) {
        uVar32 = 0x3fab46ede0000000;
      }
      else {
        uVar32 = 0xbfa73ac400000000;
      }
    }
  }
  else {
    iVar13 = func_0x0c4865e4(in_stack_00000188,in_stack_0000018c,0,0x3f2d1f17);
    if (iVar13 == 0) {
      uVar32 = 0x3fc9940e40000000;
    }
    else {
      uVar32 = 0x3fe3db9b60000000;
    }
  }
  iVar13 = func_0x0c4865e4(uVar23,uVar24,0xe0000000,0x3f2fdea7);
  if (iVar13 == 0) {
    iVar13 = func_0x0c4865e4(uVar6,uVar7,0x40000000,0x3f753c0b);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(uVar23,uVar24,0,0x3f22c6dc);
      if (iVar13 == 0) {
        uVar33 = 0x3fd7aabca0000000;
      }
      else {
        uVar33 = 0x3fc4881c00000000;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(uVar30,uVar12,0x80000000,0x3f7f1d12);
      if (iVar13 == 0) {
        uVar33 = 0x3fa698f520000000;
      }
      else {
        uVar33 = 0xbfba4126a0000000;
      }
    }
  }
  else {
    iVar13 = func_0x0c4865e4(uVar2,uVar3,0x80000000,0x3f4572f3);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(uVar4,uVar5,0xa0000000,0x3f54b4d0);
      if (iVar13 == 0) {
        uVar33 = 0x3fb00af780000000;
      }
      else {
        uVar33 = 0xbfc34c0360000000;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(uVar9,uVar26,0x20000000,0x3f30232c);
      if (iVar13 == 0) {
        uVar33 = 0x3fc85283c0000000;
      }
      else {
        uVar33 = 0xbf981a6800000000;
      }
    }
  }
  iVar13 = func_0x0c4865e4(uVar23,uVar24,0,0x3f317bba);
  if (iVar13 == 0) {
    iVar13 = func_0x0c4865e4(uVar30,uVar12,0x80000000,0x3f7c2fcb);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(in_stack_00000170,in_stack_00000174,0x80000000,0x3f85a307);
      if (iVar13 == 0) {
        uVar34 = 0x3fde0ceae0000000;
      }
      else {
        uVar34 = 0x3fc2ebd6c0000000;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(uVar2,uVar3,0xc0000000,0x3f4c784e);
      if (iVar13 == 0) {
        uVar34 = 0xbfbea6dac0000000;
      }
      else {
        uVar34 = 0x3fac7cfdc0000000;
      }
    }
  }
  else {
    iVar13 = func_0x0c4865e4(uVar2,uVar3,0x40000000,0x3f32b540);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(in_stack_00000158,in_stack_0000015c,0xa0000000,0x3f834a34);
      if (iVar13 == 0) {
        uVar34 = 0xbf8602bf80000000;
      }
      else {
        uVar34 = 0xbfcc464460000000;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(in_stack_00000188,in_stack_0000018c,0x20000000,0x3f2398bb);
      if (iVar13 == 0) {
        uVar34 = 0x3fc21c95e0000000;
      }
      else {
        uVar34 = 0xbf9e80a7e0000000;
      }
    }
  }
  iVar13 = func_0x0c4865e4(uVar2,uVar3,0x60000000,0x3f509210);
  if (iVar13 == 0) {
    iVar13 = func_0x0c4865e4(uVar9,uVar26,0x80000000,0x3f32f532);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(in_stack_00000160,in_stack_00000164,0x80000000,0x3f9122dd);
      if (iVar13 == 0) {
        uVar35 = 0x3f7dd97f40000000;
      }
      else {
        uVar35 = 0x3fccdfdf20000000;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(uVar30,uVar12,0x60000000,0x3f736e3f);
      if (iVar13 == 0) {
        uVar35 = 0x3fda30e240000000;
      }
      else {
        uVar35 = 0xbfb6354600000000;
      }
    }
  }
  else {
    iVar13 = func_0x0c4865e4(uVar4,uVar5,0x80000000,0x3f65ca13);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(in_stack_00000158,in_stack_0000015c,0x80000000,0x3f8ad134);
      if (iVar13 == 0) {
        uVar35 = 0x3fca5378c0000000;
      }
      else {
        uVar35 = 0x3fd5f08ec0000000;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(in_stack_00000188,in_stack_0000018c,0xc0000000,0x3f357f82);
      if (iVar13 == 0) {
        uVar35 = 0x3fda9a3fa0000000;
      }
      else {
        uVar35 = 0x3f7ca83dc0000000;
      }
    }
  }
  iVar13 = func_0x0c4865e4(uVar19,uVar21,0x60000000,0x3fa0263c);
  if (iVar13 == 0) {
    iVar13 = func_0x0c4865e4(uVar23,uVar24,0xc0000000,0x3f326733);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(uVar19,uVar21,0x40000000,0x3f9dddc1);
      if (iVar13 == 0) {
        uVar36 = 0x3fbb58eda0000000;
      }
      else {
        uVar36 = 0x3f982e7be0000000;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(uVar2,uVar3,0xe0000000,0x3f4e4964);
      if (iVar13 == 0) {
        uVar36 = 0xbfa38d66c0000000;
      }
      else {
        uVar36 = 0x3fac5b5300000000;
      }
    }
  }
  else {
    iVar13 = func_0x0c4865e4(uVar30,uVar12,0x40000000,0x3f7eb815);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(in_stack_00000110,in_stack_00000114,0x60000000,0x3feed93d);
      if (iVar13 == 0) {
        uVar36 = 0x3f82fffbc0000000;
      }
      else {
        uVar36 = 0xbfbe958280000000;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(uVar2,uVar3,0xc0000000,0x3f4e6c36);
      if (iVar13 == 0) {
        uVar36 = 0xbfc3b0daa0000000;
      }
      else {
        uVar36 = 0xbfb0f80ba0000000;
      }
    }
  }
  iVar13 = func_0x0c4865e4(uVar4,uVar5,0xa0000000,0x3f45391c);
  if (iVar13 == 0) {
    iVar13 = func_0x0c4865e4(in_stack_00000188,in_stack_0000018c,0,0x3f3c32fd);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(in_stack_00000130,in_stack_00000134,0x40000000,0x3fc59b49);
      if (iVar13 == 0) {
        uVar37 = 0x3fa8cbcc20000000;
      }
      else {
        uVar37 = 0x3fdb8b8320000000;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(uVar19,uVar21,0,0x3f910708);
      if (iVar13 == 0) {
        uVar37 = 0xbfc0a624a0000000;
      }
      else {
        uVar37 = 0x3fd4d08200000000;
      }
    }
  }
  else {
    iVar13 = func_0x0c4865e4(uVar2,uVar3,0x40000000,0x3f4a0291);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(uVar19,uVar21,0x80000000,0x3f8c15ce);
      if (iVar13 == 0) {
        uVar37 = 0x3fcaf35460000000;
      }
      else {
        uVar37 = 0xbfa5acdda0000000;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(uVar4,uVar5,0x40000000,0x3f6593ae);
      if (iVar13 == 0) {
        uVar37 = 0x3fb978d420000000;
      }
      else {
        uVar37 = 0xbf8cdf2620000000;
      }
    }
  }
  iVar13 = func_0x0c4865e4(uVar23,uVar24,0x80000000,0x3f300c2a);
  if (iVar13 == 0) {
    iVar13 = func_0x0c4865e4(uVar4,uVar5,0xc0000000,0x3f687996);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(uVar23,uVar24,0x60000000,0x3f1dbaf6);
      if (iVar13 == 0) {
        uVar38 = 0xbfd5ccf4a0000000;
      }
      else {
        uVar38 = 0xbfc7354b60000000;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(in_stack_00000140,in_stack_00000144,0xc0000000,0x3f4a733a);
      if (iVar13 == 0) {
        uVar38 = 0x3fb4521c60000000;
      }
      else {
        uVar38 = 0xbfc21cef00000000;
      }
    }
  }
  else {
    iVar13 = func_0x0c4865e4(uVar2,uVar3,0xc0000000,0x3f449c99);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(uVar4,uVar5,0x40000000,0x3f54c07a);
      if (iVar13 == 0) {
        uVar38 = 0xbfa453d180000000;
      }
      else {
        uVar38 = 0x3fc7db3b80000000;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(in_stack_00000170,in_stack_00000174,0,0x3f88ced8);
      if (iVar13 == 0) {
        uVar38 = 0x3fa16247e0000000;
      }
      else {
        uVar38 = 0xbfb1ef2a80000000;
      }
    }
  }
  iVar13 = func_0x0c4865e4(uVar2,uVar3,0xa0000000,0x3f48f36f);
  if (iVar13 == 0) {
    iVar13 = func_0x0c4865e4(uVar2,uVar3,0x80000000,0x3f25f17f);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(in_stack_00000158,in_stack_0000015c,0x60000000,0x3f81014c);
      if (iVar13 == 0) {
        uVar39 = 0xbfa8cdf1a0000000;
      }
      else {
        uVar39 = 0x3fd4123240000000;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(uVar30,uVar12,0xc0000000,0x3f6eb0b7);
      if (iVar13 == 0) {
        uVar39 = 0xbfcaa5e560000000;
      }
      else {
        uVar39 = 0x3fa7a13b20000000;
      }
    }
  }
  else {
    iVar13 = func_0x0c4865e4(in_stack_00000170,in_stack_00000174,0x40000000,0x3f895abe);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(in_stack_00000138,in_stack_0000013c,0,0x3f865666);
      if (iVar13 == 0) {
        uVar39 = 0x3fac552c20000000;
      }
      else {
        uVar39 = 0xbfb1e486c0000000;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(uVar6,uVar7,0xc0000000,0x3f713dde);
      if (iVar13 == 0) {
        uVar39 = 0xbfce81cb60000000;
      }
      else {
        uVar39 = 0xbfba268460000000;
      }
    }
  }
  iVar13 = func_0x0c4865e4(uVar23,uVar24,0,0x3f2a92b4);
  if (iVar13 == 0) {
    iVar13 = func_0x0c4865e4(uVar4,uVar5,0xe0000000,0x3f69e11b);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(uVar2,uVar3,0x40000000,0x3f4fd31e);
      if (iVar13 == 0) {
        uVar40 = 0xbfc06793e0000000;
      }
      else {
        uVar40 = 0xbfd1ba7420000000;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(in_stack_00000178,in_stack_0000017c,0x40000000,0x3f92dfc7);
      if (iVar13 == 0) {
        uVar40 = 0xbfb1fd67c0000000;
      }
      else {
        uVar40 = 0x3fc2952f80000000;
      }
    }
  }
  else {
    iVar13 = func_0x0c4865e4(uVar2,uVar3,0x80000000,0x3f41edb0);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(uVar4,uVar5,0x40000000,0x3f4d3340);
      if (iVar13 == 0) {
        uVar40 = 0xbfc75d7c20000000;
      }
      else {
        uVar40 = 0x3fb85cf840000000;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(in_stack_00000140,in_stack_00000144,0x40000000,0x3f55eaf8);
      if (iVar13 == 0) {
        uVar40 = 0xbf817bd6e0000000;
      }
      else {
        uVar40 = 0xbfca79a260000000;
      }
    }
  }
  iVar13 = func_0x0c4865e4(uVar23,uVar24,0,0x3f27795f);
  if (iVar13 == 0) {
    iVar13 = func_0x0c4865e4(uVar6,uVar7,0x40000000,0x3f795859);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(in_stack_00000140,in_stack_00000144,0,0x3f4383f0);
      if (iVar13 == 0) {
        uVar9 = 0x80000000;
        uVar26 = 0x3fafb064;
      }
      else {
        uVar9 = 0xa0000000;
        uVar26 = 0xbfc55ee9;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(uVar9,uVar26,0x60000000,0x3f4790a6);
      if (iVar13 == 0) {
        uVar9 = 0;
        uVar26 = 0x3fa5688e;
      }
      else {
        uVar9 = 0x40000000;
        uVar26 = 0x3fe50217;
      }
    }
  }
  else {
    iVar13 = func_0x0c4865e4(in_stack_00000178,in_stack_0000017c,0,0x3f909879);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(in_stack_00000140,in_stack_00000144,0,0x3f26b126);
      if (iVar13 == 0) {
        uVar9 = 0x40000000;
        uVar26 = 0x3fc402d7;
      }
      else {
        uVar9 = 0x60000000;
        uVar26 = 0xbf91d6ec;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(uVar19,uVar21,0xe0000000,0x3f9cd1ee);
      if (iVar13 == 0) {
        uVar9 = 0x60000000;
        uVar26 = 0xbfb49438;
      }
      else {
        uVar9 = 0xa0000000;
        uVar26 = 0x3fbc0883;
      }
    }
  }
  iVar13 = func_0x0c4865e4(uVar2,uVar3,0x80000000,0x3f436332);
  if (iVar13 == 0) {
    iVar13 = func_0x0c4865e4(uVar4,uVar5,0,0x3f504519);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(in_stack_00000188,in_stack_0000018c,0,0x3f36147d);
      if (iVar13 == 0) {
        uVar19 = 0xe0000000;
        uVar21 = 0xbfcf2289;
      }
      else {
        uVar19 = 0xe0000000;
        uVar21 = 0xbfac6ca1;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(uVar23,uVar24,0,0x3f395b15);
      if (iVar13 == 0) {
        uVar19 = 0xa0000000;
        uVar21 = 0x3fbb3668;
      }
      else {
        uVar19 = 0;
        uVar21 = 0x3f6c8faf;
      }
    }
  }
  else {
    iVar13 = func_0x0c4865e4(in_stack_00000158,in_stack_0000015c,0x80000000,0x3f8f63e1);
    if (iVar13 == 0) {
      iVar13 = func_0x0c4865e4(uVar30,uVar12,0x40000000,0x3f80d85a);
      if (iVar13 == 0) {
        uVar19 = 0x20000000;
        uVar21 = 0xbf9dcc41;
      }
      else {
        uVar19 = 0xc0000000;
        uVar21 = 0x3fb211e7;
      }
    }
    else {
      iVar13 = func_0x0c4865e4(uVar4,uVar5,0x80000000,0x3f634844);
      if (iVar13 == 0) {
        uVar19 = 0xc0000000;
        uVar21 = 0xbfd0630a;
      }
      else {
        uVar19 = 0xa0000000;
        uVar21 = 0xbfc18dd2;
      }
    }
  }
  uStack00000018 = (undefined4)uVar28;
  uStack0000001c = (undefined4)((ulonglong)uVar28 >> 0x20);
  uVar28 = func_0x0c485d6c(uStack00000018,uStack0000001c,puStack00000010,uStack00000014);
  uStack00000020 = (undefined4)uVar42;
  uStack00000024 = (undefined4)((ulonglong)uVar42 >> 0x20);
  uVar28 = func_0x0c485d6c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uStack00000020,
                           uStack00000024);
  uStack00000028 = (undefined4)uVar31;
  uStack0000002c = (undefined4)((ulonglong)uVar31 >> 0x20);
  uVar28 = func_0x0c485d6c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uStack00000028,
                           uStack0000002c);
  uStack00000078 = (undefined4)uVar32;
  uStack0000007c = (undefined4)((ulonglong)uVar32 >> 0x20);
  uVar28 = func_0x0c485d6c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uStack00000078,
                           uStack0000007c);
  uVar28 = func_0x0c485d6c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,0x3fe00000);
  uStack00000038 = (undefined4)uVar34;
  uStack0000003c = (undefined4)((ulonglong)uVar34 >> 0x20);
  uStack00000030 = (undefined4)uVar33;
  uStack00000034 = (undefined4)((ulonglong)uVar33 >> 0x20);
  _in_stack_000000a0 = uVar28;
  uVar42 = func_0x0c485d6c(uStack00000030,uStack00000034,uStack00000038,uStack0000003c);
  uStack00000040 = (undefined4)uVar35;
  uStack00000044 = (undefined4)((ulonglong)uVar35 >> 0x20);
  uVar42 = func_0x0c485d6c((int)uVar42,(int)((ulonglong)uVar42 >> 0x20),uStack00000040,
                           uStack00000044);
  uStack00000048 = (undefined4)uVar36;
  uStack0000004c = (undefined4)((ulonglong)uVar36 >> 0x20);
  uVar42 = func_0x0c485d6c((int)uVar42,(int)((ulonglong)uVar42 >> 0x20),uStack00000048,
                           uStack0000004c);
  uStack00000050 = (undefined4)uVar37;
  uStack00000054 = (undefined4)((ulonglong)uVar37 >> 0x20);
  uVar42 = func_0x0c485d6c((int)uVar42,(int)((ulonglong)uVar42 >> 0x20),uStack00000050,
                           uStack00000054);
  uVar42 = func_0x0c485d6c((int)uVar42,(int)((ulonglong)uVar42 >> 0x20),0,0x3fe00000);
  uStack00000060 = (undefined4)uVar39;
  uStack00000064 = (undefined4)((ulonglong)uVar39 >> 0x20);
  uStack00000058 = (undefined4)uVar38;
  uStack0000005c = (undefined4)((ulonglong)uVar38 >> 0x20);
  _in_stack_000000a8 = uVar42;
  uVar31 = func_0x0c485d6c(uStack00000058,uStack0000005c,uStack00000060,uStack00000064);
  uStack00000068 = (undefined4)uVar40;
  uStack0000006c = (undefined4)((ulonglong)uVar40 >> 0x20);
  uVar31 = func_0x0c485d6c((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),uStack00000068,
                           uStack0000006c);
  uVar31 = func_0x0c485d6c((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),uVar9,uVar26);
  uVar31 = func_0x0c485d6c((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),uVar19,uVar21);
  uVar31 = func_0x0c485d6c((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),0,0x3fe00000);
  _in_stack_000000b0 = uVar31;
  iVar13 = func_0x0c4865bc((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar42,
                           (int)((ulonglong)uVar42 >> 0x20));
  if (iVar13 != 0) {
    uVar28 = uVar42;
  }
  iVar13 = func_0x0c4865bc((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar31,
                           (int)((ulonglong)uVar31 >> 0x20));
  if (iVar13 != 0) {
    uVar28 = uVar31;
  }
  iVar13 = 3;
  uVar42 = 0;
  puVar20 = &stack0x000000a0;
  puVar17 = (undefined8 *)&stack0x00000088;
  do {
    uVar9 = func_0x0c485d68(*puVar20,puVar20[1],(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
    uVar31 = func_0x0c489108(uVar9);
    *puVar17 = uVar31;
    puVar17 = puVar17 + 1;
    uVar42 = func_0x0c485d6c((int)uVar42,(int)((ulonglong)uVar42 >> 0x20),(int)uVar31,
                             (int)((ulonglong)uVar31 >> 0x20));
    iVar13 = iVar13 + -1;
    puVar20 = puVar20 + 2;
  } while (iVar13 != 0);
  iVar13 = 3;
  puVar17 = (undefined8 *)&stack0x00000088;
  do {
    uVar28 = func_0x0c48632c(*(undefined4 *)puVar17,*(undefined4 *)((int)puVar17 + 4),(int)uVar42,
                             (int)((ulonglong)uVar42 >> 0x20));
    iVar13 = iVar13 + -1;
    *puVar17 = uVar28;
    uVar24 = in_stack_0000009c;
    uVar23 = in_stack_00000098;
    uVar21 = in_stack_00000094;
    uVar19 = in_stack_00000090;
    uVar26 = in_stack_0000008c;
    uVar9 = in_stack_00000088;
    puVar17 = puVar17 + 1;
  } while (iVar13 != 0);
  iVar13 = func_0x0c4865bc(in_stack_00000088,in_stack_0000008c,in_stack_00000090,in_stack_00000094);
  cVar25 = iVar13 != 0;
  if ((bool)cVar25) {
    uVar9 = uVar19;
    uVar26 = uVar21;
  }
  iVar13 = func_0x0c4865bc(uVar9,uVar26,uVar23,uVar24);
  if (iVar13 != 0) {
    cVar25 = '\x02';
  }
  *(char *)(in_stack_00000070 + 0x38 + (uint)uVar14) = cVar25 + '\x01';
  *(short *)(in_stack_00000070 + 0x156a) = *(short *)(in_stack_00000070 + 0x156a) + 1;
  if ((uint)*(ushort *)(in_stack_00000070 + 0x740) % 0x78 == 0) {
    func_0x0c18b3e0(2,0x2c75e665,0x2c771005,0x49);
  }
  return 0;
}


