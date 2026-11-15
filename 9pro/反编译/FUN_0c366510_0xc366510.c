//  @ 0xc366510  (thumb)

void FUN_0c366510(int param_1,undefined1 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 extraout_r1;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  int *unaff_r5;
  undefined4 unaff_r6;
  int iVar13;
  int *unaff_r8;
  undefined4 *puVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined1 auStack_40078 [261120];
  undefined1 auStack_478 [1008];
  int iStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [4];
  int iStack_74;
  undefined8 uStack_70;
  undefined1 *puStack_68;
  int iStack_64;
  undefined4 auStack_5c [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  uint uStack_30;
  
  if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1f) < 0) {
    iStack_88 = *(int *)(param_1 + 0x14);
  }
  else {
    iStack_88 = param_1 + 0xd;
  }
  puStack_68 = param_2;
  FUN_0c35e5e0(1,0x2c71278f,0x2c67b27d,0x13f);
  if (iRam200d280c != 0) {
    *(undefined1 **)(param_1 + 0x124) = puStack_68;
    iVar6 = func_0x0c07110c(1,0x380);
    func_0x0c4349f0(iVar6,puStack_68,0x10);
    iStack_64 = iVar6 + 0x18;
    *(undefined1 *)(iVar6 + 0x32c) = 0;
    uVar12 = func_0x0c0966e8(iStack_64);
    uVar16 = (ulonglong)uVar12 << 0x20;
    if (uVar12 != 0) {
      uStack_80 = func_0x0c090b8c();
      iStack_88 = 0x2c71281f;
      piStack_84 = (int *)uVar12;
      FUN_0c35e5e0(3,0x2c71283e,0x2c71281f,0x16e);
      uStack_7c = 0x2c712870;
      uStack_80 = 0x2c5e8ede;
      piStack_84 = (int *)0x2c71287d;
      iStack_88 = 0x2c7128c2;
      iVar11 = 0x170;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c71281f);
      uVar7 = 0x170;
      uVar16 = (ulonglong)uVar12 << 0x20;
      goto LAB_0c3665d6;
    }
    *(int *)(iVar6 + 0x274) = iStack_64;
    *(undefined1 *)(iVar6 + 0x278) = 9;
    *(undefined4 *)(iVar6 + 0x29c) = 8;
    *(int **)(iVar6 + 0x284) = *(int **)(iVar6 + 0x24);
    **(int **)(iVar6 + 0x24) = iVar6 + 0x280;
    *(undefined4 *)(iVar6 + 0x260) = 8;
    *(int *)(iVar6 + 0x238) = iStack_64;
    *(undefined1 *)(iVar6 + 0x23c) = 6;
    *(int *)(iVar6 + 0x248) = iVar6 + 0x280;
    *(int *)(iVar6 + 0x1fc) = iStack_64;
    *(undefined4 *)(iVar6 + 0x224) = 8;
    *(int *)(iVar6 + 0x208) = iVar6 + 0x20;
    *(int *)(iVar6 + 0x20c) = iVar6 + 0x244;
    *(undefined4 *)(iVar6 + 0x298) = 0;
    *(undefined4 *)(iVar6 + 0x2a0) = 0;
    *(int *)(iVar6 + 0x280) = iVar6 + 0x244;
    *(undefined4 *)(iVar6 + 0x25c) = 0;
    *(undefined4 *)(iVar6 + 0x264) = 0;
    *(undefined1 *)(iVar6 + 0x200) = 2;
    *(undefined4 *)(iVar6 + 0x220) = 0;
    *(undefined4 *)(iVar6 + 0x228) = 0;
    *(int *)(iVar6 + 0x270) = iVar6;
    *(int *)(iVar6 + 0x234) = iVar6;
    *(int *)(iVar6 + 0x244) = iVar6 + 0x208;
    *(int *)(iVar6 + 0x24) = iVar6 + 0x208;
    *(int *)(iVar6 + 0x1f8) = iVar6;
    unaff_r8 = (int *)func_0x0c09bc3c(iStack_64,iVar6 + 0x2ac,&UNK_0c3e1401);
    if (unaff_r8 == (int *)0x0) {
      *(int *)(iVar6 + 0x2ac) = iVar6;
      uVar12 = func_0x0c094e58(iVar6 + 0x33c);
      uVar16 = (ulonglong)uVar12;
      if (uVar12 == 0) {
        unaff_r8 = &iStack_3c;
        func_0x0c4349c0(unaff_r8,0,0x10);
        puStack_34 = (undefined4 *)0xffffffff;
        uStack_30 = uVar12;
        puVar10 = (undefined4 *)func_0x0c14bcd8(unaff_r8,0xe0);
        if (puVar10 == (undefined4 *)0x0) goto LAB_0c3670a8;
        func_0x0c4349c0(puVar10,0,0xe0);
        uVar2 = uRam2c70fd28;
        uVar3 = uRam2c70fd24;
        uVar7 = uRam2c70fd20;
        *puVar10 = uRam2c70fd1c;
        puVar10[1] = uVar7;
        puVar10[2] = uVar3;
        puVar10[3] = uVar2;
        puVar10[4] = iStack_3c;
        puVar10[5] = uStack_38;
        puVar10[6] = puStack_34;
        puVar10[7] = uStack_30;
        puVar10[0x1b] = 0x40000;
        puVar10[0x12] = puVar10 + 0x12;
        puVar10[0x13] = puVar10 + 0x12;
        puVar10[0x14] = puVar10 + 0x14;
        puVar10[0x15] = puVar10 + 0x14;
        puVar10[0x16] = puVar10 + 0x16;
        puVar10[0x17] = puVar10 + 0x16;
        puVar10[0x28] = puVar10 + 0x28;
        puVar10[0x29] = puVar10 + 0x28;
        puVar10[9] = 0x400;
        puVar10[10] = 0x714;
        puVar10[0xb] = 0x95e;
        puVar10[0xc] = 0x800;
        *(undefined1 *)(puVar10 + 0x1a) = 0;
        puVar10[0xf] = 0x30f;
        iVar11 = func_0x0c14ad1c(puVar10,0x1000);
        puVar10[0xd] = iVar11;
        if (iVar11 == 0) goto LAB_0c367028;
        func_0x0c4349f0(iVar11,0x2c72b980,puVar10[9] << 2);
        unaff_r8 = (int *)puVar10[9];
        iVar11 = func_0x0c14ad1c(puVar10,puVar10[0xb] << 2);
        puVar10[0xe] = iVar11;
        if (iVar11 == 0) goto LAB_0c367028;
        func_0x0c4349f0(iVar11,(int)unaff_r8 * 4 + 0x2c72b980,puVar10[0xb] << 2);
        iVar11 = (int)unaff_r8 * 4 + 0x14 + puVar10[0xb] * 4;
        uStack_70._4_4_ = *(undefined4 *)(iVar11 + 0x2c72b96c);
        unaff_r8 = (int *)func_0x0c14ad1c(puVar10,uStack_70._4_4_);
        if (unaff_r8 == (int *)0x0) goto LAB_0c367028;
        func_0x0c4349f0(unaff_r8,iVar11 + 0x2c72b970,uStack_70._4_4_);
        piVar4 = (int *)0x200bdc38;
        iVar11 = 0;
        iVar13 = 0;
        goto LAB_0c367016;
      }
      uStack_80 = func_0x0c090b8c();
      iStack_88 = 0x2c71281f;
      piStack_84 = (int *)uVar12;
      FUN_0c35e5e0(3,0x2c71291b,0x2c71281f,0x18d);
      uStack_7c = 0x2c712870;
      uStack_80 = 0x2c5e8ede;
      piStack_84 = (int *)0x2c71287d;
      iStack_88 = 0x2c71294e;
      iVar11 = 399;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c71281f);
      uVar7 = 399;
      goto LAB_0c3665d6;
    }
    uStack_80 = func_0x0c090b8c();
    iStack_88 = 0x2c71281f;
    piStack_84 = unaff_r8;
    FUN_0c35e5e0(3,0x2c7128d5,0x2c71281f,0x185);
    uStack_7c = 0x2c712870;
    uStack_80 = 0x2c5e8ede;
    piStack_84 = (int *)0x2c71287d;
    iStack_88 = 0x2c712908;
    iVar11 = 0x187;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c71281f);
    uVar7 = 0x187;
    goto LAB_0c3665d6;
  }
  uStack_7c = 0x2c70ada5;
  uStack_80 = 0x2c5e8ede;
  piStack_84 = (int *)0x2c7127bb;
  iStack_88 = 0x2c7127fd;
  iVar11 = 0x141;
  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
  uVar7 = 0x141;
  iVar6 = 0;
  do {
    uVar16 = CONCAT44(unaff_r5,unaff_r6);
    uVar3 = 0x2c71240e;
LAB_0c3665d8:
    piVar4 = (int *)func_0x0c064b8a(uVar3,uVar7,0);
    do {
      puVar10 = (undefined4 *)(uVar16 >> 0x20);
      iVar13 = (int)uVar16;
      if (-1 < *(int *)(puVar10[0xe] + iVar11 * 4) << 0x1f) {
        *(int *)(puVar10[0xe] + iVar11 * 4) = iVar13 + 4 + (int)unaff_r8;
        iVar9 = *(int *)((int)unaff_r8 + iVar13);
        *piVar4 = iVar11;
        iVar13 = iVar13 + iVar9;
      }
      iVar11 = iVar11 + 1;
LAB_0c367016:
      uVar16 = CONCAT44(puVar10,iVar13);
    } while (iVar11 < (int)puVar10[0xb]);
    iRam200bdc38 = iRam200bdc38 + 1;
    puVar10[0xf] = iRam200bdc38;
LAB_0c367028:
    iVar11 = func_0x0c14afec(puVar10,0x2c71073c,1,0x28);
    if (iVar11 < 0) {
LAB_0c3665fc:
      func_0x0c17e9ec(puVar10);
      puVar10 = (undefined4 *)0x0;
    }
    else {
      *(undefined4 *)(puVar10[0x11] + 0xd4) = 0x2c70ff3c;
      *(undefined4 *)(puVar10[0x11] + 0x8c) = 0x2c71091c;
      *(undefined4 *)(puVar10[0x11] + 0x11c) = 0x2c710720;
      *(undefined **)(puVar10[0x11] + 0x130) = &UNK_0c1d6259;
      *(undefined **)(puVar10[0x11] + 0x178) = &UNK_0c1cab45;
      *(undefined **)(puVar10[0x11] + 0x160) = &UNK_0c1d2d15;
      *(undefined **)(puVar10[0x11] + 400) = &UNK_0c1de8a9;
      puVar10[0x32] = 4;
      puVar10[0x33] = 0x10;
      puVar10[0x34] = 0;
      iVar11 = func_0x0c14ad62(puVar10,0x40);
      puVar10[0x35] = iVar11;
      if (iVar11 == 0) goto LAB_0c3665fc;
      puVar10[0x1c] = 0x40000;
      puVar10[0x1d] = auStack_78;
      puVar10[0x1e] = auStack_40078;
      puVar10[0x20] = 0;
      puVar10[0x21] = 2;
    }
LAB_0c3670a8:
    *(undefined4 **)(iVar6 + 0x10) = puVar10;
    iVar13 = func_0x0c14f148(puVar10);
    iVar9 = *(int *)(iVar6 + 0x10);
    *(int *)(iVar6 + 0x14) = iVar13;
    if (iVar9 == 0) {
      uStack_7c = 0x2c712980;
      uStack_80 = 0x2c5e8ede;
      piStack_84 = (int *)0x2c712995;
      iStack_88 = 0x2c7129ef;
      iVar11 = 0x1a4;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712961);
      uVar7 = 0x1a4;
      uVar16 = CONCAT44(iVar13,iVar9);
LAB_0c3665d6:
      uVar3 = 0x2c70cf71;
      goto LAB_0c3665d8;
    }
    if (iVar13 == 0) {
      uStack_7c = 0x2c712a02;
      uStack_80 = 0x2c5e8ede;
      piStack_84 = (int *)0x2c712995;
      iStack_88 = 0x2c712a18;
      iVar11 = 0x1a5;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712961);
      uVar7 = 0x1a5;
      uVar16 = CONCAT44(iVar13,iVar9);
      goto LAB_0c3665d6;
    }
    *(int *)(iVar9 + 0xd8) = iVar6;
    *(int *)(*(int *)(iVar6 + 0x14) + 0xf8) = iVar6;
    *(undefined4 *)(*(int *)(iVar6 + 0x10) + 0x6c) = 0x7d000;
    iVar11 = *(int *)(iVar6 + 0x10);
    iVar13 = *(int *)(puStack_68 + 4);
    *(int *)(iVar11 + 0x70) = iVar13;
    if (iVar13 != 0) {
      iVar13 = *(int *)(iVar11 + 0x74) - iVar13;
    }
    iVar9 = 0;
    *(int *)(iVar11 + 0x78) = iVar13;
    *(undefined4 *)(*(int *)(iVar6 + 0x10) + 0x18) = *(undefined4 *)(puStack_68 + 8);
    iVar11 = *(int *)(iVar6 + 0x10);
    *(undefined **)(iVar11 + 0xa8) = &UNK_0c3e011d;
    *(undefined **)(iVar11 + 0xac) = &UNK_0c3e0da5;
    *(int *)(iVar11 + 0xb0) = iVar6;
    iVar11 = *(int *)(iVar6 + 0x10);
    *(undefined **)(iVar11 + 0x98) = &UNK_0c3e1151;
    *(undefined4 *)(iVar11 + 0x9c) = 0;
    *(undefined **)(*(int *)(iVar6 + 0x10) + 0xdc) = &UNK_0c3e1351;
    uVar7 = *(undefined4 *)(iVar6 + 0x14);
    uVar15 = func_0x0c14bbb4(uVar7);
    iStack_74 = (int)((ulonglong)uVar15 >> 0x20);
    uStack_70._0_4_ = (int)uVar15;
    puVar5 = (undefined4 *)func_0x0c4916d8(0x84);
    *(undefined1 *)(puVar5 + 6) = 1;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0;
    puVar5[0xe] = 0;
    puVar5[0x11] = 0;
    puVar5[0x12] = 0;
    puVar5[0x14] = 0;
    puVar5[0x15] = 0;
    puVar5[0x16] = 0;
    puVar5[0x17] = 0;
    puVar5[0x18] = uVar7;
    puVar5[0x19] = 0;
    puVar5[0x1a] = 0;
    puVar5[0x1b] = 0;
    puVar5[0x1c] = 0;
    puVar5[0x1d] = 0;
    puVar5[0xf] = 0;
    puVar5[0x10] = puVar5 + 0x11;
    *(undefined1 *)(puVar5 + 0x13) = 0;
    puVar5[0x1e] = 0;
    auStack_5c[3] = uRam2c7148d4;
    uStack_4c = uRam2c7148d8;
    uStack_48 = uRam2c7148dc;
    uStack_44 = uRam2c7148e0;
    uStack_40 = uRam2c7148e4;
    auStack_5c[0] = uRam2c7148e8;
    auStack_5c[1] = uRam2c7148ec;
    auStack_5c[2] = uRam2c7148f0;
    puVar10 = auStack_5c + 3;
LAB_0c366756:
    puVar14 = puVar10 + 1;
    uStack_70._4_4_ = func_0x0c14ea5a(uVar7,*puVar10);
    puVar10 = (undefined4 *)puVar5[0x1a];
    if ((undefined4 *)puVar5[0x1b] <= puVar10) {
      uVar15 = CONCAT44((undefined4 *)puVar5[0x1b],puVar5[0x19]);
      uVar12 = ((int)puVar10 - puVar5[0x19] >> 2) + 1;
      if (uVar12 < 0x40000000) goto LAB_0c366966;
      break;
    }
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = uStack_70._4_4_;
    }
    puVar5[0x1a] = puVar10 + 1;
LAB_0c366774:
    iVar9 = iVar9 + 1;
    puVar10 = puVar14;
    if (iVar9 != 5) goto LAB_0c366756;
    iVar9 = 0;
    puVar10 = auStack_5c;
    do {
      puVar14 = puVar10 + 1;
      uStack_70._4_4_ = func_0x0c14ea5a(uVar7,*puVar10);
      puVar10 = (undefined4 *)puVar5[0x1d];
      if (puVar10 < (undefined4 *)puVar5[0x1e]) {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = uStack_70._4_4_;
        }
        puVar5[0x1d] = puVar10 + 1;
      }
      else {
        iVar11 = (int)puVar10 - puVar5[0x1c] >> 2;
        uVar12 = iVar11 + 1;
        if (0x3fffffff < uVar12) goto LAB_0c366962;
        uVar8 = (int)puVar5[0x1e] - puVar5[0x1c];
        if (uVar8 < 0x7ffffff9) {
          uVar8 = ((int)uVar8 >> 2) << 1;
          if (uVar8 < uVar12) {
            uVar8 = uVar12;
          }
        }
        else {
          uVar8 = 0x3fffffff;
        }
        func_0x0c187df8(&iStack_3c,uVar8,iVar11,puVar5 + 0x1e);
        if (puStack_34 != (undefined4 *)0x0) {
          *puStack_34 = uStack_70._4_4_;
        }
        puStack_34 = puStack_34 + 1;
        func_0x0c187582(puVar5 + 0x1c,&iStack_3c);
        func_0x0c18755e(&iStack_3c);
      }
      iVar9 = iVar9 + 1;
      puVar10 = puVar14;
    } while (iVar9 != 3);
    uVar3 = func_0x0c14ea5a(uVar7,0x2c62996e);
    puVar5[0x1f] = uVar3;
    uVar15 = func_0x0c14ea5a(uVar7,0x2c658cbd);
    puVar5[0x20] = (int)uVar15;
    iVar13 = iStack_74 + 1;
    iVar11 = iVar13;
    if (iVar13 == 0) {
      iVar11 = (int)uStack_70;
    }
    if (iVar13 == 0) {
      *(undefined4 **)(iVar11 + 0x28) = puVar5;
    }
    FUN_0c35baf8(uVar7,(int)((ulonglong)uVar15 >> 0x20),(int)uStack_70,iStack_74);
    FUN_0c35e5e0(1,0x2c712a46,0x2c712a2b,0x105);
    uVar3 = *(undefined4 *)(iVar6 + 0x14);
    *(undefined1 *)(iVar6 + 0x32d) = 1;
    uVar7 = func_0x0c161b94(uVar3,0x2c70e466,&UNK_0c3e027d);
    func_0x0c469b24(uVar3,uVar7,0x2c70caee);
    func_0x0c469b24(uVar3,uVar7,0x2c65e9b8);
    func_0x0c469b24(uVar3,uVar7,0x2c689d58);
    func_0x0c469b24(uVar3,uVar7,0x2c70caf9);
    func_0x0c469afa(uVar3,uVar7,0x2c70f588,4);
    func_0x0c469b24(uVar3,uVar7,0x2c70cb7f);
    func_0x0c469afa(uVar3,uVar7,0x2c70ee88,7);
    func_0x0c469b24(uVar3,uVar7,0x2c70cb86);
    func_0x0c469b24(uVar3,uVar7,0x2c70e477);
    func_0x0c469b24(uVar3,uVar7,0x2c70cb8f);
    func_0x0c469b24(uVar3,uVar7,0x2c62547a);
    func_0x0c469afa(uVar3,uVar7,0x2c70f1a8,1);
    func_0x0c469afa(uVar3,uVar7,0x2c70e4f8,0x15);
    func_0x0c469afa(uVar3,uVar7,0x2c70e728,1);
    func_0x0c469b24(uVar3,uVar7,0x2c6aeb95);
    func_0x0c469afa(uVar3,uVar7,0x2c70e738,0x1c);
    func_0x0c469b24(uVar3,uVar7,0x2c70cb97);
    func_0x0c469b24(uVar3,uVar7,0x2c77a45f);
    func_0x0c469b24(uVar3,uVar7,0x2c6584c1);
    func_0x0c469b24(uVar3,uVar7,0x2c70cbb1);
    func_0x0c469b24(uVar3,uVar7,0x2c623ffc);
    func_0x0c469b24(uVar3,uVar7,0x2c650531);
    func_0x0c469b24(uVar3,uVar7,0x2c70e266);
    func_0x0c469b24(uVar3,uVar7,0x2c70cbba);
    func_0x0c469b24(uVar3,uVar7,0x2c70cbc1);
    iVar11 = iRam200ad9e8;
    iVar13 = *(int *)(iRam200ad9e8 + 4);
    while (iVar11 != 0x200ad9e4) {
      iStack_88 = iVar11 + 0x10;
      FUN_0c35e5e0(3,0x2c712a7e,0x2c712a67,99);
      (**(code **)(iVar11 + 0xc))(uVar3,uVar7);
      iVar11 = iVar13;
      iVar13 = *(int *)(iVar13 + 4);
    }
    iVar9 = *(int *)(iVar6 + 0x14);
    FUN_0c35e5e0(1,0x2c712ac3,0x2c712ab1,0x69);
    iVar13 = FUN_0c354984(iVar9,0x2c7187ce,0xad);
    if (iVar13 != 0) {
      uStack_7c = 0x2c712aec;
      uStack_80 = 0x2c5e8ede;
      piStack_84 = (int *)0x2c712b27;
      iStack_88 = 0x2c712b57;
      iVar11 = 0x6c;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar7 = 0x6c;
      unaff_r8 = (int *)0x200ad9e4;
LAB_0c366950:
      uVar16 = CONCAT44(iVar9,iVar13);
      uVar3 = 0x2c712b6d;
      goto LAB_0c3665d8;
    }
    unaff_r8 = (int *)FUN_0c354984(iVar9,0x2c71503e,0x732);
    if (unaff_r8 != (int *)0x0) {
      uStack_7c = 0x2c712b7f;
      uStack_80 = 0x2c5e8ede;
      piStack_84 = (int *)0x2c712b27;
      iStack_88 = 0x2c712bbe;
      iVar11 = 0x70;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar7 = 0x70;
      goto LAB_0c366950;
    }
    iVar13 = FUN_0c354984(iVar9,0x2c715d03,0x1ae7);
    if (iVar13 != 0) {
      uStack_7c = 0x2c712bd4;
      uStack_80 = 0x2c5e8ede;
      piStack_84 = (int *)0x2c712b27;
      iStack_88 = 0x2c712c0f;
      iVar11 = 0x79;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar7 = 0x79;
      goto LAB_0c366950;
    }
    unaff_r8 = (int *)FUN_0c354984(iVar9,0x2c7177ea,0xfe4);
    if (unaff_r8 != (int *)0x0) {
      uStack_7c = 0x2c712c25;
      uStack_80 = 0x2c5e8ede;
      piStack_84 = (int *)0x2c712b27;
      iStack_88 = 0x2c712c6a;
      iVar11 = 0x82;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar7 = 0x82;
      goto LAB_0c366950;
    }
    iVar13 = FUN_0c354984(iVar9,0x2c714bb7,0x487);
    if (iVar13 != 0) {
      uStack_7c = 0x2c712c80;
      uStack_80 = 0x2c5e8ede;
      piStack_84 = (int *)0x2c712b27;
      iStack_88 = 0x2c712ccd;
      iVar11 = 0x94;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar7 = 0x94;
      goto LAB_0c366950;
    }
    iVar9 = FUN_0c354984(iVar9,0x2c715770,0x593);
    if (iVar9 != 0) {
      uStack_7c = 0x2c712ce3;
      uStack_80 = 0x2c5e8ede;
      piStack_84 = (int *)0x2c712b27;
      iStack_88 = 0x2c712d24;
      iVar11 = 0x9e;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar7 = 0x9e;
      goto LAB_0c366950;
    }
    iVar13 = *(int *)(iVar6 + 0x14);
    FUN_0c35e5e0(1,0x2c712d47,0x2c712d3a,0xa5);
    unaff_r8 = (int *)FUN_0c354984(iVar13,0x2c71887b,0x130f1);
    if (unaff_r8 != (int *)0x0) {
      uStack_7c = 0x2c712d74;
      uStack_80 = 0x2c5e8ede;
      piStack_84 = (int *)0x2c712db3;
      iStack_88 = 0x2c712dde;
      iVar11 = 0xba;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712d3a);
      uVar7 = 0xba;
      goto LAB_0c366950;
    }
    *(undefined1 *)(iVar6 + 0x32d) = 0;
    FUN_0c35e5e0(1,0x2c712df4,0x2c712a2b,0x110);
    uVar16 = func_0x0c14bbb4(*(undefined4 *)(iVar6 + 0x14));
    uVar7 = (undefined4)(uVar16 >> 0x20);
    unaff_r6 = (undefined4)uVar16;
    iStack_88 = 0x2c712e1b;
    uVar15 = func_0x0c1520f8(*(undefined4 *)(iVar6 + 0x14),uVar7,unaff_r6,uVar7);
    iVar11 = (int)((ulonglong)uVar15 >> 0x20);
    *(undefined8 *)(iVar6 + 0x370) = uVar15;
    if (iVar11 == 3) {
      uStack_7c = 0x2c712e3c;
      uStack_80 = 0x2c5e8ede;
      piStack_84 = (int *)0x2c712e72;
      iStack_88 = 0x2c712ec3;
      iVar11 = 0x145;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712e26);
      uVar7 = 0x145;
      goto LAB_0c3665d6;
    }
    iStack_88 = 0x2c70a211;
    uStack_70 = func_0x0c1520f8(*(undefined4 *)(iVar6 + 0x14),iVar11,unaff_r6,uVar7);
    iStack_88 = 0x2c712ed6;
    uVar15 = func_0x0c1520f8(*(undefined4 *)(iVar6 + 0x14));
    iVar11 = (int)((ulonglong)uVar15 >> 0x20);
    *(undefined8 *)(iVar6 + 0x378) = uVar15;
    if (iVar11 == 3) {
      uStack_7c = 0x2c712ee5;
      uStack_80 = 0x2c5e8ede;
      piStack_84 = (int *)0x2c712e72;
      iStack_88 = 0x2c712f1c;
      iVar11 = 0x148;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712e26);
      uVar7 = 0x148;
      goto LAB_0c3665d6;
    }
    FUN_0c35baf8(*(undefined4 *)(iVar6 + 0x14),iVar11,(int)uStack_70,uStack_70._4_4_);
    FUN_0c35baf8(*(undefined4 *)(iVar6 + 0x14),extraout_r1,unaff_r6,uVar7);
    cVar1 = puStack_68[1];
    puStack_68 = (undefined1 *)(iVar6 + 0x360);
    FUN_0c360cf0(iVar6 + 0x360,0x2c70ae31,1);
    FUN_0c360cf0(puStack_68,0x2c712f2f,1);
    if (cVar1 == '\0') {
      FUN_0c360cf0(puStack_68,0x2c712f33,1);
    }
    puStack_68 = auStack_478;
    iStack_3c = 0x400;
    iVar11 = func_0x0c0909f4(0x2c714bab,puStack_68,&iStack_3c);
    if ((iVar11 == 0) && (iStack_3c != 0)) {
      FUN_0c360cf0(iVar6 + 0x354,puStack_68,1);
    }
    *(int *)(param_1 + 0x128) = iVar6;
    iVar6 = func_0x0c09bc3c(iStack_64,iVar6 + 0x2ec,&UNK_0c3e5a8d);
    if (iVar6 == 0) {
      *(int *)(*(int *)(param_1 + 0x128) + 0x2ec) = param_1;
      iVar11 = *(int *)(param_1 + 0x144);
      *(undefined1 *)(param_1 + 300) = 0;
      *(undefined **)(iVar11 + 0x134) = &UNK_0c3e33b5;
      *(int *)(iVar11 + 0x138) = param_1;
      unaff_r5 = (int *)func_0x0c094e58(param_1 + 0x194);
      if (unaff_r5 == (int *)0x0) {
        iVar6 = func_0x0c09bc3c(*(int *)(param_1 + 0x128) + 0x18,param_1 + 0x154,&UNK_0c3e88fd);
        if (iVar6 == 0) {
          *(int *)(param_1 + 0x154) = param_1;
          iVar11 = func_0x0c09bc3c(*(int *)(param_1 + 0x128) + 0x18,param_1 + 0x1d8,&UNK_0c3e5b8d);
          if (iVar11 == 0) {
            *(int *)(param_1 + 0x1d8) = param_1;
            *(undefined4 *)(param_1 + 0x11c) = 1;
            return;
          }
          uStack_7c = 0x2c713068;
          uStack_80 = 0x2c5e8ede;
          piStack_84 = (int *)0x2c7127bb;
          iStack_88 = 0x2c7130b5;
          iVar11 = 0x162;
          FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
          uVar7 = 0x162;
        }
        else {
          uStack_7c = 0x2c712fee;
          uStack_80 = 0x2c5e8ede;
          piStack_84 = (int *)0x2c7127bb;
          iStack_88 = 0x2c713046;
          iVar11 = 0x160;
          FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
          uVar7 = 0x160;
        }
      }
      else {
        uStack_7c = 0x2c712fa1;
        uStack_80 = 0x2c5e8ede;
        piStack_84 = (int *)0x2c7127bb;
        iStack_88 = 0x2c712fcc;
        iVar11 = 0x15f;
        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
        uVar7 = 0x15f;
      }
    }
    else {
      uStack_7c = 0x2c712f38;
      uStack_80 = 0x2c5e8ede;
      piStack_84 = (int *)0x2c7127bb;
      iStack_88 = 0x2c712f7f;
      iVar11 = 0x148;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
      uVar7 = 0x148;
      unaff_r5 = &iStack_88;
    }
  } while( true );
LAB_0c366962:
  uVar15 = func_0x0c064b80();
LAB_0c366966:
  uVar8 = (int)((ulonglong)uVar15 >> 0x20) - (int)uVar15;
  if (uVar8 < 0x7ffffff9) {
    uVar8 = ((int)uVar8 >> 2) << 1;
    if (uVar8 < uVar12) {
      uVar8 = uVar12;
    }
  }
  else {
    uVar8 = 0x3fffffff;
  }
  func_0x0c187df8(&iStack_3c,uVar8);
  if (puStack_34 != (undefined4 *)0x0) {
    *puStack_34 = uStack_70._4_4_;
  }
  puStack_34 = puStack_34 + 1;
  func_0x0c187582(puVar5 + 0x19,&iStack_3c);
  func_0x0c18755e(&iStack_3c);
  goto LAB_0c366774;
}


