//  @ 0xc36bff4  (thumb)

code * FUN_0c36bff4(void)

{
  code cVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  code *pcVar14;
  undefined1 *puVar15;
  code *unaff_r4;
  undefined1 *unaff_r5;
  code *unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined1 *unaff_r9;
  undefined4 *in_r12;
  code *in_lr;
  undefined4 in_s15;
  uint in_stack_0000023c;
  uint in_stack_00000240;
  undefined1 *in_stack_00000244;
  uint in_stack_00000254;
  uint in_stack_00000258;
  undefined1 *in_stack_0000025c;
  
  while( true ) {
    uVar13 = in_r12[1];
    *(undefined4 *)in_lr = *in_r12;
    *(undefined4 *)(in_lr + 4) = uVar13;
    *(code **)(unaff_r4 + 0x1a0) = unaff_r4 + 0x1a0;
    *(code **)(unaff_r4 + 0x1a4) = unaff_r4 + 0x1a0;
    *(code **)(unaff_r4 + 0x1ac) = unaff_r4 + 0x1ac;
    *(code **)(unaff_r4 + 0x1b0) = unaff_r4 + 0x1ac;
    *(undefined4 *)(unaff_r4 + 0x168) = unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x16c) = unaff_r8;
    *(undefined **)(unaff_r4 + 0x100) = &UNK_0c426c59;
    *(undefined4 *)(unaff_r4 + 0x170) = unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x174) = unaff_r8;
    *(undefined **)(unaff_r4 + 0xf8) = &UNK_0c426bdd;
    *(undefined4 *)(unaff_r4 + 0x17c) = unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x180) = unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x184) = unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x188) = unaff_r8;
    *(undefined4 *)(unaff_r4 + 400) = unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x194) = unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x1b4) = unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x1b8) = unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x1bc) = unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x1c0) = unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x1c4) = unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x1c8) = unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x198) = unaff_r8;
    unaff_r4[0x19c] = SUB41(unaff_r8,0);
    *(undefined4 *)(unaff_r4 + 0x1a8) = unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x178) = in_s15;
    *(undefined4 *)(unaff_r4 + 0x18c) = in_s15;
    *(undefined4 *)(unaff_r4 + 0x1cc) = in_s15;
    *(undefined4 *)(unaff_r4 + 0xfc) = 0xc425cc3;
    pcRam200d5a14 = unaff_r4;
    func_0x0c398e48(1,0x2c714817,0x2c714800,unaff_r4);
    pcVar2 = pcRam200d5a14;
    *(undefined4 *)(unaff_r7 + 4) = uRam200b3750;
    uVar13 = func_0x0c1d78fc(uRam200b3750);
    uVar10 = func_0x0c1d7920(*(undefined4 *)(unaff_r7 + 4));
    *(undefined4 *)(pcVar2 + 0x1c4) = uVar13;
    *(undefined4 *)(pcVar2 + 0x1c8) = uVar10;
    func_0x0c398e48(1,0x2c6aaf6e,0x2c6aaf56,uVar13);
    pcVar2 = pcRam200d5a14;
    uVar13 = uRam200b3750;
    uVar10 = func_0x0c1d78fc(uRam200b3750);
    uVar13 = func_0x0c1d7920(uVar13);
    *(undefined4 *)(pcVar2 + 0x1bc) = uVar10;
    *(undefined4 *)(pcVar2 + 0x1c0) = uVar13;
    func_0x0c398e48(1,0x2c71482a,0x2c6aaf56,uVar10);
    func_0x0c4805b0(unaff_r9);
    uVar13 = func_0x0c4866c8(*(undefined4 *)(unaff_r9 + 0x140),*(undefined4 *)(unaff_r9 + 0x144));
    pcVar14 = pcRam200d5a14;
    *(undefined4 *)(pcRam200d5a14 + 0x1cc) = uVar13;
    *(code **)(unaff_r6 + 0x144) = pcVar14;
    func_0x0c3a0b04(pcVar14,0x1e0);
    piVar11 = (int *)func_0x0c3a9630(*(undefined4 *)(unaff_r6 + 0x144),0x2c67dbad);
    *(int **)(unaff_r6 + 0x1b8) = piVar11;
    if (piVar11 != (int *)0x0) break;
    pcVar14 = (code *)0x57;
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70ad99);
    func_0x0c064b8a(0x2c71240e,0x57,0);
    (*pcVar14)(0xd,0xd50507da);
    unaff_r6 = (code *)(uint)*(ushort *)(pcVar14 + 0x36);
    unaff_r7 = &stack0x00000234;
    (*unaff_r6)();
    (*pcVar2)();
    FUN_0c36bc48(unaff_r6);
    piVar11 = (int *)func_0x0c4916d8(0x14);
    piVar11[1] = 0xe;
    piVar11[2] = 0xe;
    piVar11[3] = 0xe;
    piVar11[4] = 0xe;
    *piVar11 = (int)(piVar11 + 1);
    *(int **)(unaff_r6 + 0x1d0) = piVar11;
    uVar13 = func_0x0c434888(0x200d5a14);
    unaff_r5 = &stack0x0000023c;
    func_0x0c0781a8(unaff_r5,0x200d5a14,uVar13);
    uVar7 = in_stack_00000240;
    puVar12 = in_stack_00000244;
    if (-1 < (int)(in_stack_0000023c << 0x1f)) {
      uVar7 = (uint)(byte)((byte)in_stack_0000023c >> 1);
      puVar12 = &stack0x0000023d;
    }
    puVar15 = puVar12 + uVar7;
    puVar5 = (undefined1 *)func_0x0c076fb6(puVar12,puVar15,0x2c7131d4);
    unaff_r9 = &stack0x00000254;
    if ((puVar15 == puVar5) || ((int)puVar5 - (int)puVar12 == -1)) {
      puVar5 = (undefined1 *)func_0x0c076fb6(puVar12,puVar15,0x2c6aaf2e);
      if ((puVar15 == puVar5) ||
         (uVar7 = in_stack_0000023c, puVar15 = in_stack_00000244, (int)puVar5 - (int)puVar12 == -1))
      {
        func_0x0c0781a8(unaff_r9,0x2c6aaf2e,4);
        puVar12 = in_stack_00000244;
        if (-1 < (int)(in_stack_0000023c << 0x1f)) {
          in_stack_00000240 = (uint)(byte)((byte)in_stack_0000023c >> 1);
          puVar12 = &stack0x0000023d;
        }
        puVar6 = (uint *)func_0x0c0782c0(unaff_r9,puVar12,in_stack_00000240);
        uVar7 = *puVar6;
        in_stack_00000240 = puVar6[1];
        puVar15 = (undefined1 *)puVar6[2];
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        if ((int)(in_stack_0000023c << 0x1f) < 0) {
          func_0x0c4908d4(in_stack_00000244,in_stack_0000023c & 0xfffffffe);
        }
        func_0x0c0761d8(unaff_r9);
      }
      func_0x0c0781a8(unaff_r9,0x2c7131d4,6);
      puVar12 = puVar15;
      if (-1 < (int)(uVar7 << 0x1f)) {
        in_stack_00000240 = uVar7 >> 1 & 0x7f;
        puVar12 = &stack0x0000023d;
      }
      puVar6 = (uint *)func_0x0c0782c0(unaff_r9,puVar12,in_stack_00000240);
      in_stack_0000023c = *puVar6;
      in_stack_00000240 = puVar6[1];
      in_stack_00000244 = (undefined1 *)puVar6[2];
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      if ((int)(uVar7 << 0x1f) < 0) {
        func_0x0c4908d4(puVar15,uVar7 & 0xfffffffe);
      }
      func_0x0c0761d8(unaff_r9);
    }
    func_0x0c477d7a(unaff_r6 + 0xc,unaff_r5);
    puVar12 = in_stack_00000244;
    if (-1 < (int)(in_stack_0000023c << 0x1f)) {
      in_stack_00000240 = in_stack_0000023c >> 1 & 0x7f;
      puVar12 = &stack0x0000023d;
    }
    puVar5 = (undefined1 *)func_0x0c076fb6(puVar12,puVar12 + in_stack_00000240,0x2c6aaf28);
    if ((puVar12 + in_stack_00000240 == puVar5) || ((int)puVar5 - (int)puVar12 == -1)) {
      iVar8 = func_0x0c434888(0x2c7131d4);
      iVar9 = -1;
    }
    else {
      iVar8 = func_0x0c434888(0x2c6aaf28);
      iVar8 = iVar8 + ((int)puVar5 - (int)puVar12);
      iVar9 = func_0x0c076f7e(unaff_r5,0x2f);
      if ((iVar9 != -1) || (iVar9 = func_0x0c076f7e(unaff_r5,0x3f), iVar9 != -1)) {
        iVar9 = iVar9 - iVar8;
      }
    }
    func_0x0c45e832(unaff_r9,unaff_r5,iVar8,iVar9);
    if ((int)(in_stack_0000023c << 0x1f) < 0) {
      func_0x0c4908d4(in_stack_00000244,in_stack_0000023c & 0xfffffffe);
    }
    uVar7 = in_stack_00000258;
    if (-1 < (int)((in_stack_00000254 & 0xff) << 0x1f)) {
      uVar7 = (in_stack_00000254 & 0xff) >> 1;
    }
    uVar13 = func_0x0c071170(uVar7 + 1);
    *(undefined4 *)(unaff_r6 + 0x18) = uVar13;
    puVar12 = in_stack_0000025c;
    uVar7 = in_stack_00000258;
    if (-1 < (int)(in_stack_00000254 << 0x1f)) {
      puVar12 = &stack0x0000023d;
      uVar7 = in_stack_00000254 >> 1 & 0x7f;
    }
    func_0x0c4349f0(uVar13,puVar12,uVar7 + 1);
    unaff_r8 = 0;
    cVar1 = *(code *)(*(int *)(iRam200d280c + 4) + 1);
    unaff_r4 = (code *)func_0x0c4916d8(0x1d0);
    *(undefined4 *)unaff_r4 = 0;
    *(code **)(unaff_r4 + 4) = unaff_r4 + 4;
    *(code **)(unaff_r4 + 8) = unaff_r4 + 4;
    *(undefined4 *)(unaff_r4 + 0xc) = 0;
    func_0x0c4349c0(unaff_r4 + 0x10,0);
    uVar3 = uRam2c714918;
    uVar10 = uRam2c714914;
    uVar13 = uRam2c714910;
    in_s15 = 0x3f800000;
    *(undefined4 *)(unaff_r4 + 0x20) = uRam2c71490c;
    *(undefined4 *)(unaff_r4 + 0x24) = uVar13;
    *(undefined4 *)(unaff_r4 + 0x28) = uVar10;
    *(undefined4 *)(unaff_r4 + 0x2c) = uVar3;
    uVar13 = uRam2c714920;
    *(undefined4 *)(unaff_r4 + 0x30) = uRam2c71491c;
    *(undefined4 *)(unaff_r4 + 0x34) = uVar13;
    *(undefined4 *)(unaff_r4 + 0x48) = 0x3f800000;
    *(undefined4 *)(unaff_r4 + 0x38) = 0;
    *(undefined4 *)(unaff_r4 + 0x3c) = 0;
    *(undefined4 *)(unaff_r4 + 0x40) = 0;
    *(undefined4 *)(unaff_r4 + 0x44) = 0;
    *(code **)(unaff_r4 + 0x4c) = unaff_r4 + 0x4c;
    *(code **)(unaff_r4 + 0x50) = unaff_r4 + 0x4c;
    uVar4 = uRam2c714918;
    uVar3 = uRam2c714914;
    uVar10 = uRam2c714910;
    uVar13 = uRam2c71490c;
    *(undefined4 *)(unaff_r4 + 0x54) = 0;
    *(undefined4 *)(unaff_r4 + 0x58) = uVar13;
    *(undefined4 *)(unaff_r4 + 0x5c) = uVar10;
    *(undefined4 *)(unaff_r4 + 0x60) = uVar3;
    *(undefined4 *)(unaff_r4 + 100) = uVar4;
    uVar13 = uRam2c714920;
    *(undefined4 *)(unaff_r4 + 0x68) = uRam2c71491c;
    *(undefined4 *)(unaff_r4 + 0x6c) = uVar13;
    *(code **)(unaff_r4 + 0x70) = unaff_r4 + 0x38;
    *(undefined4 *)(unaff_r4 + 0x104) = 0;
    *(undefined4 *)(unaff_r4 + 0x108) = 0;
    *(code **)(unaff_r4 + 0x10c) = unaff_r4 + 0x10c;
    *(code **)(unaff_r4 + 0x110) = unaff_r4 + 0x10c;
    uVar4 = uRam2c714918;
    uVar3 = uRam2c714914;
    uVar10 = uRam2c714910;
    uVar13 = uRam2c71490c;
    *(undefined4 *)(unaff_r4 + 0xb4) = 0;
    *(undefined4 *)(unaff_r4 + 0x114) = 0;
    *(undefined4 *)(unaff_r4 + 0x118) = uVar13;
    *(undefined4 *)(unaff_r4 + 0x11c) = uVar10;
    *(undefined4 *)(unaff_r4 + 0x120) = uVar3;
    *(undefined4 *)(unaff_r4 + 0x124) = uVar4;
    uVar13 = uRam2c714920;
    *(undefined4 *)(unaff_r4 + 0x128) = uRam2c71491c;
    *(undefined4 *)(unaff_r4 + 300) = uVar13;
    *(undefined4 *)(unaff_r4 + 0x134) = 0;
    *(undefined4 *)(unaff_r4 + 0x138) = 0;
    *(code **)(unaff_r4 + 0x144) = unaff_r4 + 0x144;
    *(code **)(unaff_r4 + 0x148) = unaff_r4 + 0x144;
    uVar4 = uRam2c714930;
    uVar3 = uRam2c71492c;
    uVar10 = uRam2c714928;
    uVar13 = uRam2c714924;
    in_r12 = (undefined4 *)0x2c714934;
    unaff_r4[0x130] = cVar1;
    *(undefined4 *)(unaff_r4 + 0x13c) = 0;
    *(undefined4 *)(unaff_r4 + 0x14c) = 0;
    *(undefined4 *)(unaff_r4 + 0x150) = uVar13;
    *(undefined4 *)(unaff_r4 + 0x154) = uVar10;
    *(undefined4 *)(unaff_r4 + 0x158) = uVar3;
    *(undefined4 *)(unaff_r4 + 0x15c) = uVar4;
    in_lr = unaff_r4 + 0x160;
    in_stack_0000023c = in_stack_00000254;
    in_stack_00000240 = in_stack_00000258;
    in_stack_00000244 = in_stack_0000025c;
  }
  (**(code **)(*piVar11 + 0x40))();
  iVar9 = *(int *)(unaff_r6 + 0x144);
  uVar13 = *(undefined4 *)(unaff_r6 + 0x1b8);
  func_0x0c398e48(1,0x2c714891,0x2c714876,iVar9);
  *(undefined4 *)(iVar9 + 0x140) = uVar13;
  func_0x0c398e48(1,0x2c714891,0x2c6849b1);
  func_0x0c0761d8(unaff_r5);
  return unaff_r6;
}


