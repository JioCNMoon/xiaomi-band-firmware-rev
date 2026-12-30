// FUN_0c5a2c94 @ 0xc5a2c94  (thumb)

void FUN_0c5a2c94(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined4 uVar20;
  int iVar21;
  int iStack_11c;
  uint uStack_118;
  int iStack_100;
  int iStack_fc;
  uint uStack_f0;
  uint uStack_d0;
  uint uStack_cc;
  uint uStack_c8;
  uint auStack_b8 [4];
  undefined4 auStack_a8 [16];
  undefined4 auStack_68 [17];
  
  iVar13 = param_3;
  FUN_0c130d20(6,0x2cbe5d34,0x2cb8d474,0x2cd3ddd4,param_3);
  *(int *)(param_1 + 0x3c) = param_3;
  iRam2011f8e8 = func_0x0c4c7a40(0x40);
  if (iRam2011f8e8 == 0) {
    FUN_0c130d20(6,0x2cbe5d48,0x2cb8d474,0x2cd3ddd4,iVar13);
    return;
  }
  func_0x0c4c9520(iRam2011f8e8,0,0x40);
  if (param_3 == 0xc) {
    uVar1 = FUN_0c125c38(0x2cbe5d10);
    uRam2011f8f4 = 2;
    uVar20 = 3;
    iStack_11c = 1;
  }
  else if (param_3 == 0xd) {
    uVar1 = FUN_0c125c38(0x2cbe5d18);
    uRam2011f8f4 = 3;
    uVar20 = 4;
    iStack_11c = 2;
  }
  else {
    uVar1 = FUN_0c125c38(0x2cbe5d20);
    uRam2011f8f4 = 4;
    uVar20 = 5;
    iStack_11c = 3;
  }
  iVar13 = iRam2011f8e8;
  uVar1 = FUN_0c40a6c4(param_2,uVar1,1,0,0);
  *(undefined4 *)(iVar13 + 0xc) = uVar1;
  func_0x0c4c93c0(param_2,0x20,0);
  FUN_0c40a9a4(*(undefined4 *)(iRam2011f8e8 + 0xc),0xffffff);
  FUN_0c99c714(param_2,1);
  func_0x0c4c91b0(param_2,0x10);
  uVar1 = FUN_0c9a7244(param_2);
  func_0x0c4c8628(uVar1,0x150,0x1a8);
  func_0x0c4c89c0(uVar1,0,0);
  func_0x0c4c7c60(uVar1,0,0);
  func_0x0c4c80a0(uVar1,0,0);
  func_0x0c4c93c0(uVar1,0,0);
  func_0x0c4c93c0(uVar1,0x28,0);
  uStack_f0 = uStack_f0 & 0xff000000;
  func_0x0c4c8cb8(uVar1,uStack_f0,0);
  func_0x0c4c8770(uVar1,0,0);
  func_0x0c4c83f8(uVar1,0,0);
  func_0x0c4c9188(uVar1,2,0,0x38);
  iRam2011f8ec = FUN_0c5fcba8(iStack_11c,0x2011f8f0);
  if (iRam2011f8ec < 1) {
    FUN_0c130d20(6,0x2cbe5d80,0x2cb8d474,0x2cd3ddd4);
    return;
  }
  FUN_0c130d20(6,0x2cbe5da8,0x2cbe5d9c,0x2cd3ddd4,iRam2011f8f0);
  FUN_0c130d20(6,0x2cbe5dcc,0x2cbe5d9c,0x2cd3ddd4,iRam2011f8ec);
  if (param_3 < 0xe) {
    if (0xb < param_3) {
      Final_Punctuation(uRam2011f8f4);
      if (0 < iRam2011f8ec) {
        uStack_118 = 0;
        do {
          iVar13 = iRam2011f8e8;
          iVar10 = uStack_118 * 0x15c + iRam2011f8f0;
          uVar2 = FUN_0c566a44(uVar1);
          iVar7 = uStack_118 + 4;
          iVar15 = iRam2011f8e8 + uStack_118 * 4;
          *(undefined4 *)(iVar13 + iVar7 * 4) = uVar2;
          iVar12 = uStack_118 * 4;
          uVar2 = FUN_0c98a9e0(*(undefined4 *)(iVar15 + 0x10));
          *(undefined4 *)(iVar15 + 0x1c) = uVar2;
          iVar16 = uStack_118 + 6;
          func_0x0c4c9160(*(undefined4 *)(iRam2011f8e8 + iVar16 * 4 + 4),0);
          auStack_68[0] = CONCAT13(auStack_68[0]._3_1_,0xff2750);
          FUN_0c5661ac(*(undefined4 *)(iRam2011f8e8 + iVar12 + 0x10),
                       *(undefined4 *)(iRam2011f8e8 + iVar12 + 0x1c),auStack_68[0]);
          func_0x0c4c8ef0(*(undefined4 *)(iRam2011f8e8 + iVar12 + 0x1c),
                          *(undefined4 *)(iRam2011f8e8 + iVar12 + 0x10),1,0x14,0x10);
          iVar13 = iVar16 * 4;
          FUN_0c98abcc(*(undefined4 *)(iRam2011f8e8 + iVar13 + 4),2,0,9);
          FUN_0c98ae7c(*(undefined4 *)(iRam2011f8e8 + iVar13 + 4),2,0,0,2,2,1,0x32);
          FUN_0c98ae7c(*(undefined4 *)(iRam2011f8e8 + iVar13 + 4),1,0,0,2,2,0,0x40);
          func_0x0c4c8960(*(undefined4 *)(iRam2011f8e8 + iVar13 + 4),0x80000);
          func_0x0c4c83f0(*(undefined4 *)(iRam2011f8e8 + iVar13 + 4),&UNK_0c6614bd,0x1d,iVar10);
          func_0x0c4c8f10(*(undefined4 *)(iRam2011f8e8 + iVar13 + 4),10,0x50000);
          uVar2 = *(undefined4 *)(iRam2011f8e8 + iVar13 + 4);
          func_0x0c4c8530(uVar2,10,0x20000);
          func_0x0c4c82d0(uVar2,10,0x20000);
          func_0x0c4c8628(*(undefined4 *)(iRam2011f8e8 + iVar13 + 4),0x104,0x8c);
          auStack_a8[0] = CONCAT13(auStack_a8[0]._3_1_,0xff2750);
          uVar2 = FUN_0c98e00c(*(undefined4 *)(iRam2011f8e8 + iVar13 + 4),auStack_a8[0],1);
          iVar15 = 0;
          FUN_0c98aad8(*(undefined4 *)(iRam2011f8e8 + iVar13 + 4),0x618);
          iVar13 = 1000;
          iVar8 = 0;
          do {
            iVar11 = 0;
            do {
              uVar14 = 0;
              do {
                iVar21 = uVar14 + iVar11 * 0x20;
                if ((int)((*(uint *)(iVar10 + (iVar8 * 8 + iVar11 + 6) * 4 + 4) >> (uVar14 & 0xff))
                         << 0x1f) < 0) {
                  FUN_0c98e298(*(undefined4 *)(iRam2011f8e8 + iVar16 * 4 + 4),uVar2,iVar8,iVar21);
                  if (iVar21 <= iVar13) {
                    iVar13 = iVar21;
                  }
                  if (iVar15 < iVar21) {
                    iVar15 = iVar21;
                  }
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 != 0x20);
              iVar11 = iVar11 + 1;
            } while (iVar11 != 8);
            iVar8 = iVar8 + 1;
          } while (iVar8 != 10);
          uVar14 = (uint)*(byte *)(iVar10 + 10);
          iVar8 = iVar13;
          iVar11 = iVar15;
          if (iStack_11c == 1) {
            if ((int)uVar14 < iVar13) {
              iVar8 = uVar14 - 5;
            }
          }
          else if (iVar15 < (int)uVar14) {
            iVar11 = uVar14 + 5;
          }
          FUN_0c130d20(6,0x2cbe5df0,0x2cb8d474,0x2cd3ddbc,iVar8,iVar11);
          FUN_0c98abcc(*(undefined4 *)(iRam2011f8e8 + iVar16 * 4 + 4),1,iVar8,iVar11);
          FUN_0c98ad0c(*(undefined4 *)(iRam2011f8e8 + iVar16 * 4 + 4),0);
          uVar2 = func_0x0c4c8d58(*(undefined4 *)(iRam2011f8e8 + iVar7 * 4),0);
          func_0x0c4c7fa0(uVar2,0x2cbe10f4);
          func_0x0c4c9188(uVar2,1,0xb,0x10);
          uVar2 = func_0x0c4c8d58(*(undefined4 *)(iRam2011f8e8 + iVar7 * 4),0);
          func_0x0c4c7fa0(uVar2,0x2cbe10f4);
          func_0x0c4c9188(uVar2,1,0x11e,0x10);
          iVar16 = Keyboard(0x2010ce38);
          iVar8 = iVar11 - iVar8;
          iVar21 = (int)((iVar11 - (uint)*(byte *)(iVar10 + 10)) * 0x82) / iVar8 + 0x15;
          iVar17 = iVar21 - *(int *)(iVar16 + 0xc) / 2;
          uVar2 = func_0x0c4c81e0(*(undefined4 *)(iRam2011f8e8 + iVar7 * 4),0);
          func_0x0c4c8628(uVar2,0x10c,2);
          func_0x0c4c8770(uVar2,1,0);
          func_0x0c4c7b10(uVar2,0xffffff,0);
          func_0x0c4c9188(uVar2,1,0x10,iVar21);
          uVar2 = func_0x0c4c8f30(*(undefined4 *)(iRam2011f8e8 + iVar7 * 4));
          func_0x0c4c8e78(uVar2,iVar16,0);
          func_0x0c4c8d60(uVar2,0x2cbbd668,*(undefined1 *)(iVar10 + 10));
          func_0x0c4c9188(uVar2,1,0x123,iVar17);
          auStack_b8[2] = CONCAT13(auStack_b8[2]._3_1_,0x999999);
          func_0x0c4c8a70(uVar2,auStack_b8[2],0);
          if (iStack_11c == 1) {
            iStack_fc = -(*(int *)(iVar16 + 0xc) / 2);
            iStack_100 = iStack_fc + 0x15;
            iStack_fc = ((iVar11 - iVar13) * 0x82) / iVar8 + 0x15 + iStack_fc;
          }
          else {
            iStack_100 = -(*(int *)(iVar16 + 0xc) / 2);
            iStack_fc = iStack_100 + 0x97;
            iStack_100 = ((iVar11 - iVar15) * 0x82) / iVar8 + 0x15 + iStack_100;
          }
          uVar3 = func_0x0c4c8f30(*(undefined4 *)(iRam2011f8e8 + iVar7 * 4));
          func_0x0c4c8e78(uVar3,iVar16,0);
          func_0x0c4c8d60(uVar3,0x2cbbd668,iVar15);
          func_0x0c4c9188(uVar3,1,0x123,iStack_100);
          uVar4 = func_0x0c4c8f30(*(undefined4 *)(iRam2011f8e8 + iVar7 * 4));
          func_0x0c4c8e78(uVar4,iVar16,0);
          func_0x0c4c8d60(uVar4,0x2cbbd668,iVar13);
          func_0x0c4c9188(uVar4,1,0x123,iStack_fc);
          auStack_b8[0] = CONCAT13(auStack_b8[0]._3_1_,0xff263c);
          func_0x0c4c8a70(uVar3,auStack_b8[0],0);
          func_0x0c4c8a70(uVar4,0xff263c,0);
          FUN_0c130d20(6,0x2cbe5e0c,0x2cb8d474,0x2cd3ddbc,iVar17,iStack_100,iStack_fc,
                       *(undefined4 *)(iVar16 + 0xc));
          iVar7 = *(int *)(iVar16 + 0xc);
          if ((iStack_100 - iVar7 < iVar17) && (iVar17 < iStack_100 + iVar7)) {
            if ((int)(uint)*(byte *)(iVar10 + 10) < iVar15) {
              func_0x0c4c9188(uVar2,1,0x123);
              iVar7 = *(int *)(iVar16 + 0xc);
            }
            else if (iVar15 < (int)(uint)*(byte *)(iVar10 + 10)) {
              func_0x0c4c9188(uVar3,1,0x123,iVar17 + iVar7);
              iVar7 = *(int *)(iVar16 + 0xc);
            }
            else {
              func_0x0c4c8960(uVar3,1);
              iVar7 = *(int *)(iVar16 + 0xc);
            }
          }
          if ((iStack_fc - iVar7 < iVar17) && (iVar17 < iStack_fc + iVar7)) {
            if ((int)(uint)*(byte *)(iVar10 + 10) < iVar13) {
              func_0x0c4c9188(uVar4,1,0x123,iVar17 - iVar7);
            }
            else if (iVar13 < (int)(uint)*(byte *)(iVar10 + 10)) {
              func_0x0c4c9188(uVar2,1,0x123);
            }
            else {
              func_0x0c4c8960(uVar4,1);
            }
          }
          iVar7 = iRam2011f8e8;
          uVar2 = func_0x0c4c94c0(uVar1);
          iVar8 = uStack_118 + 10;
          *(undefined4 *)(iVar7 + iVar8 * 4) = uVar2;
          uVar3 = *(undefined4 *)(iRam2011f8e8 + iVar8 * 4);
          uVar2 = Keyboard(0x2010d090);
          func_0x0c4c90d8(uVar3,uVar2,0xffffff,0x2cbbd668,iVar13);
          uVar3 = *(undefined4 *)(iRam2011f8e8 + iVar8 * 4);
          uVar2 = Keyboard(0x2010d090);
          func_0x0c4c90d8(uVar3,uVar2,0xffffff,0x2cbc09d8);
          uVar3 = *(undefined4 *)(iRam2011f8e8 + iVar8 * 4);
          uVar2 = Keyboard(0x2010d090);
          func_0x0c4c90d8(uVar3,uVar2,0xffffff,0x2cbbd668,iVar15);
          uVar4 = *(undefined4 *)(iRam2011f8e8 + iVar8 * 4);
          uVar2 = Keyboard(0x2010ce5c);
          uVar3 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,iVar15);
          func_0x0c4c90d8(uVar4,uVar2,0xffffff,uVar3);
          iVar13 = iRam2011f8e8;
          iVar7 = iRam2011f8e8 + iVar12;
          *(int *)(*(int *)(iVar7 + 0x28) + 0x18) = iVar15;
          if (uStack_118 == 0) {
            func_0x0c4c9188(*(undefined4 *)(iVar13 + 0x10),2,0,0);
          }
          else {
            func_0x0c4c8ef0(*(undefined4 *)(iVar7 + 0x10),
                            *(undefined4 *)(iVar13 + (uStack_118 + 3) * 4),0xe,0,0x76);
          }
          func_0x0c4c8ef0(*(undefined4 *)(iRam2011f8e8 + iVar12 + 0x28),
                          *(undefined4 *)(iRam2011f8e8 + iVar12 + 0x10),0xe,0,10);
          iVar13 = iRam2011f8ec;
          if (2 < iRam2011f8ec) {
            iVar13 = 3;
          }
          if (uStack_118 < iVar13 - 1U) {
            uVar2 = func_0x0c4c81e0(uVar1,0);
            Checkbox();
            func_0x0c4c8628(uVar2,0x128,1);
            func_0x0c4c8cb8(uVar2,0x262626,0);
            func_0x0c4c8ef0(uVar2,*(undefined4 *)(iRam2011f8e8 + iVar8 * 4),0xe,0,10);
          }
          uStack_118 = uStack_118 + 1;
        } while (((int)uStack_118 < iRam2011f8ec) && (uStack_118 != 3));
      }
      iVar13 = iRam2011f8e8;
      uVar1 = func_0x0c4c8d58(uVar1,0);
      *(undefined4 *)(iVar13 + 0x3c) = uVar1;
      func_0x0c4c8960(*(undefined4 *)(iRam2011f8e8 + 0x3c),2);
      func_0x0c4c7fa0(*(undefined4 *)(iRam2011f8e8 + 0x3c),0x2cbde1c0);
      func_0x0c4c83f0(*(undefined4 *)(iRam2011f8e8 + 0x3c),&UNK_0c661455,7,uVar20);
      func_0x0c4c8ef0(*(undefined4 *)(iRam2011f8e8 + 0x3c),
                      *(undefined4 *)(iRam2011f8e8 + (iRam2011f8ec + 3) * 4),0xe,0,0x5a);
    }
  }
  else if (param_3 == 0xe) {
    Final_Punctuation(uRam2011f8f4);
    if (iRam2011f8ec < 1) {
LAB_0c5a3808:
      iVar13 = iRam2011f8e8;
      uVar2 = func_0x0c4c8f30(uVar1);
      *(undefined4 *)(iVar13 + 0x34) = uVar2;
      uVar3 = *(undefined4 *)(iRam2011f8e8 + 0x34);
      uVar2 = Keyboard(0x2010ce5c);
      func_0x0c4c8e78(uVar3,uVar2,0);
      func_0x0c4c8a70(*(undefined4 *)(iRam2011f8e8 + 0x34),0x999999,0);
      func_0x0c4c8830(*(undefined4 *)(iRam2011f8e8 + 0x34),1,0);
      func_0x0c4c8420(*(undefined4 *)(iRam2011f8e8 + 0x34),0x130);
      uVar3 = *(undefined4 *)(iRam2011f8e8 + 0x34);
      uVar2 = FUN_0c125c38(0x2cbe5d28);
      func_0x0c4c9490(uVar3,uVar2);
      func_0x0c4c8ef0(*(undefined4 *)(iRam2011f8e8 + 0x34),
                      *(undefined4 *)(iRam2011f8e8 + (iRam2011f8ec + 9) * 4),0xe,0,0x20);
      iVar13 = iRam2011f8e8;
      uVar1 = func_0x0c4c8d58(uVar1,0);
      iVar15 = iRam2011f8e8;
      *(undefined4 *)(iVar13 + 0x3c) = uVar1;
      func_0x0c4c8960(*(undefined4 *)(iVar15 + 0x3c),2);
      func_0x0c4c7fa0(*(undefined4 *)(iRam2011f8e8 + 0x3c),0x2cbde1c0);
      func_0x0c4c83f0(*(undefined4 *)(iRam2011f8e8 + 0x3c),&UNK_0c661455,7,uVar20);
      func_0x0c4c8ef0(*(undefined4 *)(iRam2011f8e8 + 0x3c),*(undefined4 *)(iRam2011f8e8 + 0x34),0xe,
                      0,0x20);
      return;
    }
    iVar13 = 0;
LAB_0c5a348a:
    do {
      iVar7 = iVar13 * 0x15c + iRam2011f8f0;
      uVar19 = *(uint *)(iVar7 + 0x14);
      uVar14 = *(uint *)(iVar7 + 0x18);
      auStack_b8[1] = 0;
      auStack_b8[0] = uVar19;
      iVar15 = FUN_0c134990(auStack_b8);
      iVar8 = *(int *)(iVar15 + 0x10);
      auStack_b8[0] = *(uint *)(iVar7 + 0x18);
      uVar4 = *(undefined4 *)(iVar15 + 0xc);
      uVar9 = *(undefined4 *)(iVar15 + 4);
      iVar10 = *(int *)(iVar15 + 8);
      auStack_b8[1] = 0;
      FUN_0c134990(auStack_b8);
      uVar18 = *(undefined4 *)(iVar15 + 4);
      iVar12 = *(int *)(iVar15 + 8);
      FUN_0c130d20(6,0x2cbe5e34,0x2cb8d474,0x2cd3dda8,uVar19,uVar14);
      iVar15 = iRam2011f8e8;
      uVar2 = func_0x0c4c81e0(uVar1,0);
      iVar7 = iRam2011f8e8;
      iVar16 = iVar13 + 10;
      *(undefined4 *)(iVar15 + iVar16 * 4) = uVar2;
      func_0x0c4c8628(*(undefined4 *)(iVar7 + iVar16 * 4),0x130,0x200007d1);
      uStack_d0 = uStack_d0 & 0xff000000;
      func_0x0c4c8cb8(*(undefined4 *)(iRam2011f8e8 + iVar16 * 4),uStack_d0,0);
      func_0x0c4c8240(*(undefined4 *)(iRam2011f8e8 + iVar16 * 4),0);
      uStack_cc = uStack_cc & 0xff000000;
      func_0x0c4c8cb8(*(undefined4 *)(iRam2011f8e8 + iVar16 * 4),uStack_cc,0);
      uStack_c8 = uStack_c8 & 0xff000000;
      func_0x0c4c7b10(*(undefined4 *)(iRam2011f8e8 + iVar16 * 4),uStack_c8,0);
      func_0x0c4c8770(*(undefined4 *)(iRam2011f8e8 + iVar16 * 4),0);
      uVar2 = *(undefined4 *)(iRam2011f8e8 + iVar16 * 4);
      func_0x0c4c89c0(uVar2,0);
      func_0x0c4c7c60(uVar2,0);
      func_0x0c4c80a0(uVar2,0);
      func_0x0c4c93c0(uVar2,0);
      func_0x0c4c91b0(*(undefined4 *)(iRam2011f8e8 + iVar16 * 4),0x10);
      uVar2 = func_0x0c4c94c0(*(undefined4 *)(iRam2011f8e8 + iVar16 * 4));
      func_0x0c4c8420(uVar2,0x200007d1);
      uVar3 = Keyboard(0x2010d090);
      func_0x0c4c90d8(uVar2,uVar3,0xffffff,0x2cbbd668,uVar14 / 0x3c - uVar19 / 0x3c);
      func_0x0c4c8ef0(uVar2,*(undefined4 *)(iRam2011f8e8 + iVar16 * 4),1,0,0);
      func_0x0c4c8090(uVar2);
      iVar15 = func_0x0c4c8100(uVar2);
      iVar15 = 300 - iVar15;
      if (iVar15 < 0x96) {
        func_0x0c4c8420(uVar2,0x96);
        func_0x0c4c9498(uVar2,2);
        iVar15 = 0x96;
      }
      uVar3 = func_0x0c4c94c0(*(undefined4 *)(iRam2011f8e8 + iVar16 * 4));
      func_0x0c4c8420(uVar3,iVar15);
      uVar5 = Keyboard(0x2010ce5c);
      uVar6 = FUN_0c125c54(0x2cbe5e5c,0x2cbe5e54,0);
      func_0x0c4c90d8(uVar3,uVar5,0x999999,0x2cbe5e64,uVar6,iVar8 + 1,uVar4);
      func_0x0c4c9498(uVar3,2);
      func_0x0c4c8ef0(uVar3,uVar2,0x14,4,0);
      uVar2 = func_0x0c4c8f30(*(undefined4 *)(iRam2011f8e8 + iVar16 * 4));
      func_0x0c4c8420(uVar2,0x130);
      uVar3 = Keyboard(0x2010d078);
      func_0x0c4c8e78(uVar2,uVar3,0);
      func_0x0c4c8830(uVar2,1,0);
      func_0x0c4c8bf8(uVar2,0);
      func_0x0c4c8a70(uVar2,0xff2750,0);
      readjust_scroll(auStack_b8 + 2,10);
      func_0x0c4c8980(auStack_a8,0,0x40);
      func_0x0c4c8980(auStack_68,0,0x40);
      if ((auStack_b8[2] & 0xff) == 1) {
        if (iVar10 < 0xc) {
          if (iVar12 < 0xc) {
            uVar3 = FUN_0c125c38(0x2cbe5e70);
            FUN_0c12a8bc(auStack_a8,0x3f,uVar3);
            uVar3 = FUN_0c125c38(0x2cbe5e70);
          }
          else {
            uVar3 = FUN_0c125c38(0x2cbe5e70);
            if (iVar10 == 0) {
              iVar10 = 0xc;
            }
LAB_0c5a3a60:
            FUN_0c12a8bc(auStack_a8,0x3f,uVar3,iVar10,uVar9);
            uVar3 = FUN_0c125c38(0x2cbe5e84);
          }
        }
        else {
          if (0xb < iVar12) {
            uVar3 = FUN_0c125c38(0x2cbe5e84);
            if (iVar10 != 0xc) {
              iVar10 = iVar10 % 0xc;
            }
            goto LAB_0c5a3a60;
          }
          uVar3 = FUN_0c125c38(0x2cbe5e84);
          if (iVar10 != 0xc) {
            iVar10 = iVar10 % 0xc;
          }
          FUN_0c12a8bc(auStack_a8,0x3f,uVar3,iVar10,uVar9);
          uVar3 = FUN_0c125c38(0x2cbe5e70);
        }
        FUN_0c12a8bc(auStack_68,0x3f,uVar3);
        func_0x0c4c8918(uVar2,1,0);
        func_0x0c4c8d60(uVar2,0x2cbd70c8,auStack_a8,auStack_68,uVar18);
      }
      else {
        func_0x0c4c8918(uVar2,2,0);
        func_0x0c4c8d60(uVar2,0x2cbe5e98,iVar10,uVar9,iVar12,uVar18);
      }
      func_0x0c4c8ef0(uVar2,*(undefined4 *)(iRam2011f8e8 + iVar16 * 4),1,0,0x3c);
      if (iVar13 != 0) {
        func_0x0c4c8ef0(*(undefined4 *)(iRam2011f8e8 + iVar16 * 4),
                        *(undefined4 *)(iRam2011f8e8 + (iVar13 + 9) * 4),0xe,0,0x14);
        if ((iRam2011f8ec <= iVar13 + 1) || (iVar13 + 1 == 3)) goto LAB_0c5a3808;
        iVar13 = 2;
        goto LAB_0c5a348a;
      }
      func_0x0c4c9188(*(undefined4 *)(iRam2011f8e8 + 0x28),2,0,0x14);
      if (iRam2011f8ec < 2) goto LAB_0c5a3808;
      iVar13 = 1;
    } while( true );
  }
  return;
}


