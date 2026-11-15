// process_opus_encoder @ 0xc44a5c4  (thumb)

undefined4 process_opus_encoder(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float *pfVar8;
  int iVar9;
  undefined4 uVar10;
  float *pfVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  ushort uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint unaff_r4;
  int iVar19;
  undefined8 *puVar20;
  float *unaff_r5;
  int iVar21;
  undefined4 uVar22;
  undefined4 *puVar23;
  undefined4 uVar24;
  float *pfVar25;
  undefined4 uVar26;
  uint uVar27;
  undefined4 uVar28;
  char cVar29;
  undefined4 uVar30;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  float fVar34;
  undefined4 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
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
  float in_stack_000000bc;
  float in_stack_000000c0;
  float in_stack_000000c4;
  float in_stack_000000c8;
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
  
  fVar31 = (float)func_0x0c40a578();
  in_stack_000000c0 = 60.0 / fVar31;
  in_stack_000000bc = fVar31;
  fVar32 = (float)func_0x0c40a5a0();
  in_stack_000000c4 = fVar32;
  in_stack_000000c8 = (float)func_0x0c40a578();
  in_stack_000000c8 = fVar32 / in_stack_000000c8;
  uVar27 = unaff_r4 - 1;
  pfVar8 = (float *)func_0x0c18b3d0(uVar27 * 4);
  if (pfVar8 == (float *)0x0) {
    return 2;
  }
  uVar16 = 0;
  do {
    uVar17 = uVar16 + 1;
    pfVar11 = pfVar8 + uVar16;
    pfVar25 = unaff_r5 + uVar16;
    uVar16 = uVar17 & 0xffff;
    *pfVar11 = unaff_r5[uVar17] - *pfVar25;
  } while ((int)uVar16 < (int)uVar27);
  fVar32 = 0.0;
  uVar16 = 0;
  pfVar11 = pfVar8;
  do {
    fVar34 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    uVar16 = uVar16 + 1 & 0xffff;
    fVar32 = fVar32 + fVar34 * fVar34;
  } while (uVar16 < (uVar27 & 0xffff));
  in_stack_000000cc = func_0x0c487eb0(fVar32 / (float)(longlong)(int)uVar27);
  uVar15 = 0;
  iVar14 = 0;
  pfVar11 = pfVar8;
  do {
    fVar32 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
      if ((int)((uint)(fVar32 < -0.05) << 0x1f) < 0) goto LAB_0c44b12e;
    }
    else if (fVar32 != 0.05 && fVar32 < 0.05 == NAN(fVar32)) {
LAB_0c44b12e:
      uVar15 = uVar15 + 1;
    }
    iVar14 = iVar14 + 1;
  } while (iVar14 < (int)uVar27);
  in_stack_000000d0 = ((float)uVar15 / (float)unaff_r4) * 100.0;
  iVar9 = func_0x0c18b3d0(unaff_r4 << 2);
  iVar18 = 0;
  pfVar11 = unaff_r5;
  iVar12 = iVar18;
  pfVar25 = unaff_r5;
  do {
    do {
      if (*pfVar25 == *pfVar11) {
        iVar14 = *(int *)(iVar9 + iVar12 * 4);
      }
      iVar18 = iVar18 + 1;
      if (*pfVar25 == *pfVar11) {
        iVar14 = iVar14 + 1;
        *(int *)(iVar9 + iVar12 * 4) = iVar14;
      }
      pfVar11 = pfVar11 + 1;
    } while (iVar18 < (int)unaff_r4);
    iVar18 = iVar12 + 1;
    pfVar11 = pfVar25 + 1;
    iVar12 = iVar18;
    pfVar25 = pfVar11;
  } while (iVar18 < (int)unaff_r4);
  iVar12 = 0;
  iVar14 = 0;
  do {
    if (*(int *)(iVar9 + iVar14 * 4) < *(int *)(iVar9 + iVar12 * 4)) {
      iVar14 = iVar12;
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 < (int)unaff_r4);
  func_0x0c17fdac();
  in_stack_000000d4 = unaff_r5[iVar14];
  in_stack_000000d8 = func_0x0c40a5a0(pfVar8,uVar27,1);
  in_stack_000000dc = 0.0;
  iVar14 = 0;
  pfVar11 = unaff_r5;
  do {
    fVar32 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    fVar32 = fVar32 - fVar31;
    if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
      fVar32 = -fVar32;
    }
    iVar14 = iVar14 + 1;
    in_stack_000000dc = in_stack_000000dc + fVar32;
  } while (iVar14 < (int)unaff_r4);
  in_stack_000000dc = in_stack_000000dc / (float)(longlong)(int)unaff_r4;
  fVar31 = *unaff_r5;
  pfVar25 = (float *)(in_stack_00000070 + 0xd94);
  iVar14 = 1;
  pfVar11 = pfVar25;
  in_stack_000000e0 = fVar31;
  do {
    fVar32 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    iVar14 = iVar14 + 1;
    bVar1 = fVar32 < in_stack_000000e0 == (NAN(fVar32) || NAN(in_stack_000000e0));
    in_stack_000000e0 =
         (float)((uint)(fVar32 != in_stack_000000e0 && bVar1) * (int)fVar32 +
                (uint)(fVar32 == in_stack_000000e0 || !bVar1) * (int)in_stack_000000e0);
  } while (iVar14 < (int)unaff_r4);
  iVar14 = 1;
  pfVar11 = pfVar25;
  do {
    fVar32 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    iVar14 = iVar14 + 1;
    if ((int)((uint)(fVar32 < fVar31) << 0x1f) < 0) {
      fVar31 = fVar32;
    }
  } while (iVar14 < (int)unaff_r4);
  in_stack_000000e0 = in_stack_000000e0 - fVar31;
  iVar14 = func_0x0c18b3d0(unaff_r4 << 2);
  if (iVar14 == 0) {
    return 2;
  }
  func_0x0c18788a();
  func_0x0c3f11b8(iVar14,uVar27);
  fVar31 = (float)func_0x0c40a5e8(0x3dcccccd,iVar14);
  in_stack_000000e4 = fVar31;
  fVar32 = (float)func_0x0c40a5e8(0x3e800000,iVar14);
  in_stack_000000e8 = fVar32;
  in_stack_000000ec = func_0x0c40a5e8(0x3f000000,iVar14);
  fVar34 = (float)func_0x0c40a5e8(0x3f400000,iVar14);
  in_stack_000000f0 = fVar34;
  in_stack_000000f4 = (float)func_0x0c40a5e8(0x3f666666,iVar14);
  in_stack_000000f8 = in_stack_000000f4 - fVar31;
  in_stack_000000fc = fVar34 - fVar32;
  fVar31 = (float)func_0x0c40a5e8(0x3f79999a,iVar14);
  in_stack_00000100 = (float)func_0x0c40a5e8(0x3ccccccd,iVar14);
  in_stack_00000100 = fVar31 - in_stack_00000100;
  fVar31 = (float)func_0x0c40a5a0();
  iVar18 = 0;
  iVar9 = 0;
  fVar31 = fVar31 * 0.2;
  iVar12 = 0;
  iVar19 = unaff_r4 - 2;
  while (iVar12 < iVar19) {
    iVar12 = iVar12 + 1;
    pfVar11 = pfVar25;
    for (iVar21 = iVar12; iVar21 < iVar19; iVar21 = iVar21 + 1) {
      if ((-1 < (int)((uint)(fVar31 < ABS(pfVar25[-1] - *pfVar11)) << 0x1f)) &&
         (-1 < (int)((uint)(fVar31 < ABS(*pfVar25 - pfVar11[1])) << 0x1f))) {
        fVar32 = ABS(pfVar25[1] - pfVar11[2]);
        iVar18 = iVar18 + 1;
        if (fVar31 != fVar32 && fVar31 < fVar32 == (NAN(fVar31) || NAN(fVar32))) {
          iVar9 = iVar9 + 1;
        }
      }
      pfVar11 = pfVar11 + 1;
    }
    pfVar25 = pfVar25 + 1;
  }
  fVar32 = (float)(longlong)iVar19 * (float)(longlong)iVar19;
  fVar31 = (float)(longlong)iVar9 / fVar32;
  if (fVar31 == 0.0) {
    in_stack_00000104 = 0;
  }
  else {
    uVar10 = func_0x0c486028(((float)(longlong)iVar18 / fVar32) / fVar31);
    uVar33 = func_0x0c48f1e8(uVar10);
    in_stack_00000104 = func_0x0c4866c8((int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
  }
  func_0x0c17fdac(pfVar8);
  func_0x0c17fdac(iVar14);
  uVar15 = *(ushort *)(in_stack_00000070 + 0x740);
  *(ushort *)(in_stack_00000070 + 0x740) = uVar15 + 1;
  func_0x0c4349c0(&stack0x00000108,0,0x98);
  cVar29 = '\x13';
  puVar20 = (undefined8 *)&stack0x00000108;
  puVar23 = &stack0x000000bc;
  do {
    uVar33 = func_0x0c486028(*puVar23);
    cVar29 = cVar29 + -1;
    *puVar20 = uVar33;
    puVar20 = puVar20 + 1;
    puVar23 = puVar23 + 1;
  } while (cVar29 != '\0');
  cVar29 = '\x12';
  uVar10 = in_stack_00000108;
  uVar30 = in_stack_0000010c;
  uVar22 = in_stack_00000108;
  uVar24 = in_stack_0000010c;
  puStack00000010 = &stack0x00000110;
  do {
    uVar26 = *puStack00000010;
    uVar28 = puStack00000010[1];
    iVar14 = func_0x0c4865f8(uVar26,uVar28,uVar22,uVar24);
    if (iVar14 != 0) {
      uVar22 = uVar26;
      uVar24 = uVar28;
    }
    iVar14 = func_0x0c4865bc(uVar26,uVar28,uVar10,uVar30);
    if (iVar14 != 0) {
      uVar10 = uVar26;
      uVar30 = uVar28;
    }
    cVar29 = cVar29 + -1;
    puStack00000010 = puStack00000010 + 2;
  } while (cVar29 != '\0');
  cVar29 = '\x13';
  puVar20 = (undefined8 *)&stack0x00000108;
  do {
    uVar33 = func_0x0c485d68(*(undefined4 *)puVar20,*(undefined4 *)((int)puVar20 + 4),uVar10,uVar30)
    ;
    uVar46 = func_0x0c485d68(uVar22,uVar24,uVar10,uVar30);
    uVar33 = func_0x0c48632c((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar46,
                             (int)((ulonglong)uVar46 >> 0x20));
    *puVar20 = uVar33;
    uVar7 = in_stack_00000194;
    uVar6 = in_stack_00000190;
    uVar3 = in_stack_0000012c;
    uVar2 = in_stack_00000128;
    uVar28 = in_stack_00000124;
    uVar26 = in_stack_00000120;
    cVar29 = cVar29 + -1;
    puVar20 = puVar20 + 1;
  } while (cVar29 != '\0');
  iVar14 = func_0x0c4865e4(in_stack_00000190,in_stack_00000194,0x20000000,0x3f72051f);
  if (iVar14 == 0) {
    iVar14 = func_0x0c4865e4(in_stack_00000170,in_stack_00000174,0x40000000,0x3f8224b4);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(uVar2,uVar3,0,0x3f310409);
      if (iVar14 == 0) {
        _puStack00000010 = 0xbfc072e0e0000000;
      }
      else {
        _puStack00000010 = 0x3fd817ee40000000;
      }
      goto LAB_0c44aa0e;
    }
    iVar14 = func_0x0c4865e4(uVar2,uVar3,0x40000000,0x3f22244f);
    if (iVar14 == 0) {
      _puStack00000010 = 0xbfcbd47f80000000;
    }
    else {
      _puStack00000010 = 0xbfa772fae0000000;
    }
    iVar14 = func_0x0c4865e4(uVar6,uVar7,0x80000000,0x3f7205aa);
    if (iVar14 != 0) goto LAB_0c44aa26;
  }
  else {
    iVar14 = func_0x0c4865e4(uVar6,uVar7,0xc0000000,0x3f76ae9c);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(uVar26,uVar28,0x80000000,0x3f389a17);
      if (iVar14 == 0) {
        _puStack00000010 = 0x3f7bcaa4e0000000;
      }
      else {
        _puStack00000010 = 0x3fb409bda0000000;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(in_stack_00000130,in_stack_00000134,0,0x3feff6ee);
      if (iVar14 == 0) {
        _puStack00000010 = 0x3fa03835a0000000;
      }
      else {
        _puStack00000010 = 0x3fc3d90760000000;
      }
    }
LAB_0c44aa0e:
    iVar14 = func_0x0c4865e4(uVar6,uVar7,0x80000000,0x3f7205aa);
    if (iVar14 != 0) {
LAB_0c44aa26:
      uVar30 = in_stack_0000019c;
      uVar10 = in_stack_00000198;
      iVar14 = func_0x0c4865e4(in_stack_00000198,in_stack_0000019c,0xc0000000,0x3fa27d0d);
      if (iVar14 == 0) {
        iVar14 = func_0x0c4865e4(in_stack_00000110,in_stack_00000114,0,0x3fe55f90);
        if (iVar14 == 0) {
          uVar33 = 0x3fbfe2d6c0000000;
        }
        else {
          uVar33 = 0x3f9f4e1e40000000;
        }
      }
      else {
        iVar14 = func_0x0c4865e4(uVar10,uVar30,0x40000000,0x3fa54546);
        if (iVar14 == 0) {
          uVar33 = 0x3fbbc43360000000;
        }
        else {
          uVar33 = 0x3fcf53e660000000;
        }
      }
      goto LAB_0c44aa56;
    }
    iVar14 = func_0x0c4865e4(in_stack_00000170,in_stack_00000174,0x40000000,0x3f8224b4);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(in_stack_00000118,in_stack_0000011c,0x80000000,0x3f23c426);
      if (iVar14 == 0) {
        uVar33 = 0xbfd4c3e120000000;
      }
      else {
        uVar33 = 0x3fd1bc8020000000;
      }
      goto LAB_0c44aa56;
    }
  }
  iVar14 = func_0x0c4865e4(uVar2,uVar3,0xa0000000,0x3f1ccc7b);
  if (iVar14 == 0) {
    uVar33 = 0xbfcb150180000000;
  }
  else {
    uVar33 = 0xbf9f121a20000000;
  }
LAB_0c44aa56:
  uVar30 = in_stack_0000011c;
  uVar10 = in_stack_00000118;
  iVar14 = func_0x0c4865e4(in_stack_00000118,in_stack_0000011c,0x40000000,0x3f312897);
  if (iVar14 == 0) {
    iVar14 = func_0x0c4865e4(in_stack_00000158,in_stack_0000015c,0x60000000,0x3f8029f1);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(uVar26,uVar28,0xe0000000,0x3f4649fb);
      if (iVar14 == 0) {
        uVar46 = 0x3fc3d41260000000;
      }
      else {
        uVar46 = 0xbfa2f1c5e0000000;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(in_stack_00000130,in_stack_00000134,0,0x3fd49df7);
      if (iVar14 == 0) {
        uVar46 = 0x3fb2727c60000000;
      }
      else {
        uVar46 = 0xbfaa75e1e0000000;
      }
    }
  }
  else {
    iVar14 = func_0x0c4865e4(in_stack_00000160,in_stack_00000164,0x60000000,0x3f82104e);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(uVar2,uVar3,0,0x3f4da111);
      if (iVar14 == 0) {
        uVar46 = 0x3fd4193a80000000;
      }
      else {
        uVar46 = 0x3fb032fc20000000;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(uVar6,uVar7,0,0x3f76b264);
      if (iVar14 == 0) {
        uVar46 = 0x3f84293ea0000000;
      }
      else {
        uVar46 = 0x3fae392980000000;
      }
    }
  }
  uVar24 = in_stack_0000019c;
  uVar22 = in_stack_00000198;
  iVar14 = func_0x0c4865e4(uVar26,uVar28,0,0x3f3e6235);
  if (iVar14 == 0) {
    iVar14 = func_0x0c4865e4(in_stack_00000138,in_stack_0000013c,0xc0000000,0x3f879023);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(in_stack_00000158,in_stack_0000015c,0x40000000,0x3f8440f0);
      if (iVar14 == 0) {
        uVar36 = 0xbf92466e40000000;
      }
      else {
        uVar36 = 0xbfb8107ea0000000;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(in_stack_00000130,in_stack_00000134,0,0x3fdbdd46);
      if (iVar14 == 0) {
        uVar36 = 0x3fc52d1cc0000000;
      }
      else {
        uVar36 = 0x3f7b3001a0000000;
      }
    }
  }
  else {
    iVar14 = func_0x0c4865e4(uVar2,uVar3,0xc0000000,0x3f50ea64);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(uVar22,uVar24,0xa0000000,0x3f9ad590);
      if (iVar14 == 0) {
        uVar36 = 0x3fa300ad80000000;
      }
      else {
        uVar36 = 0x3fc0e3d300000000;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(in_stack_00000130,in_stack_00000134,0xa0000000,0x3feef89d);
      if (iVar14 == 0) {
        uVar36 = 0xbfc8e89480000000;
      }
      else {
        uVar36 = 0x3f9d780840000000;
      }
    }
  }
  uVar5 = in_stack_00000184;
  uVar4 = in_stack_00000180;
  uVar13 = (undefined4)((ulonglong)in_stack_00000150 >> 0x20);
  uVar35 = (undefined4)in_stack_00000150;
  iVar14 = func_0x0c4865e4(uVar35,uVar13,0x80000000,0x3f8b6948);
  if (iVar14 == 0) {
    iVar14 = func_0x0c4865e4(uVar4,uVar5,0x60000000,0x3f6c3351);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(uVar26,uVar28,0xe0000000,0x3f396183);
      if (iVar14 == 0) {
        uVar37 = 0xbf8ad70040000000;
      }
      else {
        uVar37 = 0x3f9bb3a9a0000000;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(in_stack_00000148,in_stack_0000014c,0xc0000000,0x3f13835b);
      if (iVar14 == 0) {
        uVar37 = 0x3fab46ede0000000;
      }
      else {
        uVar37 = 0xbfa73ac400000000;
      }
    }
  }
  else {
    iVar14 = func_0x0c4865e4(in_stack_00000188,in_stack_0000018c,0,0x3f2d1f17);
    if (iVar14 == 0) {
      uVar37 = 0x3fc9940e40000000;
    }
    else {
      uVar37 = 0x3fe3db9b60000000;
    }
  }
  iVar14 = func_0x0c4865e4(uVar26,uVar28,0xe0000000,0x3f2fdea7);
  if (iVar14 == 0) {
    iVar14 = func_0x0c4865e4(uVar6,uVar7,0x40000000,0x3f753c0b);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(uVar26,uVar28,0,0x3f22c6dc);
      if (iVar14 == 0) {
        uVar38 = 0x3fd7aabca0000000;
      }
      else {
        uVar38 = 0x3fc4881c00000000;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(uVar35,uVar13,0x80000000,0x3f7f1d12);
      if (iVar14 == 0) {
        uVar38 = 0x3fa698f520000000;
      }
      else {
        uVar38 = 0xbfba4126a0000000;
      }
    }
  }
  else {
    iVar14 = func_0x0c4865e4(uVar2,uVar3,0x80000000,0x3f4572f3);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(uVar4,uVar5,0xa0000000,0x3f54b4d0);
      if (iVar14 == 0) {
        uVar38 = 0x3fb00af780000000;
      }
      else {
        uVar38 = 0xbfc34c0360000000;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(uVar10,uVar30,0x20000000,0x3f30232c);
      if (iVar14 == 0) {
        uVar38 = 0x3fc85283c0000000;
      }
      else {
        uVar38 = 0xbf981a6800000000;
      }
    }
  }
  iVar14 = func_0x0c4865e4(uVar26,uVar28,0,0x3f317bba);
  if (iVar14 == 0) {
    iVar14 = func_0x0c4865e4(uVar35,uVar13,0x80000000,0x3f7c2fcb);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(in_stack_00000170,in_stack_00000174,0x80000000,0x3f85a307);
      if (iVar14 == 0) {
        uVar39 = 0x3fde0ceae0000000;
      }
      else {
        uVar39 = 0x3fc2ebd6c0000000;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(uVar2,uVar3,0xc0000000,0x3f4c784e);
      if (iVar14 == 0) {
        uVar39 = 0xbfbea6dac0000000;
      }
      else {
        uVar39 = 0x3fac7cfdc0000000;
      }
    }
  }
  else {
    iVar14 = func_0x0c4865e4(uVar2,uVar3,0x40000000,0x3f32b540);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(in_stack_00000158,in_stack_0000015c,0xa0000000,0x3f834a34);
      if (iVar14 == 0) {
        uVar39 = 0xbf8602bf80000000;
      }
      else {
        uVar39 = 0xbfcc464460000000;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(in_stack_00000188,in_stack_0000018c,0x20000000,0x3f2398bb);
      if (iVar14 == 0) {
        uVar39 = 0x3fc21c95e0000000;
      }
      else {
        uVar39 = 0xbf9e80a7e0000000;
      }
    }
  }
  iVar14 = func_0x0c4865e4(uVar2,uVar3,0x60000000,0x3f509210);
  if (iVar14 == 0) {
    iVar14 = func_0x0c4865e4(uVar10,uVar30,0x80000000,0x3f32f532);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(in_stack_00000160,in_stack_00000164,0x80000000,0x3f9122dd);
      if (iVar14 == 0) {
        uVar40 = 0x3f7dd97f40000000;
      }
      else {
        uVar40 = 0x3fccdfdf20000000;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(uVar35,uVar13,0x60000000,0x3f736e3f);
      if (iVar14 == 0) {
        uVar40 = 0x3fda30e240000000;
      }
      else {
        uVar40 = 0xbfb6354600000000;
      }
    }
  }
  else {
    iVar14 = func_0x0c4865e4(uVar4,uVar5,0x80000000,0x3f65ca13);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(in_stack_00000158,in_stack_0000015c,0x80000000,0x3f8ad134);
      if (iVar14 == 0) {
        uVar40 = 0x3fca5378c0000000;
      }
      else {
        uVar40 = 0x3fd5f08ec0000000;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(in_stack_00000188,in_stack_0000018c,0xc0000000,0x3f357f82);
      if (iVar14 == 0) {
        uVar40 = 0x3fda9a3fa0000000;
      }
      else {
        uVar40 = 0x3f7ca83dc0000000;
      }
    }
  }
  iVar14 = func_0x0c4865e4(uVar22,uVar24,0x60000000,0x3fa0263c);
  if (iVar14 == 0) {
    iVar14 = func_0x0c4865e4(uVar26,uVar28,0xc0000000,0x3f326733);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(uVar22,uVar24,0x40000000,0x3f9dddc1);
      if (iVar14 == 0) {
        uVar41 = 0x3fbb58eda0000000;
      }
      else {
        uVar41 = 0x3f982e7be0000000;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(uVar2,uVar3,0xe0000000,0x3f4e4964);
      if (iVar14 == 0) {
        uVar41 = 0xbfa38d66c0000000;
      }
      else {
        uVar41 = 0x3fac5b5300000000;
      }
    }
  }
  else {
    iVar14 = func_0x0c4865e4(uVar35,uVar13,0x40000000,0x3f7eb815);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(in_stack_00000110,in_stack_00000114,0x60000000,0x3feed93d);
      if (iVar14 == 0) {
        uVar41 = 0x3f82fffbc0000000;
      }
      else {
        uVar41 = 0xbfbe958280000000;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(uVar2,uVar3,0xc0000000,0x3f4e6c36);
      if (iVar14 == 0) {
        uVar41 = 0xbfc3b0daa0000000;
      }
      else {
        uVar41 = 0xbfb0f80ba0000000;
      }
    }
  }
  iVar14 = func_0x0c4865e4(uVar4,uVar5,0xa0000000,0x3f45391c);
  if (iVar14 == 0) {
    iVar14 = func_0x0c4865e4(in_stack_00000188,in_stack_0000018c,0,0x3f3c32fd);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(in_stack_00000130,in_stack_00000134,0x40000000,0x3fc59b49);
      if (iVar14 == 0) {
        uVar42 = 0x3fa8cbcc20000000;
      }
      else {
        uVar42 = 0x3fdb8b8320000000;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(uVar22,uVar24,0,0x3f910708);
      if (iVar14 == 0) {
        uVar42 = 0xbfc0a624a0000000;
      }
      else {
        uVar42 = 0x3fd4d08200000000;
      }
    }
  }
  else {
    iVar14 = func_0x0c4865e4(uVar2,uVar3,0x40000000,0x3f4a0291);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(uVar22,uVar24,0x80000000,0x3f8c15ce);
      if (iVar14 == 0) {
        uVar42 = 0x3fcaf35460000000;
      }
      else {
        uVar42 = 0xbfa5acdda0000000;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(uVar4,uVar5,0x40000000,0x3f6593ae);
      if (iVar14 == 0) {
        uVar42 = 0x3fb978d420000000;
      }
      else {
        uVar42 = 0xbf8cdf2620000000;
      }
    }
  }
  iVar14 = func_0x0c4865e4(uVar26,uVar28,0x80000000,0x3f300c2a);
  if (iVar14 == 0) {
    iVar14 = func_0x0c4865e4(uVar4,uVar5,0xc0000000,0x3f687996);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(uVar26,uVar28,0x60000000,0x3f1dbaf6);
      if (iVar14 == 0) {
        uVar43 = 0xbfd5ccf4a0000000;
      }
      else {
        uVar43 = 0xbfc7354b60000000;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(in_stack_00000140,in_stack_00000144,0xc0000000,0x3f4a733a);
      if (iVar14 == 0) {
        uVar43 = 0x3fb4521c60000000;
      }
      else {
        uVar43 = 0xbfc21cef00000000;
      }
    }
  }
  else {
    iVar14 = func_0x0c4865e4(uVar2,uVar3,0xc0000000,0x3f449c99);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(uVar4,uVar5,0x40000000,0x3f54c07a);
      if (iVar14 == 0) {
        uVar43 = 0xbfa453d180000000;
      }
      else {
        uVar43 = 0x3fc7db3b80000000;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(in_stack_00000170,in_stack_00000174,0,0x3f88ced8);
      if (iVar14 == 0) {
        uVar43 = 0x3fa16247e0000000;
      }
      else {
        uVar43 = 0xbfb1ef2a80000000;
      }
    }
  }
  iVar14 = func_0x0c4865e4(uVar2,uVar3,0xa0000000,0x3f48f36f);
  if (iVar14 == 0) {
    iVar14 = func_0x0c4865e4(uVar2,uVar3,0x80000000,0x3f25f17f);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(in_stack_00000158,in_stack_0000015c,0x60000000,0x3f81014c);
      if (iVar14 == 0) {
        uVar44 = 0xbfa8cdf1a0000000;
      }
      else {
        uVar44 = 0x3fd4123240000000;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(uVar35,uVar13,0xc0000000,0x3f6eb0b7);
      if (iVar14 == 0) {
        uVar44 = 0xbfcaa5e560000000;
      }
      else {
        uVar44 = 0x3fa7a13b20000000;
      }
    }
  }
  else {
    iVar14 = func_0x0c4865e4(in_stack_00000170,in_stack_00000174,0x40000000,0x3f895abe);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(in_stack_00000138,in_stack_0000013c,0,0x3f865666);
      if (iVar14 == 0) {
        uVar44 = 0x3fac552c20000000;
      }
      else {
        uVar44 = 0xbfb1e486c0000000;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(uVar6,uVar7,0xc0000000,0x3f713dde);
      if (iVar14 == 0) {
        uVar44 = 0xbfce81cb60000000;
      }
      else {
        uVar44 = 0xbfba268460000000;
      }
    }
  }
  iVar14 = func_0x0c4865e4(uVar26,uVar28,0,0x3f2a92b4);
  if (iVar14 == 0) {
    iVar14 = func_0x0c4865e4(uVar4,uVar5,0xe0000000,0x3f69e11b);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(uVar2,uVar3,0x40000000,0x3f4fd31e);
      if (iVar14 == 0) {
        uVar45 = 0xbfc06793e0000000;
      }
      else {
        uVar45 = 0xbfd1ba7420000000;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(in_stack_00000178,in_stack_0000017c,0x40000000,0x3f92dfc7);
      if (iVar14 == 0) {
        uVar45 = 0xbfb1fd67c0000000;
      }
      else {
        uVar45 = 0x3fc2952f80000000;
      }
    }
  }
  else {
    iVar14 = func_0x0c4865e4(uVar2,uVar3,0x80000000,0x3f41edb0);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(uVar4,uVar5,0x40000000,0x3f4d3340);
      if (iVar14 == 0) {
        uVar45 = 0xbfc75d7c20000000;
      }
      else {
        uVar45 = 0x3fb85cf840000000;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(in_stack_00000140,in_stack_00000144,0x40000000,0x3f55eaf8);
      if (iVar14 == 0) {
        uVar45 = 0xbf817bd6e0000000;
      }
      else {
        uVar45 = 0xbfca79a260000000;
      }
    }
  }
  iVar14 = func_0x0c4865e4(uVar26,uVar28,0,0x3f27795f);
  if (iVar14 == 0) {
    iVar14 = func_0x0c4865e4(uVar6,uVar7,0x40000000,0x3f795859);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(in_stack_00000140,in_stack_00000144,0,0x3f4383f0);
      if (iVar14 == 0) {
        uVar10 = 0x80000000;
        uVar30 = 0x3fafb064;
      }
      else {
        uVar10 = 0xa0000000;
        uVar30 = 0xbfc55ee9;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(uVar10,uVar30,0x60000000,0x3f4790a6);
      if (iVar14 == 0) {
        uVar10 = 0;
        uVar30 = 0x3fa5688e;
      }
      else {
        uVar10 = 0x40000000;
        uVar30 = 0x3fe50217;
      }
    }
  }
  else {
    iVar14 = func_0x0c4865e4(in_stack_00000178,in_stack_0000017c,0,0x3f909879);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(in_stack_00000140,in_stack_00000144,0,0x3f26b126);
      if (iVar14 == 0) {
        uVar10 = 0x40000000;
        uVar30 = 0x3fc402d7;
      }
      else {
        uVar10 = 0x60000000;
        uVar30 = 0xbf91d6ec;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(uVar22,uVar24,0xe0000000,0x3f9cd1ee);
      if (iVar14 == 0) {
        uVar10 = 0x60000000;
        uVar30 = 0xbfb49438;
      }
      else {
        uVar10 = 0xa0000000;
        uVar30 = 0x3fbc0883;
      }
    }
  }
  iVar14 = func_0x0c4865e4(uVar2,uVar3,0x80000000,0x3f436332);
  if (iVar14 == 0) {
    iVar14 = func_0x0c4865e4(uVar4,uVar5,0,0x3f504519);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(in_stack_00000188,in_stack_0000018c,0,0x3f36147d);
      if (iVar14 == 0) {
        uVar22 = 0xe0000000;
        uVar24 = 0xbfcf2289;
      }
      else {
        uVar22 = 0xe0000000;
        uVar24 = 0xbfac6ca1;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(uVar26,uVar28,0,0x3f395b15);
      if (iVar14 == 0) {
        uVar22 = 0xa0000000;
        uVar24 = 0x3fbb3668;
      }
      else {
        uVar22 = 0;
        uVar24 = 0x3f6c8faf;
      }
    }
  }
  else {
    iVar14 = func_0x0c4865e4(in_stack_00000158,in_stack_0000015c,0x80000000,0x3f8f63e1);
    if (iVar14 == 0) {
      iVar14 = func_0x0c4865e4(uVar35,uVar13,0x40000000,0x3f80d85a);
      if (iVar14 == 0) {
        uVar22 = 0x20000000;
        uVar24 = 0xbf9dcc41;
      }
      else {
        uVar22 = 0xc0000000;
        uVar24 = 0x3fb211e7;
      }
    }
    else {
      iVar14 = func_0x0c4865e4(uVar4,uVar5,0x80000000,0x3f634844);
      if (iVar14 == 0) {
        uVar22 = 0xc0000000;
        uVar24 = 0xbfd0630a;
      }
      else {
        uVar22 = 0xa0000000;
        uVar24 = 0xbfc18dd2;
      }
    }
  }
  uStack00000018 = (undefined4)uVar33;
  uStack0000001c = (undefined4)((ulonglong)uVar33 >> 0x20);
  uVar33 = func_0x0c485d6c(uStack00000018,uStack0000001c,puStack00000010,uStack00000014);
  uStack00000020 = (undefined4)uVar46;
  uStack00000024 = (undefined4)((ulonglong)uVar46 >> 0x20);
  uVar33 = func_0x0c485d6c((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),uStack00000020,
                           uStack00000024);
  uStack00000028 = (undefined4)uVar36;
  uStack0000002c = (undefined4)((ulonglong)uVar36 >> 0x20);
  uVar33 = func_0x0c485d6c((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),uStack00000028,
                           uStack0000002c);
  uStack00000078 = (undefined4)uVar37;
  uStack0000007c = (undefined4)((ulonglong)uVar37 >> 0x20);
  uVar33 = func_0x0c485d6c((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),uStack00000078,
                           uStack0000007c);
  uVar33 = func_0x0c485d6c((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0,0x3fe00000);
  uStack00000038 = (undefined4)uVar39;
  uStack0000003c = (undefined4)((ulonglong)uVar39 >> 0x20);
  uStack00000030 = (undefined4)uVar38;
  uStack00000034 = (undefined4)((ulonglong)uVar38 >> 0x20);
  _in_stack_000000a0 = uVar33;
  uVar46 = func_0x0c485d6c(uStack00000030,uStack00000034,uStack00000038,uStack0000003c);
  uStack00000040 = (undefined4)uVar40;
  uStack00000044 = (undefined4)((ulonglong)uVar40 >> 0x20);
  uVar46 = func_0x0c485d6c((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),uStack00000040,
                           uStack00000044);
  uStack00000048 = (undefined4)uVar41;
  uStack0000004c = (undefined4)((ulonglong)uVar41 >> 0x20);
  uVar46 = func_0x0c485d6c((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),uStack00000048,
                           uStack0000004c);
  uStack00000050 = (undefined4)uVar42;
  uStack00000054 = (undefined4)((ulonglong)uVar42 >> 0x20);
  uVar46 = func_0x0c485d6c((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),uStack00000050,
                           uStack00000054);
  uVar46 = func_0x0c485d6c((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),0,0x3fe00000);
  uStack00000060 = (undefined4)uVar44;
  uStack00000064 = (undefined4)((ulonglong)uVar44 >> 0x20);
  uStack00000058 = (undefined4)uVar43;
  uStack0000005c = (undefined4)((ulonglong)uVar43 >> 0x20);
  _in_stack_000000a8 = uVar46;
  uVar36 = func_0x0c485d6c(uStack00000058,uStack0000005c,uStack00000060,uStack00000064);
  uStack00000068 = (undefined4)uVar45;
  uStack0000006c = (undefined4)((ulonglong)uVar45 >> 0x20);
  uVar36 = func_0x0c485d6c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),uStack00000068,
                           uStack0000006c);
  uVar36 = func_0x0c485d6c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),uVar10,uVar30);
  uVar36 = func_0x0c485d6c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),uVar22,uVar24);
  uVar36 = func_0x0c485d6c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0,0x3fe00000);
  _in_stack_000000b0 = uVar36;
  iVar14 = func_0x0c4865bc((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar46,
                           (int)((ulonglong)uVar46 >> 0x20));
  if (iVar14 != 0) {
    uVar33 = uVar46;
  }
  iVar14 = func_0x0c4865bc((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar36,
                           (int)((ulonglong)uVar36 >> 0x20));
  if (iVar14 != 0) {
    uVar33 = uVar36;
  }
  iVar14 = 3;
  uVar46 = 0;
  puVar23 = &stack0x000000a0;
  puVar20 = (undefined8 *)&stack0x00000088;
  do {
    uVar10 = func_0x0c485d68(*puVar23,puVar23[1],(int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
    uVar36 = func_0x0c489108(uVar10);
    *puVar20 = uVar36;
    puVar20 = puVar20 + 1;
    uVar46 = func_0x0c485d6c((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),(int)uVar36,
                             (int)((ulonglong)uVar36 >> 0x20));
    iVar14 = iVar14 + -1;
    puVar23 = puVar23 + 2;
  } while (iVar14 != 0);
  iVar14 = 3;
  puVar20 = (undefined8 *)&stack0x00000088;
  do {
    uVar33 = func_0x0c48632c(*(undefined4 *)puVar20,*(undefined4 *)((int)puVar20 + 4),(int)uVar46,
                             (int)((ulonglong)uVar46 >> 0x20));
    iVar14 = iVar14 + -1;
    *puVar20 = uVar33;
    uVar28 = in_stack_0000009c;
    uVar26 = in_stack_00000098;
    uVar24 = in_stack_00000094;
    uVar22 = in_stack_00000090;
    uVar30 = in_stack_0000008c;
    uVar10 = in_stack_00000088;
    puVar20 = puVar20 + 1;
  } while (iVar14 != 0);
  iVar14 = func_0x0c4865bc(in_stack_00000088,in_stack_0000008c,in_stack_00000090,in_stack_00000094);
  cVar29 = iVar14 != 0;
  if ((bool)cVar29) {
    uVar10 = uVar22;
    uVar30 = uVar24;
  }
  iVar14 = func_0x0c4865bc(uVar10,uVar30,uVar26,uVar28);
  if (iVar14 != 0) {
    cVar29 = '\x02';
  }
  *(char *)(in_stack_00000070 + 0x38 + (uint)uVar15) = cVar29 + '\x01';
  *(short *)(in_stack_00000070 + 0x156a) = *(short *)(in_stack_00000070 + 0x156a) + 1;
  if ((uint)*(ushort *)(in_stack_00000070 + 0x740) % 0x78 == 0) {
    func_0x0c18b3e0(2,0x2c75e665,0x2c771005,0x49);
    return 0;
  }
  return 0;
}


