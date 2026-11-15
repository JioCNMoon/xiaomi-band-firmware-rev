//  @ 0xc36bc84  (thumb)

code * FUN_0c36bc84(code *param_1,int param_2)

{
  code cVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 *puVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  code *pcVar12;
  int iVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint *puVar16;
  uint *puVar17;
  undefined1 *puVar18;
  uint *puVar19;
  code *unaff_r11;
  undefined1 auStack_188 [356];
  
  iVar13 = 0;
  iRam200d5a44 = iRam200d5a44 + 1;
  *(int *)(param_1 + 8) = iRam200d5a44;
  *(undefined4 *)param_1 = 0x2c714944;
  *(undefined4 *)(param_1 + 4) = 0x2c7149bc;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 3;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  param_1[300] = (code)0x0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(code **)(param_1 + 0x148) = param_1 + 0x14c;
  *(undefined2 *)(param_1 + 0x1bc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  param_1[0x1d4] = (code)0x0;
  *(undefined4 *)(param_1 + 0x220) = 0;
  uVar3 = uRam2c714900;
  uVar8 = uRam2c7148fc;
  uVar9 = uRam2c7148f8;
  *(undefined4 *)(param_1 + 0x224) = uRam2c7148f4;
  *(undefined4 *)(param_1 + 0x228) = uVar9;
  *(undefined4 *)(param_1 + 0x22c) = uVar8;
  *(undefined4 *)(param_1 + 0x230) = uVar3;
  uVar9 = uRam2c714908;
  puVar2 = &stack0xffffffec;
  *(undefined4 *)(param_1 + 0x234) = uRam2c714904;
  *(undefined4 *)(param_1 + 0x238) = uVar9;
  if (param_2 != 0) goto LAB_0c36bd64;
  pcVar12 = (code *)0x30;
  func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70ad99);
  uVar9 = 0x30;
  do {
    func_0x0c064b8a(0x2c71240e,uVar9,0);
    (*pcVar12)(0xd,0xd50507da);
    param_1 = (code *)(uint)*(ushort *)(pcVar12 + 0x36);
    puVar2 = &stack0x00000210;
    (*param_1)();
    (*unaff_r11)();
    iVar13 = 0xe;
LAB_0c36bd64:
    FUN_0c36bc48(param_1);
    piVar5 = (int *)func_0x0c4916d8(0x14);
    piVar5[1] = iVar13;
    piVar5[2] = iVar13;
    piVar5[3] = iVar13;
    piVar5[4] = iVar13;
    *piVar5 = (int)(piVar5 + 1);
    *(int **)(param_1 + 0x1d0) = piVar5;
    uVar9 = func_0x0c434888(param_2);
    puVar17 = (uint *)(puVar2 + -0x174);
    func_0x0c0781a8(puVar17,param_2,uVar9);
    if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
      uVar14 = *(uint *)(puVar2 + -0x170);
      puVar18 = *(undefined1 **)(puVar2 + -0x16c);
    }
    else {
      uVar14 = (uint)(byte)((byte)*puVar17 >> 1);
      puVar18 = puVar2 + -0x173;
    }
    puVar15 = puVar18 + uVar14;
    puVar6 = (undefined1 *)func_0x0c076fb6(puVar18,puVar15,0x2c7131d4);
    puVar19 = (uint *)(puVar2 + -0x15c);
    if ((puVar15 == puVar6) || ((int)puVar6 - (int)puVar18 == -1)) {
      puVar6 = (undefined1 *)func_0x0c076fb6(puVar18,puVar15,0x2c6aaf2e);
      puVar16 = (uint *)(puVar2 + -0x168);
      if ((puVar15 == puVar6) || ((int)puVar6 - (int)puVar18 == -1)) {
        func_0x0c0781a8(puVar19,0x2c6aaf2e,4);
        if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
          uVar14 = *(uint *)(puVar2 + -0x170);
          puVar18 = *(undefined1 **)(puVar2 + -0x16c);
        }
        else {
          uVar14 = (uint)(byte)((byte)*puVar17 >> 1);
          puVar18 = puVar2 + -0x173;
        }
        puVar7 = (uint *)func_0x0c0782c0(puVar19,puVar18,uVar14);
        uVar14 = puVar7[1];
        uVar10 = puVar7[2];
        *puVar16 = *puVar7;
        *(uint *)(puVar2 + -0x164) = uVar14;
        *(uint *)(puVar2 + -0x160) = uVar10;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
          func_0x0c4908d4(*(undefined4 *)(puVar2 + -0x16c),*puVar17 & 0xfffffffe);
        }
        *puVar17 = *puVar16;
        *(undefined4 *)(puVar2 + -0x170) = *(undefined4 *)(puVar2 + -0x164);
        *(undefined4 *)(puVar2 + -0x16c) = *(undefined4 *)(puVar2 + -0x160);
        func_0x0c0761d8(puVar19);
      }
      func_0x0c0781a8(puVar19,0x2c7131d4,6);
      if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
        uVar14 = *(uint *)(puVar2 + -0x170);
        puVar18 = *(undefined1 **)(puVar2 + -0x16c);
      }
      else {
        uVar14 = (uint)(byte)((byte)*puVar17 >> 1);
        puVar18 = puVar2 + -0x173;
      }
      puVar7 = (uint *)func_0x0c0782c0(puVar19,puVar18,uVar14);
      uVar14 = puVar7[1];
      uVar10 = puVar7[2];
      *puVar16 = *puVar7;
      *(uint *)(puVar2 + -0x164) = uVar14;
      *(uint *)(puVar2 + -0x160) = uVar10;
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
        func_0x0c4908d4(*(undefined4 *)(puVar2 + -0x16c),*puVar17 & 0xfffffffe);
      }
      *puVar17 = *puVar16;
      *(undefined4 *)(puVar2 + -0x170) = *(undefined4 *)(puVar2 + -0x164);
      *(undefined4 *)(puVar2 + -0x16c) = *(undefined4 *)(puVar2 + -0x160);
      func_0x0c0761d8(puVar19);
    }
    func_0x0c477d7a(param_1 + 0xc,puVar17);
    if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
      uVar14 = *(uint *)(puVar2 + -0x170);
      puVar18 = *(undefined1 **)(puVar2 + -0x16c);
    }
    else {
      uVar14 = (uint)(byte)((byte)*puVar17 >> 1);
      puVar18 = puVar2 + -0x173;
    }
    puVar6 = (undefined1 *)func_0x0c076fb6(puVar18,puVar18 + uVar14,0x2c6aaf28);
    if ((puVar18 + uVar14 == puVar6) || ((int)puVar6 - (int)puVar18 == -1)) {
      iVar11 = func_0x0c434888(0x2c7131d4);
      iVar13 = -1;
    }
    else {
      iVar13 = func_0x0c434888(0x2c6aaf28);
      *(int *)(puVar2 + -0x178) = iVar13 + ((int)puVar6 - (int)puVar18);
      iVar13 = func_0x0c076f7e(puVar17,0x2f);
      iVar11 = *(int *)(puVar2 + -0x178);
      if (iVar13 == -1) {
        iVar13 = func_0x0c076f7e(puVar17,0x3f);
        iVar11 = *(int *)(puVar2 + -0x178);
        if (iVar13 == -1) goto LAB_0c36bed8;
      }
      iVar13 = iVar13 - iVar11;
    }
LAB_0c36bed8:
    func_0x0c45e832(puVar19,puVar17,iVar11,iVar13);
    if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
      func_0x0c4908d4(*(undefined4 *)(puVar2 + -0x16c),*puVar17 & 0xfffffffe);
    }
    *puVar17 = *puVar19;
    *(undefined4 *)(puVar2 + -0x170) = *(undefined4 *)(puVar2 + -0x158);
    *(undefined4 *)(puVar2 + -0x16c) = *(undefined4 *)(puVar2 + -0x154);
    if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
      uVar14 = *(uint *)(puVar2 + -0x170);
    }
    else {
      uVar14 = (uint)(byte)((byte)*puVar17 >> 1);
    }
    uVar9 = func_0x0c071170(uVar14 + 1);
    uVar14 = *puVar17;
    *(undefined4 *)(param_1 + 0x18) = uVar9;
    if ((int)((uint)(byte)uVar14 << 0x1f) < 0) {
      uVar14 = *(uint *)(puVar2 + -0x170);
      puVar18 = *(undefined1 **)(puVar2 + -0x16c);
    }
    else {
      uVar14 = (uint)(byte)((byte)uVar14 >> 1);
      puVar18 = puVar2 + -0x173;
    }
    func_0x0c4349f0(uVar9,puVar18,uVar14 + 1);
    cVar1 = *(code *)(*(int *)(iRam200d280c + 4) + 1);
    pcVar12 = (code *)func_0x0c4916d8(0x1d0);
    *(undefined4 *)pcVar12 = 0;
    *(code **)(pcVar12 + 4) = pcVar12 + 4;
    *(code **)(pcVar12 + 8) = pcVar12 + 4;
    *(undefined4 *)(pcVar12 + 0xc) = 0;
    func_0x0c4349c0(pcVar12 + 0x10,0);
    uVar3 = uRam2c714918;
    uVar8 = uRam2c714914;
    uVar9 = uRam2c714910;
    *(undefined4 *)(pcVar12 + 0x20) = uRam2c71490c;
    *(undefined4 *)(pcVar12 + 0x24) = uVar9;
    *(undefined4 *)(pcVar12 + 0x28) = uVar8;
    *(undefined4 *)(pcVar12 + 0x2c) = uVar3;
    uVar9 = uRam2c714920;
    *(undefined4 *)(pcVar12 + 0x30) = uRam2c71491c;
    *(undefined4 *)(pcVar12 + 0x34) = uVar9;
    *(undefined4 *)(pcVar12 + 0x48) = 0x3f800000;
    *(undefined4 *)(pcVar12 + 0x38) = 0;
    *(undefined4 *)(pcVar12 + 0x3c) = 0;
    *(undefined4 *)(pcVar12 + 0x40) = 0;
    *(undefined4 *)(pcVar12 + 0x44) = 0;
    *(code **)(pcVar12 + 0x4c) = pcVar12 + 0x4c;
    *(code **)(pcVar12 + 0x50) = pcVar12 + 0x4c;
    uVar4 = uRam2c714918;
    uVar3 = uRam2c714914;
    uVar8 = uRam2c714910;
    uVar9 = uRam2c71490c;
    *(undefined4 *)(pcVar12 + 0x54) = 0;
    *(undefined4 *)(pcVar12 + 0x58) = uVar9;
    *(undefined4 *)(pcVar12 + 0x5c) = uVar8;
    *(undefined4 *)(pcVar12 + 0x60) = uVar3;
    *(undefined4 *)(pcVar12 + 100) = uVar4;
    uVar9 = uRam2c714920;
    *(undefined4 *)(pcVar12 + 0x68) = uRam2c71491c;
    *(undefined4 *)(pcVar12 + 0x6c) = uVar9;
    *(code **)(pcVar12 + 0x70) = pcVar12 + 0x38;
    *(undefined4 *)(pcVar12 + 0x104) = 0;
    *(undefined4 *)(pcVar12 + 0x108) = 0;
    *(code **)(pcVar12 + 0x10c) = pcVar12 + 0x10c;
    *(code **)(pcVar12 + 0x110) = pcVar12 + 0x10c;
    uVar4 = uRam2c714918;
    uVar3 = uRam2c714914;
    uVar8 = uRam2c714910;
    uVar9 = uRam2c71490c;
    *(undefined4 *)(pcVar12 + 0xb4) = 0;
    *(undefined4 *)(pcVar12 + 0x114) = 0;
    *(undefined4 *)(pcVar12 + 0x118) = uVar9;
    *(undefined4 *)(pcVar12 + 0x11c) = uVar8;
    *(undefined4 *)(pcVar12 + 0x120) = uVar3;
    *(undefined4 *)(pcVar12 + 0x124) = uVar4;
    uVar9 = uRam2c714920;
    *(undefined4 *)(pcVar12 + 0x128) = uRam2c71491c;
    *(undefined4 *)(pcVar12 + 300) = uVar9;
    *(undefined4 *)(pcVar12 + 0x134) = 0;
    *(undefined4 *)(pcVar12 + 0x138) = 0;
    *(code **)(pcVar12 + 0x144) = pcVar12 + 0x144;
    *(code **)(pcVar12 + 0x148) = pcVar12 + 0x144;
    uVar4 = uRam2c714930;
    uVar3 = uRam2c71492c;
    uVar8 = uRam2c714928;
    uVar9 = uRam2c714924;
    pcVar12[0x130] = cVar1;
    *(undefined4 *)(pcVar12 + 0x13c) = 0;
    *(undefined4 *)(pcVar12 + 0x14c) = 0;
    *(undefined4 *)(pcVar12 + 0x150) = uVar9;
    *(undefined4 *)(pcVar12 + 0x154) = uVar8;
    *(undefined4 *)(pcVar12 + 0x158) = uVar3;
    *(undefined4 *)(pcVar12 + 0x15c) = uVar4;
    uVar9 = uRam2c714938;
    *(undefined4 *)(pcVar12 + 0x160) = uRam2c714934;
    *(undefined4 *)(pcVar12 + 0x164) = uVar9;
    *(code **)(pcVar12 + 0x1a0) = pcVar12 + 0x1a0;
    *(code **)(pcVar12 + 0x1a4) = pcVar12 + 0x1a0;
    *(code **)(pcVar12 + 0x1ac) = pcVar12 + 0x1ac;
    *(code **)(pcVar12 + 0x1b0) = pcVar12 + 0x1ac;
    *(undefined4 *)(pcVar12 + 0x168) = 0;
    *(undefined4 *)(pcVar12 + 0x16c) = 0;
    *(undefined **)(pcVar12 + 0x100) = &UNK_0c426c59;
    *(undefined4 *)(pcVar12 + 0x170) = 0;
    *(undefined4 *)(pcVar12 + 0x174) = 0;
    *(undefined **)(pcVar12 + 0xf8) = &UNK_0c426bdd;
    *(undefined4 *)(pcVar12 + 0x17c) = 0;
    *(undefined4 *)(pcVar12 + 0x180) = 0;
    *(undefined4 *)(pcVar12 + 0x184) = 0;
    *(undefined4 *)(pcVar12 + 0x188) = 0;
    *(undefined4 *)(pcVar12 + 400) = 0;
    *(undefined4 *)(pcVar12 + 0x194) = 0;
    *(undefined4 *)(pcVar12 + 0x1b4) = 0;
    *(undefined4 *)(pcVar12 + 0x1b8) = 0;
    *(undefined4 *)(pcVar12 + 0x1bc) = 0;
    *(undefined4 *)(pcVar12 + 0x1c0) = 0;
    *(undefined4 *)(pcVar12 + 0x1c4) = 0;
    *(undefined4 *)(pcVar12 + 0x1c8) = 0;
    *(undefined4 *)(pcVar12 + 0x198) = 0;
    pcVar12[0x19c] = (code)0x0;
    *(undefined4 *)(pcVar12 + 0x1a8) = 0;
    param_2 = 0x200d5a14;
    *(undefined4 *)(pcVar12 + 0x178) = 0x3f800000;
    *(undefined4 *)(pcVar12 + 0x18c) = 0x3f800000;
    *(undefined4 *)(pcVar12 + 0x1cc) = 0x3f800000;
    *(undefined4 *)(pcVar12 + 0xfc) = 0xc425cc3;
    pcRam200d5a14 = pcVar12;
    func_0x0c398e48(1,0x2c714817,0x2c714800,pcVar12);
    pcVar12 = pcRam200d5a14;
    *(undefined4 *)(puVar2 + -0x178) = uRam200b3750;
    uVar9 = func_0x0c1d78fc(uRam200b3750);
    uVar8 = func_0x0c1d7920(*(undefined4 *)(puVar2 + -0x178));
    *(undefined4 *)(pcVar12 + 0x1c4) = uVar9;
    *(undefined4 *)(pcVar12 + 0x1c8) = uVar8;
    func_0x0c398e48(1,0x2c6aaf6e,0x2c6aaf56,uVar9);
    unaff_r11 = pcRam200d5a14;
    uVar9 = uRam200b3750;
    uVar8 = func_0x0c1d78fc(uRam200b3750);
    uVar9 = func_0x0c1d7920(uVar9);
    *(undefined4 *)(unaff_r11 + 0x1bc) = uVar8;
    *(undefined4 *)(unaff_r11 + 0x1c0) = uVar9;
    func_0x0c398e48(1,0x2c71482a,0x2c6aaf56,uVar8);
    func_0x0c4805b0(puVar19);
    uVar9 = func_0x0c4866c8(*(undefined4 *)(puVar2 + -0x1c),*(undefined4 *)(puVar2 + -0x18));
    pcVar12 = pcRam200d5a14;
    *(undefined4 *)(pcRam200d5a14 + 0x1cc) = uVar9;
    *(code **)(param_1 + 0x144) = pcVar12;
    func_0x0c3a0b04(pcVar12,0x1e0);
    piVar5 = (int *)func_0x0c3a9630(*(undefined4 *)(param_1 + 0x144),0x2c67dbad);
    *(int **)(param_1 + 0x1b8) = piVar5;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x40))();
      iVar13 = *(int *)(param_1 + 0x144);
      uVar9 = *(undefined4 *)(param_1 + 0x1b8);
      func_0x0c398e48(1,0x2c714891,0x2c714876,iVar13);
      *(undefined4 *)(iVar13 + 0x140) = uVar9;
      func_0x0c398e48(1,0x2c714891,0x2c6849b1);
      func_0x0c0761d8(puVar17);
      return param_1;
    }
    pcVar12 = (code *)0x57;
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70ad99);
    uVar9 = 0x57;
  } while( true );
}


