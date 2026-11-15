//  @ 0xc36713c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c36713c(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 undefined4 *param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int unaff_r4;
  undefined4 *unaff_r5;
  int iVar13;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar14;
  undefined4 *puVar15;
  int unaff_r11;
  bool bVar16;
  undefined8 uVar17;
  undefined1 auStack_3f0 [1008];
  
  *(undefined4 *)(unaff_r4 + 0x274) = param_4;
  *(undefined1 *)(unaff_r4 + 0x278) = 9;
  *(undefined4 *)(unaff_r4 + 0x29c) = 8;
  *(int **)(unaff_r4 + 0x284) = param_2;
  *param_2 = unaff_r4 + 0x280;
  uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r4 + 0x260) = 8;
  *(undefined4 *)(unaff_r4 + 0x238) = uVar7;
  *(undefined1 *)(unaff_r4 + 0x23c) = 6;
  uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
  *(int *)(unaff_r4 + 0x248) = unaff_r4 + 0x280;
  *(undefined4 *)(unaff_r4 + 0x1fc) = uVar7;
  *(undefined4 *)(unaff_r4 + 0x224) = 8;
  *(int *)(unaff_r4 + 0x208) = unaff_r4 + 0x20;
  *(int *)(unaff_r4 + 0x20c) = unaff_r4 + 0x244;
  *(undefined4 *)(unaff_r4 + 0x298) = param_1;
  *(undefined4 *)(unaff_r4 + 0x2a0) = param_1;
  *(int *)(unaff_r4 + 0x280) = unaff_r4 + 0x244;
  *(undefined4 *)(unaff_r4 + 0x25c) = param_1;
  *(undefined4 *)(unaff_r4 + 0x264) = param_1;
  *(undefined1 *)(unaff_r4 + 0x200) = 2;
  *(undefined4 *)(unaff_r4 + 0x220) = param_1;
  *(undefined4 *)(unaff_r4 + 0x228) = param_1;
  uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
  *(int *)(unaff_r4 + 0x270) = unaff_r4;
  *(int *)(unaff_r4 + 0x234) = unaff_r4;
  *(int *)(unaff_r4 + 0x244) = unaff_r4 + 0x208;
  *(int *)(unaff_r4 + 0x24) = unaff_r4 + 0x208;
  *(int *)(unaff_r4 + 0x1f8) = unaff_r4;
  puVar5 = (undefined4 *)func_0x0c09bc3c(uVar7,unaff_r4 + 0x2ac,&UNK_0c3e1401);
  if (puVar5 == (undefined4 *)0x0) {
    *(int *)(unaff_r4 + 0x2ac) = unaff_r4;
    unaff_r6 = func_0x0c094e58(unaff_r4 + 0x33c);
    if (unaff_r6 == 0) {
      puVar5 = (undefined4 *)(unaff_r7 + 0x3c);
      func_0x0c4349c0(puVar5,0,0x10);
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      *(undefined4 *)(unaff_r7 + 0x44) = 0xffffffff;
      unaff_r5 = (undefined4 *)func_0x0c14bcd8(puVar5,0xe0);
      if (unaff_r5 == (undefined4 *)0x0) goto LAB_0c3670a8;
      func_0x0c4349c0(unaff_r5,0,0xe0);
      uVar11 = uRam2c70fd28;
      uVar2 = uRam2c70fd24;
      uVar7 = uRam2c70fd20;
      *unaff_r5 = uRam2c70fd1c;
      unaff_r5[1] = uVar7;
      unaff_r5[2] = uVar2;
      unaff_r5[3] = uVar11;
      uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar2 = *(undefined4 *)(unaff_r7 + 0x44);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x48);
      unaff_r5[4] = *puVar5;
      unaff_r5[5] = uVar7;
      unaff_r5[6] = uVar2;
      unaff_r5[7] = uVar11;
      unaff_r5[0x1b] = 0x40000;
      unaff_r5[0x12] = unaff_r5 + 0x12;
      unaff_r5[0x13] = unaff_r5 + 0x12;
      unaff_r5[0x14] = unaff_r5 + 0x14;
      unaff_r5[0x15] = unaff_r5 + 0x14;
      unaff_r5[0x16] = unaff_r5 + 0x16;
      unaff_r5[0x17] = unaff_r5 + 0x16;
      unaff_r5[0x28] = unaff_r5 + 0x28;
      unaff_r5[0x29] = unaff_r5 + 0x28;
      unaff_r5[9] = 0x400;
      unaff_r5[10] = 0x714;
      unaff_r5[0xb] = 0x95e;
      unaff_r5[0xc] = 0x800;
      *(undefined1 *)(unaff_r5 + 0x1a) = 0;
      unaff_r5[0xf] = 0x30f;
      iVar12 = func_0x0c14ad1c(unaff_r5,0x1000);
      unaff_r5[0xd] = iVar12;
      if (iVar12 == 0) goto LAB_0c367028;
      func_0x0c4349f0(iVar12,0x2c72b980,unaff_r5[9] << 2);
      puVar5 = (undefined4 *)unaff_r5[9];
      iVar12 = func_0x0c14ad1c(unaff_r5,unaff_r5[0xb] << 2);
      unaff_r5[0xe] = iVar12;
      if (iVar12 == 0) goto LAB_0c367028;
      func_0x0c4349f0(iVar12,(int)puVar5 * 4 + 0x2c72b980,unaff_r5[0xb] << 2);
      iVar12 = (int)puVar5 * 4 + 0x14 + unaff_r5[0xb] * 4;
      uVar7 = *(undefined4 *)(iVar12 + 0x2c72b96c);
      *(undefined4 *)(unaff_r7 + 0xc) = uVar7;
      puVar5 = (undefined4 *)func_0x0c14ad1c(unaff_r5,uVar7);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c367028;
      func_0x0c4349f0(puVar5,iVar12 + 0x2c72b970,*(undefined4 *)(unaff_r7 + 0xc));
      piVar3 = (int *)0x200bdc38;
      iVar12 = 0;
      goto LAB_0c367016;
    }
    param_7 = func_0x0c090b8c();
    param_5 = 0x2c71281f;
    param_6 = (undefined4 *)unaff_r6;
    FUN_0c35e5e0(3,0x2c71291b,0x2c71281f,0x18d);
    param_8 = 0x2c712870;
    param_7 = 0x2c5e8ede;
    param_6 = (undefined4 *)0x2c71287d;
    param_5 = 0x2c71294e;
    iVar12 = 399;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c71281f);
    uVar7 = 399;
  }
  else {
    param_7 = func_0x0c090b8c();
    param_5 = 0x2c71281f;
    param_6 = puVar5;
    FUN_0c35e5e0(3,0x2c7128d5,0x2c71281f,0x185);
    param_8 = 0x2c712870;
    param_7 = 0x2c5e8ede;
    param_6 = (undefined4 *)0x2c71287d;
    param_5 = 0x2c712908;
    iVar12 = 0x187;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c71281f);
    uVar7 = 0x187;
  }
LAB_0c3665d6:
  uVar2 = 0x2c70cf71;
LAB_0c3665d8:
  do {
    piVar3 = (int *)func_0x0c064b8a(uVar2,uVar7);
    do {
      if (-1 < *(int *)(unaff_r5[0xe] + iVar12 * 4) << 0x1f) {
        *(int *)(unaff_r5[0xe] + iVar12 * 4) = unaff_r6 + 4 + (int)puVar5;
        iVar8 = *(int *)((int)puVar5 + unaff_r6);
        *piVar3 = iVar12;
        unaff_r6 = unaff_r6 + iVar8;
      }
      iVar12 = iVar12 + 1;
LAB_0c367016:
    } while (iVar12 < (int)unaff_r5[0xb]);
    iRam200bdc38 = iRam200bdc38 + 1;
    unaff_r5[0xf] = iRam200bdc38;
LAB_0c367028:
    iVar12 = func_0x0c14afec(unaff_r5,0x2c71073c,1,0x28);
    if (iVar12 < 0) {
LAB_0c3665fc:
      func_0x0c17e9ec(unaff_r5);
      unaff_r5 = (undefined4 *)0x0;
    }
    else {
      *(undefined4 *)(unaff_r5[0x11] + 0xd4) = 0x2c70ff3c;
      *(undefined4 *)(unaff_r5[0x11] + 0x8c) = 0x2c71091c;
      *(undefined4 *)(unaff_r5[0x11] + 0x11c) = 0x2c710720;
      *(undefined **)(unaff_r5[0x11] + 0x130) = &UNK_0c1d6259;
      *(undefined **)(unaff_r5[0x11] + 0x178) = &UNK_0c1cab45;
      *(undefined **)(unaff_r5[0x11] + 0x160) = &UNK_0c1d2d15;
      *(undefined **)(unaff_r5[0x11] + 400) = &UNK_0c1de8a9;
      unaff_r5[0x32] = 4;
      unaff_r5[0x33] = 0x10;
      unaff_r5[0x34] = 0;
      iVar12 = func_0x0c14ad62(unaff_r5,0x40);
      unaff_r5[0x35] = iVar12;
      if (iVar12 == 0) goto LAB_0c3665fc;
      unaff_r5[0x1c] = 0x40000;
      unaff_r5[0x1d] = unaff_r7;
      unaff_r5[0x1e] = unaff_r7 + -0x40000;
      unaff_r5[0x20] = 0;
      unaff_r5[0x21] = 2;
    }
LAB_0c3670a8:
    *(undefined4 **)(unaff_r4 + 0x10) = unaff_r5;
    unaff_r5 = (undefined4 *)func_0x0c14f148(unaff_r5);
    unaff_r6 = *(int *)(unaff_r4 + 0x10);
    *(undefined4 **)(unaff_r4 + 0x14) = unaff_r5;
    if (unaff_r6 == 0) {
      param_8 = 0x2c712980;
      param_7 = 0x2c5e8ede;
      param_6 = (undefined4 *)0x2c712995;
      param_5 = 0x2c7129ef;
      iVar12 = 0x1a4;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712961);
      uVar7 = 0x1a4;
      goto LAB_0c3665d6;
    }
    if (unaff_r5 == (undefined4 *)0x0) {
      param_8 = FUN_0c36666e;
      param_7 = 0x2c5e8ede;
      param_6 = (undefined4 *)0x2c712995;
      param_5 = 0x2c712a18;
      iVar12 = 0x1a5;
      FUN_0c35e5e0(3,_FUN_0c366648,uRam0c366674);
      uVar7 = 0x1a5;
      goto LAB_0c3665d6;
    }
    *(int *)(unaff_r6 + 0xd8) = unaff_r4;
    *(int *)(*(int *)(unaff_r4 + 0x14) + 0xf8) = unaff_r4;
    *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x6c) = 0x7d000;
    iVar12 = *(int *)(unaff_r4 + 0x10);
    iVar8 = *(int *)(*(int *)(unaff_r7 + 0x10) + 4);
    *(int *)(iVar12 + 0x70) = iVar8;
    if (iVar8 != 0) {
      iVar8 = *(int *)(iVar12 + 0x74) - iVar8;
    }
    iVar13 = 0;
    *(int *)(iVar12 + 0x78) = iVar8;
    *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x18) =
         *(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 8);
    iVar12 = *(int *)(unaff_r4 + 0x10);
    *(undefined **)(iVar12 + 0xa8) = &UNK_0c3e011d;
    *(undefined **)(iVar12 + 0xac) = &UNK_0c3e0da5;
    *(int *)(iVar12 + 0xb0) = unaff_r4;
    iVar12 = *(int *)(unaff_r4 + 0x10);
    *(undefined **)(iVar12 + 0x98) = &UNK_0c3e1151;
    *(undefined4 *)(iVar12 + 0x9c) = 0;
    *(undefined **)(*(int *)(unaff_r4 + 0x10) + 0xdc) = &UNK_0c3e1351;
    uVar14 = *(undefined4 *)(unaff_r4 + 0x14);
    uVar17 = func_0x0c14bbb4(uVar14);
    *(int *)(unaff_r7 + 4) = (int)((ulonglong)uVar17 >> 0x20);
    *(int *)(unaff_r7 + 8) = (int)uVar17;
    puVar4 = (undefined4 *)func_0x0c4916d8(0x84);
    *(undefined1 *)(puVar4 + 6) = 1;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[0x11] = 0;
    puVar4[0x12] = 0;
    puVar4[0x14] = 0;
    puVar4[0x15] = 0;
    puVar4[0x16] = 0;
    puVar4[0x17] = 0;
    puVar4[0x18] = uVar14;
    puVar4[0x19] = 0;
    puVar4[0x1a] = 0;
    puVar4[0x1b] = 0;
    puVar4[0x1c] = 0;
    puVar4[0x1d] = 0;
    puVar4[0xf] = 0;
    puVar4[0x10] = puVar4 + 0x11;
    *(undefined1 *)(puVar4 + 0x13) = 0;
    puVar4[0x1e] = 0;
    uVar11 = uRam2c7148e0;
    uVar2 = uRam2c7148dc;
    uVar7 = uRam2c7148d8;
    *(undefined4 *)(unaff_r7 + 0x28) = uRam2c7148d4;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar11;
    *(undefined4 *)(unaff_r7 + 0x38) = uRam2c7148e4;
    uVar2 = uRam2c7148f0;
    uVar7 = uRam2c7148ec;
    *(undefined4 *)(unaff_r7 + 0x1c) = uRam2c7148e8;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
    puVar5 = (undefined4 *)(unaff_r7 + 0x28);
LAB_0c366756:
    puVar15 = puVar5 + 1;
    uVar7 = func_0x0c14ea5a(uVar14,*puVar5);
    puVar9 = (undefined4 *)puVar4[0x1a];
    puVar5 = (undefined4 *)puVar4[0x1b];
    *(undefined4 *)(unaff_r7 + 0xc) = uVar7;
    if (puVar5 <= puVar9) {
      uVar17 = CONCAT44(puVar5,puVar4[0x19]);
      uVar10 = ((int)puVar9 - puVar4[0x19] >> 2) + 1;
      if (uVar10 < 0x40000000) goto LAB_0c366966;
      break;
    }
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = uVar7;
    }
    puVar4[0x1a] = puVar9 + 1;
LAB_0c366774:
    iVar13 = iVar13 + 1;
    puVar5 = puVar15;
    if (iVar13 != 5) goto LAB_0c366756;
    iVar13 = 0;
    puVar5 = (undefined4 *)(unaff_r7 + 0x1c);
    do {
      puVar15 = puVar5 + 1;
      uVar7 = func_0x0c14ea5a(uVar14,*puVar5);
      puVar9 = (undefined4 *)puVar4[0x1d];
      puVar5 = (undefined4 *)puVar4[0x1e];
      *(undefined4 *)(unaff_r7 + 0xc) = uVar7;
      if (puVar9 < puVar5) {
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = uVar7;
        }
        puVar4[0x1d] = puVar9 + 1;
      }
      else {
        iVar12 = (int)puVar9 - puVar4[0x1c] >> 2;
        uVar10 = iVar12 + 1;
        if (0x3fffffff < uVar10) goto LAB_0c366962;
        uVar6 = (int)puVar5 - puVar4[0x1c];
        if (uVar6 < 0x7ffffff9) {
          uVar6 = ((int)uVar6 >> 2) << 1;
          if (uVar6 < uVar10) {
            uVar6 = uVar10;
          }
        }
        else {
          uVar6 = 0x3fffffff;
        }
        func_0x0c187df8(unaff_r7 + 0x3c,uVar6,iVar12,puVar4 + 0x1e);
        if (*(undefined4 **)(unaff_r7 + 0x44) != (undefined4 *)0x0) {
          **(undefined4 **)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0xc);
        }
        *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + 4;
        func_0x0c187582(puVar4 + 0x1c,unaff_r7 + 0x3c);
        func_0x0c18755e(unaff_r7 + 0x3c);
      }
      iVar13 = iVar13 + 1;
      puVar5 = puVar15;
    } while (iVar13 != 3);
    uVar7 = func_0x0c14ea5a(uVar14,0x2c62996e);
    puVar4[0x1f] = uVar7;
    uVar17 = func_0x0c14ea5a(uVar14,0x2c658cbd);
    puVar4[0x20] = (int)uVar17;
    iVar12 = *(int *)(unaff_r7 + 4) + 1;
    bVar16 = iVar12 == 0;
    if (bVar16) {
      iVar12 = *(int *)(unaff_r7 + 8);
    }
    if (bVar16) {
      *(undefined4 **)(iVar12 + 0x28) = puVar4;
    }
    FUN_0c35baf8(uVar14,(int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)(unaff_r7 + 8),
                 *(undefined4 *)(unaff_r7 + 4));
    FUN_0c35e5e0(1,0x2c712a46,0x2c712a2b,0x105);
    uVar2 = *(undefined4 *)(unaff_r4 + 0x14);
    *(undefined1 *)(unaff_r4 + 0x32d) = 1;
    uVar7 = func_0x0c161b94(uVar2,0x2c70e466,&UNK_0c3e027d);
    func_0x0c469b24(uVar2,uVar7,0x2c70caee);
    func_0x0c469b24(uVar2,uVar7,0x2c65e9b8);
    func_0x0c469b24(uVar2,uVar7,0x2c689d58);
    func_0x0c469b24(uVar2,uVar7,0x2c70caf9);
    func_0x0c469afa(uVar2,uVar7,_FUN_0c3669e4,4);
    func_0x0c469b24(uVar2,uVar7,0x2c70cb7f);
    func_0x0c469afa(uVar2,uVar7,0x2c70ee88,7);
    func_0x0c469b24(uVar2,uVar7,0x2c70cb86);
    func_0x0c469b24(uVar2,uVar7,0x2c70e477);
    func_0x0c469b24(uVar2,uVar7,_FUN_0c3669f8);
    func_0x0c469b24(uVar2,uVar7,uRam0c3669fc);
    func_0x0c469afa(uVar2,uVar7,0x2c70f1a8,1);
    func_0x0c469afa(uVar2,uVar7,0x2c70e4f8,0x15);
    func_0x0c469afa(uVar2,uVar7,0x2c70e728,1);
    func_0x0c469b24(uVar2,uVar7,_FUN_0c366a0c);
    func_0x0c469afa(uVar2,uVar7,0x2c70e738,0x1c);
    func_0x0c469b24(uVar2,uVar7,0x2c70cb97);
    func_0x0c469b24(uVar2,uVar7,0x2c77a45f);
    func_0x0c469b24(uVar2,uVar7,0x2c6584c1);
    func_0x0c469b24(uVar2,uVar7,0x2c70cbb1);
    func_0x0c469b24(uVar2,uVar7,0x2c623ffc);
    func_0x0c469b24(uVar2,uVar7,0x2c650531);
    func_0x0c469b24(uVar2,uVar7,0x2c70e266);
    func_0x0c469b24(uVar2,uVar7,0x2c70cbba);
    func_0x0c469b24(uVar2,uVar7,0x2c70cbc1);
    iVar12 = iRam200ad9e8;
    iVar8 = *(int *)(iRam200ad9e8 + 4);
    while (iVar12 != 0x200ad9e4) {
      param_5 = iVar12 + 0x10;
      FUN_0c35e5e0(3,0x2c712a7e,0x2c712a67,99);
      (**(code **)(iVar12 + 0xc))(uVar2,uVar7);
      iVar12 = iVar8;
      iVar8 = *(int *)(iVar8 + 4);
    }
    unaff_r5 = *(undefined4 **)(unaff_r4 + 0x14);
    FUN_0c35e5e0(1,0x2c712ac3,0x2c712ab1,0x69);
    unaff_r6 = FUN_0c354984(unaff_r5,0x2c7187ce,0xad);
    if (unaff_r6 != 0) {
      param_8 = 0x2c712aec;
      param_7 = 0x2c5e8ede;
      param_6 = (undefined4 *)0x2c712b27;
      param_5 = 0x2c712b57;
      iVar12 = 0x6c;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar7 = 0x6c;
      puVar5 = (undefined4 *)0x200ad9e4;
LAB_0c366950:
      uVar2 = 0x2c712b6d;
      goto LAB_0c3665d8;
    }
    puVar5 = (undefined4 *)FUN_0c354984(unaff_r5,0x2c71503e,0x732);
    if (puVar5 != (undefined4 *)0x0) {
      param_8 = 0x2c712b7f;
      param_7 = 0x2c5e8ede;
      param_6 = (undefined4 *)0x2c712b27;
      param_5 = 0x2c712bbe;
      iVar12 = 0x70;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar7 = 0x70;
      goto LAB_0c366950;
    }
    unaff_r6 = FUN_0c354984(unaff_r5,0x2c715d03,0x1ae7);
    if (unaff_r6 != 0) {
      param_8 = 0x2c712bd4;
      param_7 = 0x2c5e8ede;
      param_6 = (undefined4 *)0x2c712b27;
      param_5 = 0x2c712c0f;
      iVar12 = 0x79;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar7 = 0x79;
      goto LAB_0c366950;
    }
    puVar5 = (undefined4 *)FUN_0c354984(unaff_r5,0x2c7177ea,0xfe4);
    if (puVar5 != (undefined4 *)0x0) {
      param_8 = 0x2c712c25;
      param_7 = 0x2c5e8ede;
      param_6 = (undefined4 *)0x2c712b27;
      param_5 = 0x2c712c6a;
      iVar12 = 0x82;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar7 = 0x82;
      goto LAB_0c366950;
    }
    unaff_r6 = FUN_0c354984(unaff_r5,0x2c714bb7,0x487);
    if (unaff_r6 != 0) {
      param_8 = 0x2c712c80;
      param_7 = 0x2c5e8ede;
      param_6 = (undefined4 *)0x2c712b27;
      param_5 = 0x2c712ccd;
      iVar12 = 0x94;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar7 = 0x94;
      goto LAB_0c366950;
    }
    unaff_r5 = (undefined4 *)FUN_0c354984(unaff_r5,0x2c715770,0x593);
    if (unaff_r5 != (undefined4 *)0x0) {
      param_8 = 0x2c712ce3;
      param_7 = 0x2c5e8ede;
      param_6 = (undefined4 *)0x2c712b27;
      param_5 = 0x2c712d24;
      iVar12 = 0x9e;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar7 = 0x9e;
      goto LAB_0c366950;
    }
    unaff_r6 = *(int *)(unaff_r4 + 0x14);
    FUN_0c35e5e0(1,0x2c712d47,0x2c712d3a,0xa5);
    puVar5 = (undefined4 *)FUN_0c354984(unaff_r6,0x2c71887b,0x130f1);
    if (puVar5 != (undefined4 *)0x0) {
      param_8 = 0x2c712d74;
      param_7 = 0x2c5e8ede;
      param_6 = (undefined4 *)0x2c712db3;
      param_5 = 0x2c712dde;
      iVar12 = 0xba;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712d3a);
      uVar7 = 0xba;
      goto LAB_0c366950;
    }
    *(undefined1 *)(unaff_r4 + 0x32d) = 0;
    FUN_0c35e5e0(1,0x2c712df4,0x2c712a2b,0x110);
    uVar17 = func_0x0c14bbb4(*(undefined4 *)(unaff_r4 + 0x14));
    unaff_r5 = (undefined4 *)((ulonglong)uVar17 >> 0x20);
    unaff_r6 = (int)uVar17;
    param_5 = 0x2c712e1b;
    uVar17 = func_0x0c1520f8(*(undefined4 *)(unaff_r4 + 0x14),unaff_r5,unaff_r6,unaff_r5);
    iVar12 = (int)((ulonglong)uVar17 >> 0x20);
    *(undefined8 *)(unaff_r4 + 0x370) = uVar17;
    if (iVar12 == 3) {
      param_8 = 0x2c712e3c;
      param_7 = 0x2c5e8ede;
      param_6 = (undefined4 *)0x2c712e72;
      param_5 = 0x2c712ec3;
      iVar12 = 0x145;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712e26);
      uVar7 = 0x145;
      goto LAB_0c3665d6;
    }
    param_5 = 0x2c70a211;
    uVar17 = func_0x0c1520f8(*(undefined4 *)(unaff_r4 + 0x14),iVar12,unaff_r6,unaff_r5);
    param_5 = 0x2c712ed6;
    uVar7 = *(undefined4 *)(unaff_r4 + 0x14);
    *(undefined8 *)(unaff_r7 + 8) = uVar17;
    uVar17 = func_0x0c1520f8(uVar7);
    iVar12 = (int)((ulonglong)uVar17 >> 0x20);
    uVar7 = *(undefined4 *)(unaff_r7 + 8);
    uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
    *(undefined8 *)(unaff_r4 + 0x378) = uVar17;
    if (iVar12 == 3) goto code_r0x0c366ca2;
    FUN_0c35baf8(*(undefined4 *)(unaff_r4 + 0x14),iVar12,uVar7,uVar2);
    FUN_0c35baf8(*(undefined4 *)(unaff_r4 + 0x14),extraout_r1,unaff_r6,unaff_r5);
    cVar1 = *(char *)(*(int *)(unaff_r7 + 0x10) + 1);
    *(int *)(unaff_r7 + 0x10) = unaff_r4 + 0x360;
    FUN_0c360cf0(unaff_r4 + 0x360,0x2c70ae31,1);
    FUN_0c360cf0(*(undefined4 *)(unaff_r7 + 0x10),0x2c712f2f,1);
    if (cVar1 == '\0') {
      FUN_0c360cf0(*(undefined4 *)(unaff_r7 + 0x10),0x2c712f33,1);
    }
    *(undefined4 *)(unaff_r7 + 0x3c) = 0x400;
    *(undefined1 **)(unaff_r7 + 0x10) = auStack_3f0;
    iVar12 = func_0x0c0909f4(0x2c714bab,auStack_3f0,unaff_r7 + 0x3c);
    if (iVar12 == 0) {
      if (*(int *)(unaff_r7 + 0x3c) != 0) {
        FUN_0c360cf0(unaff_r4 + 0x354,*(undefined4 *)(unaff_r7 + 0x10),1);
      }
    }
    *(int *)(unaff_r11 + 0x128) = unaff_r4;
    unaff_r4 = func_0x0c09bc3c(*(undefined4 *)(unaff_r7 + 0x14),unaff_r4 + 0x2ec,&UNK_0c3e5a8d);
    if (unaff_r4 == 0) {
      *(int *)(*(int *)(unaff_r11 + 0x128) + 0x2ec) = unaff_r11;
      iVar12 = *(int *)(unaff_r11 + 0x144);
      *(undefined1 *)(unaff_r11 + 300) = 0;
      *(undefined **)(iVar12 + 0x134) = &UNK_0c3e33b5;
      *(int *)(iVar12 + 0x138) = unaff_r11;
      unaff_r5 = (undefined4 *)func_0x0c094e58(unaff_r11 + 0x194);
      if (unaff_r5 == (undefined4 *)0x0) {
        unaff_r4 = func_0x0c09bc3c(*(int *)(unaff_r11 + 0x128) + 0x18,unaff_r11 + 0x154,
                                   &UNK_0c3e88fd);
        if (unaff_r4 == 0) {
          *(int *)(unaff_r11 + 0x154) = unaff_r11;
          iVar12 = func_0x0c09bc3c(*(int *)(unaff_r11 + 0x128) + 0x18,unaff_r11 + 0x1d8,
                                   &UNK_0c3e5b8d);
          if (iVar12 == 0) {
            *(int *)(unaff_r11 + 0x1d8) = unaff_r11;
            *(undefined4 *)(unaff_r11 + 0x11c) = 1;
            return;
          }
          param_8 = 0x2c713068;
          param_7 = 0x2c5e8ede;
          param_6 = (undefined4 *)0x2c7127bb;
          param_5 = 0x2c7130b5;
          iVar12 = 0x162;
          FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
          uVar7 = 0x162;
        }
        else {
          param_8 = 0x2c712fee;
          param_7 = 0x2c5e8ede;
          param_6 = (undefined4 *)0x2c7127bb;
          param_5 = 0x2c713046;
          iVar12 = 0x160;
          FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
          uVar7 = 0x160;
        }
      }
      else {
        param_8 = 0x2c712fa1;
        param_7 = 0x2c5e8ede;
        param_6 = (undefined4 *)0x2c7127bb;
        param_5 = 0x2c712fcc;
        iVar12 = 0x15f;
        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
        uVar7 = 0x15f;
      }
    }
    else {
      param_8 = _FUN_0c366ee4;
      param_7 = 0x2c5e8ede;
      param_6 = (undefined4 *)0x2c7127bb;
      param_5 = 0x2c712f7f;
      iVar12 = 0x148;
      FUN_0c35e5e0(3,0x2c6aaf8d,uRam0c366ee8);
      uVar7 = 0x148;
      unaff_r5 = (undefined4 *)register0x00000054;
    }
    uVar2 = 0x2c71240e;
  } while( true );
LAB_0c366962:
  uVar17 = func_0x0c064b80();
LAB_0c366966:
  uVar6 = (int)((ulonglong)uVar17 >> 0x20) - (int)uVar17;
  if (uVar6 < 0x7ffffff9) {
    uVar6 = ((int)uVar6 >> 2) << 1;
    if (uVar6 < uVar10) {
      uVar6 = uVar10;
    }
  }
  else {
    uVar6 = 0x3fffffff;
  }
  func_0x0c187df8(unaff_r7 + 0x3c,uVar6);
  if (*(undefined4 **)(unaff_r7 + 0x44) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0xc);
  }
  *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + 4;
  func_0x0c187582(puVar4 + 0x19,unaff_r7 + 0x3c);
  func_0x0c18755e(unaff_r7 + 0x3c);
  goto LAB_0c366774;
code_r0x0c366ca2:
  param_8 = 0x2c712ee5;
  param_7 = 0x2c5e8ede;
  param_6 = (undefined4 *)0x2c712e72;
  param_5 = 0x2c712f1c;
  iVar12 = 0x148;
  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712e26);
  uVar7 = 0x148;
  goto LAB_0c3665d6;
}


