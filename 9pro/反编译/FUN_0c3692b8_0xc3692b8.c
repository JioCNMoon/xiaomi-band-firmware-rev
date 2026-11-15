//  @ 0xc3692b8  (thumb)

/* WARNING: Instruction at (ram,0x0c3ea850) overlaps instruction at (ram,0x0c3ea84e)
    */

void FUN_0c3692b8(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  char *pcVar2;
  ushort uVar3;
  byte bVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined4 extraout_r1;
  uint uVar16;
  char *pcVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int *piVar21;
  char *pcVar22;
  int *piVar23;
  uint uVar24;
  int *piVar25;
  undefined1 *puVar26;
  int iVar27;
  char *pcVar28;
  int *piVar29;
  bool bVar30;
  undefined8 uVar31;
  undefined4 uVar32;
  undefined1 auStack_1138 [40];
  undefined1 auStack_1110 [4];
  int iStack_110c;
  undefined4 *puStack_10fc;
  undefined4 *puStack_10f8;
  undefined2 uStack_10ec;
  undefined4 uStack_10e8;
  undefined1 *puStack_10e4;
  int aiStack_10e0 [34];
  undefined4 auStack_1058 [64];
  undefined1 auStack_f58 [4];
  undefined1 uStack_f54;
  undefined1 uStack_f38;
  undefined4 uStack_f34;
  undefined4 uStack_f30;
  int iStack_f2c;
  undefined4 uStack_f28;
  int iStack_f24;
  undefined4 uStack_ea0;
  undefined4 uStack_e8c;
  undefined1 auStack_e68 [56];
  undefined4 uStack_e30;
  int iStack_e2c;
  int iStack_e28;
  int iStack_c30;
  int iStack_c2c;
  int iStack_c28;
  int iStack_c24;
  int iStack_c20;
  int iStack_c1c;
  undefined4 *puStack_830;
  undefined4 *puStack_82c;
  short sStack_822;
  undefined4 *puStack_430;
  undefined4 *puStack_42c;
  int iStack_424;
  int iStack_420;
  undefined1 auStack_41c [1008];
  
  param_1[8] = 0;
  puVar26 = auStack_1138;
  puVar5 = (undefined4 *)func_0x0c35d3ac(param_2);
  if (puVar5 == (undefined4 *)0x0) {
    func_0x0c35e5e0(3,0x2c713a5c,0x2c713a4d,0x15b,0x2c713a4d,param_2);
    param_1[8] = -1;
    uVar6 = func_0x0c434888(param_2);
    func_0x0c0781a8(&puStack_430,param_2,uVar6);
    puStack_830 = puVar5;
    puStack_82c = puVar5;
    FUN_0c3690e4(param_1,&puStack_430,&puStack_830,param_1[8]);
    func_0x0c46978e(&puStack_830);
    func_0x0c0761d8(&puStack_430);
    return;
  }
  aiStack_10e0[0] = 0;
  aiStack_10e0[1] = 0;
  aiStack_10e0[2] = 0;
  aiStack_10e0[3] = 0;
  aiStack_10e0[4] = 0;
  aiStack_10e0[5] = 0;
  func_0x0c35d0f0(aiStack_10e0);
  func_0x0c35d0ce(aiStack_10e0,0x2c6aad0e);
  func_0x0c35d0ce(aiStack_10e0,0x2c7d104d);
  func_0x0c0781a8(&uStack_10ec,aiStack_10e0[0]);
  func_0x0c35d0ce(aiStack_10e0,0x2c713a8a);
  func_0x0c433618(aiStack_10e0);
  puVar15 = puStack_10e4;
  if (-1 < (int)((uint)(byte)uStack_10ec << 0x1f)) {
    puVar15 = (undefined1 *)((int)&uStack_10ec + 1);
  }
  iVar7 = func_0x0c35d3ac(puVar15);
  if (iVar7 == 0) {
    func_0x0c35e5e0(1,0x2c713a9e,0x2c713a4d,0x173,0x2c713a4d);
    puVar15 = puStack_10e4;
    if (-1 < (int)((uint)(byte)uStack_10ec << 0x1f)) {
      puVar15 = (undefined1 *)((int)&uStack_10ec + 1);
    }
    iVar7 = func_0x0c41ebec(puVar15);
    param_1[8] = iVar7;
    if (iVar7 == 0) goto LAB_0c369436;
    iVar8 = func_0x0c090b8c();
    uVar6 = 0x176;
    uVar13 = 0x2c713ad4;
LAB_0c3693de:
    func_0x0c35e5e0(3,uVar13,0x2c713a4d,uVar6,0x2c713a4d,iVar7,iVar8);
    uVar6 = func_0x0c434888(param_2);
    func_0x0c0781a8(&puStack_430,param_2,uVar6);
  }
  else {
LAB_0c369436:
    iVar7 = aiStack_10e0[0];
    uVar3 = uStack_10ec & 1;
    if ((uStack_10ec & 1) != 0) {
      *puStack_10e4 = 0;
      uStack_10e8 = 0;
      uVar3 = uStack_10ec;
    }
    uStack_10ec = uVar3;
    uStack_f54 = 6;
    uStack_f38 = 0x14;
    iStack_f2c = 0;
    uStack_f28 = 0;
    uStack_f34 = 0;
    iStack_f24 = 0;
    uStack_ea0 = 0;
    uStack_e8c = 0;
    uStack_f30 = 0;
    iStack_f24 = func_0x0c090b60(aiStack_10e0[0]);
    if (iStack_f24 == 0) {
      param_1[8] = -0xc;
LAB_0c369488:
      func_0x0c09986c(auStack_f58);
      iVar8 = param_1[8];
      uVar13 = 0x2c713b0d;
      uVar6 = 0x182;
      goto LAB_0c3693de;
    }
    func_0x0c09cea0(auStack_e68);
    param_1[8] = iStack_f2c;
    if (iStack_f2c != 0) goto LAB_0c369488;
    piVar29 = param_1 + 4;
    func_0x0c0783be(piVar29,iStack_f24);
    func_0x0c09986c(auStack_f58);
    if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
      iVar7 = param_1[6];
    }
    else {
      iVar7 = (int)param_1 + 0x11;
    }
    iVar7 = func_0x0c0948b0(param_2,iVar7);
    if (iVar7 != 0) {
      iVar8 = func_0x0c0946ac(iVar7,0x2c70aea0);
      param_1[8] = iVar8;
      if (iVar8 != 0) {
        func_0x0c35e5e0(3,0x2c713b6e,0x2c713a4d,0x196,0x2c713a4d,iVar8);
        func_0x0c090914(iVar7);
        uVar6 = func_0x0c434888(param_2);
        func_0x0c0781a8(&puStack_430,param_2,uVar6);
        puStack_830 = (undefined4 *)0x0;
        puStack_82c = (undefined4 *)0x0;
        FUN_0c3690e4(param_1,&puStack_430,&puStack_830,param_1[8]);
        func_0x0c46978e(&puStack_830);
        func_0x0c0761d8(&puStack_430);
        if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
          iVar7 = param_1[6];
        }
        else {
          iVar7 = (int)param_1 + 0x11;
        }
        iVar7 = func_0x0c36552c(param_1,iVar7);
        if (iVar7 == 0) {
          if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
            iVar7 = param_1[6];
          }
          else {
            iVar7 = (int)param_1 + 0x11;
          }
          uVar6 = func_0x0c090b8c(0);
          func_0x0c35e5e0(3,0x2c713bab,0x2c713a4d,0x19b,0x2c713a4d,iVar7,0,uVar6);
        }
        goto LAB_0c369424;
      }
      iVar27 = *param_1;
      iStack_c30 = iVar8;
      iStack_c2c = iVar8;
      iStack_c28 = iVar8;
      iStack_c24 = iVar8;
      iStack_c20 = iVar8;
      iStack_c1c = iVar8;
      func_0x0c35d0f0(&iStack_c30);
      if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
        uVar16 = param_1[5];
        iVar14 = param_1[6];
      }
      else {
        uVar16 = (uint)(*(byte *)(param_1 + 4) >> 1);
        iVar14 = (int)param_1 + 0x11;
      }
      uStack_e30 = iVar8;
      iStack_e2c = iVar8;
      iStack_e28 = iVar8;
      func_0x0c0780e8(&uStack_e30,iVar14,uVar16,uVar16 + 0xe);
      func_0x0c0782c0(&uStack_e30,0x2c70ae9f,0xe);
      iVar8 = iStack_e28;
      if (-1 < uStack_e30 << 0x1f) {
        iVar8 = (int)&uStack_e30 + 1;
      }
      iVar8 = func_0x0c35d3d4(&iStack_c30,iVar8);
      if (iVar8 != 0) {
        func_0x0c35e5e0(3,0x2c713bf2,0x2c713be6,0x32b,iStack_c30,param_1[8]);
        func_0x0c0761d8(&uStack_e30);
        func_0x0c35d024(&iStack_c30);
        puVar5 = (undefined4 *)func_0x0c4916d8(0x14);
        puVar5[1] = 0;
        puVar5[2] = 0;
        *puVar5 = 0x2c714b90;
        puVar5[3] = 0;
        puVar5[4] = &UNK_0c3e3361;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc3696a8);
        (*pcVar1)();
      }
      func_0x0c433618(&iStack_c30);
      func_0x0c45d574(&puStack_830);
      iVar8 = func_0x0c34f61c(&puStack_830,iStack_c30);
      if (*(char *)(iVar8 + 0x30) == '\0') {
        if (((sStack_822 != 3) || (iVar8 = func_0x0c34f874(&puStack_830,0x2c64c854), iVar8 == 0)) ||
           (iVar8 = func_0x0c34f7d8(&puStack_830,0x2c64c854),
           -1 < (int)((uint)*(ushort *)(iVar8 + 0xe) << 0x15))) {
          func_0x0c35e5e0(3,0x2c713c49,0x2c713be6,0x338);
          goto LAB_0c369704;
        }
        func_0x0c34f7d8(&puStack_830,0x2c64c854);
        iVar8 = func_0x0c34f43c();
        if ((iVar8 == 0) || (iVar14 = func_0x0c434888(), iVar14 == 0)) {
          uVar6 = 0x2c713c90;
          iVar8 = param_1[1] + iVar27 * 0xc;
          if ((int)((uint)*(byte *)(param_1[1] + iVar27 * 0xc) << 0x1f) < 0) {
            iVar8 = *(int *)(iVar8 + 8);
          }
          else {
            iVar8 = iVar8 + 1;
          }
          uVar13 = 0x33e;
          goto LAB_0c3696e6;
        }
        puVar5 = (undefined4 *)func_0x0c071170(0x130);
        func_0x0c068350(puVar5,0x80,0x2c64bb12,iVar8);
        iVar8 = func_0x0c34f874(&puStack_830,0x2c6bd6fe);
        if ((iVar8 == 0) ||
           (iVar8 = func_0x0c34f7d8(&puStack_830,0x2c6bd6fe),
           -1 < (int)((uint)*(ushort *)(iVar8 + 0xe) << 0x15))) {
          uVar6 = 0x2c62996e;
        }
        else {
          func_0x0c34f7d8(&puStack_830,0x2c6bd6fe);
          uVar6 = func_0x0c34f43c();
        }
        func_0x0c068350(&puStack_430,0x40,0x2c64bb12,uVar6);
        if (((uint)puStack_430 & 0xff) == 0x2f) {
          uVar16 = 1;
        }
        else {
          uVar16 = (uint)(((uint)puStack_430 & 0xff) == 0x5c);
        }
        func_0x0c0675c0(puVar5 + 0x20,(int)&puStack_430 + uVar16,0x3f);
        iVar8 = func_0x0c34f874(&puStack_830,0x2c70db9e);
        if ((iVar8 == 0) ||
           (iVar8 = func_0x0c34f7d8(&puStack_830,0x2c70db9e),
           -1 < (int)((uint)*(ushort *)(iVar8 + 0xe) << 0x15))) {
          uVar6 = 0x2c62996e;
        }
        else {
          func_0x0c34f7d8(&puStack_830,0x2c70db9e);
          uVar6 = func_0x0c34f43c();
        }
        func_0x0c068350(puVar5 + 0x30,0x40,0x2c64bb12,uVar6);
        uVar6 = func_0x0c41e95c(&puStack_830,0x2c712759,1);
        puVar5[0x41] = uVar6;
        uVar6 = func_0x0c41e95c(&puStack_830,0x2c6aa8c2,0);
        puVar5[0x40] = uVar6;
        uVar6 = func_0x0c41e95c(&puStack_830,0x2c712765,0);
        puVar5[0x42] = uVar6;
        *(undefined1 *)(puVar5 + 0x43) = 0;
        puVar5[0x48] = 0;
        bVar4 = func_0x0c41892c(&puStack_830,0x2c713cc6);
        *(byte *)(puVar5 + 0x49) = bVar4 ^ 1;
        iVar8 = func_0x0c41892c(&puStack_830,0x2c713cda);
        if (iVar8 == 0) {
          iVar8 = func_0x0c41892c(&puStack_830,0x2c713ce7);
        }
        *(char *)((int)puVar5 + 0x125) = (char)iVar8;
        iVar8 = func_0x0c34f874(&puStack_830,0x2c77af05);
        if ((iVar8 == 0) ||
           (iVar8 = func_0x0c34f7d8(&puStack_830,0x2c77af05), *(short *)(iVar8 + 0xe) != 3)) {
LAB_0c369a10:
          iVar8 = 0;
        }
        else {
          uVar6 = func_0x0c34f7d8(&puStack_830,0x2c77af05);
          func_0x0c36573c(auStack_1058,uVar6);
          iVar8 = func_0x0c34f874(auStack_1058[0],0x2c6ab5bb);
          if (iVar8 != 0) {
            uVar6 = func_0x0c34f7d8(&puStack_830,0x2c77af05);
            func_0x0c36573c(auStack_1058,uVar6);
            iVar27 = func_0x0c34f7d8(auStack_1058[0],0x2c6ab5bb);
            if (((*(short *)(iVar27 + 0xe) == 3) &&
                (iVar8 = func_0x0c34f874(iVar27,0x2c713cf6), iVar8 != 0)) &&
               (iVar14 = func_0x0c34f7d8(iVar27,0x2c713cf6), *(short *)(iVar14 + 0xe) == 4)) {
              uVar6 = func_0x0c34f7d8(iVar27,0x2c713cf6);
              func_0x0c34f460(auStack_1058,uVar6);
              iVar27 = func_0x0c34f514(auStack_1058[0]);
              iStack_110c = func_0x0c34f534(auStack_1058[0]);
              for (; iVar27 != iStack_110c; iVar27 = iVar27 + 0x10) {
                if ((int)((uint)*(ushort *)(iVar27 + 0xe) << 0x15) < 0) {
                  uVar6 = func_0x0c34f43c(iVar27);
                  iVar14 = func_0x0c434c78(uVar6,0x2c713cff);
                  if (iVar14 == 0) goto LAB_0c369912;
                  if ((int)((uint)*(ushort *)(iVar27 + 0xe) << 0x15) < 0) {
                    uVar6 = func_0x0c34f43c(iVar27);
                    iVar14 = func_0x0c434c78(uVar6,0x2c713ce7);
                    if (iVar14 == 0) goto LAB_0c369912;
                  }
                }
              }
            }
            goto LAB_0c369a10;
          }
        }
LAB_0c369912:
        *(char *)((int)puVar5 + 0x126) = (char)iVar8;
        puVar5[0x4b] = 0;
      }
      else {
        iVar8 = iStack_e28;
        if (-1 < uStack_e30 << 0x1f) {
          iVar8 = (int)&uStack_e30 + 1;
        }
        uVar13 = 0x334;
        uVar6 = 0x2c713c1d;
LAB_0c3696e6:
        func_0x0c35e5e0(3,uVar6,0x2c713be6,uVar13,iVar8);
LAB_0c369704:
        puVar5 = (undefined4 *)0x0;
      }
      func_0x0c469c70(&puStack_830);
      func_0x0c0761d8(&uStack_e30);
      func_0x0c35d024(&iStack_c30);
      puStack_10fc = puVar5;
      puVar9 = (undefined4 *)func_0x0c4916d8(0x14);
      puVar9[1] = 0;
      puVar9[2] = 0;
      *puVar9 = 0x2c714b90;
      puVar9[3] = puVar5;
      puVar9[4] = &UNK_0c3e3361;
      puStack_10f8 = puVar9;
      if ((uint)puVar5[0x41] < 3) {
        puVar10 = (undefined4 *)func_0x0c434888(puVar5);
        if (puVar10 == (undefined4 *)0x0) {
          func_0x0c35e5e0(3,0x2c713d56,0x2c713a4d,0x1a8,0x2c713a4d);
          puStack_10fc = puVar10;
          puStack_10f8 = puVar10;
          puStack_430 = puVar5;
          puStack_42c = puVar9;
          func_0x0c46978e(&puStack_430);
          param_1[8] = -1;
          uVar6 = func_0x0c434888(param_2);
          func_0x0c0781a8(&puStack_430,param_2,uVar6);
          puStack_830 = puVar10;
          puStack_82c = puVar10;
          FUN_0c3690e4(param_1,&puStack_430,&puStack_830,param_1[8]);
          func_0x0c46978e(&puStack_830);
          func_0x0c0761d8(&puStack_430);
          if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
            iVar8 = param_1[6];
          }
          else {
            iVar8 = (int)param_1 + 0x11;
          }
          iVar8 = func_0x0c36552c(param_1,iVar8);
          if (iVar8 == 0) {
            if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
              iVar8 = param_1[6];
            }
            else {
              iVar8 = (int)param_1 + 0x11;
            }
            uVar6 = func_0x0c090b8c(0);
            func_0x0c35e5e0(3,0x2c713bab,0x2c713a4d,0x1b0,0x2c713a4d,iVar8,0,uVar6);
          }
        }
        else {
          piVar20 = param_1 + 10;
          piVar12 = puVar9 + 1;
          do {
            ExclusiveAccess(piVar12);
            bVar30 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar30);
          *piVar12 = *piVar12 + 1;
          puStack_430 = (undefined4 *)param_1[10];
          param_1[10] = (int)puVar5;
          puStack_42c = (undefined4 *)param_1[0xb];
          param_1[0xb] = (int)puVar9;
          func_0x0c46978e(&puStack_430);
          iVar8 = func_0x0c0946ac(iVar7,param_1[10] + 0x80);
          param_1[8] = iVar8;
          if (iVar8 == 0) {
            piVar12 = param_1 + 0xc;
            func_0x0c477d7a(piVar12,piVar29);
            uVar6 = func_0x0c07833a(piVar12,0x2c65f041);
            func_0x0c07833a(uVar6,param_1[10] + 0x80);
            if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1f) < 0) {
              iVar8 = param_1[0xe];
            }
            else {
              iVar8 = (int)param_1 + 0x31;
            }
            uVar13 = 0x2c713a4d;
            func_0x0c35e5e0(1,0x2c713dba,0x2c713a4d,0x1c3,0x2c713a4d,iVar8);
            uVar6 = func_0x0c434888(param_2);
            func_0x0c0781a8(&iStack_c30,param_2,uVar6);
            if (param_1[0x18] != 0) {
              piVar25 = param_1 + 0x49;
              func_0x0c094f54(piVar25);
              func_0x0c07813e(&puStack_430,&iStack_c30);
              iStack_424 = param_1[10];
              iStack_420 = param_1[0xb];
              if (iStack_420 != 0) {
                piVar21 = (int *)(iStack_420 + 4);
                do {
                  ExclusiveAccess(piVar21);
                  bVar30 = (bool)hasExclusiveAccess(piVar21);
                } while (!bVar30);
                *piVar21 = *piVar21 + 1;
              }
              func_0x0c07813e(auStack_41c,piVar12);
              uVar16 = param_1[0x47];
              uVar31 = *(undefined8 *)(param_1 + 0x47);
              if ((uint)param_1[0x48] <= uVar16) goto LAB_0c369dca;
              if (uVar16 != 0) {
                func_0x0c469766(uVar16,&puStack_430);
              }
              param_1[0x47] = uVar16 + 0x20;
              goto LAB_0c369d86;
            }
            func_0x0c35e5e0(2,0x2c713df2,0x2c713de0,0x26b,uVar13,iVar8);
LAB_0c369ca2:
            func_0x0c0761d8(puVar26 + 0x508);
            iVar27 = func_0x0c0949f8(iVar7);
            if (iVar27 == 0) {
              iVar27 = func_0x0c0944ac(*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 4));
              *(int *)(puVar26 + 0x2c) = iVar27;
              if (iVar27 != 0) {
                puVar5 = (undefined4 *)func_0x0c064120();
                uVar6 = func_0x0c068494(*puVar5);
                func_0x0c06a09c(0x2c624736,uVar6,0x2c624655,0x1ca,0x2c713f0f);
                goto LAB_0c369cd8;
              }
              param_1[8] = 0;
              func_0x0c35e5e0(1,0x2c713ee3,0x2c713a4d,0x1d2);
              *(int *)(puVar26 + 0x44) = param_1[10];
              iVar27 = param_1[0xb];
              *(int *)(puVar26 + 0x48) = iVar27;
              if (iVar27 != 0) {
                piVar12 = (int *)(iVar27 + 4);
                do {
                  ExclusiveAccess(piVar12);
                  bVar30 = (bool)hasExclusiveAccess(piVar12);
                } while (!bVar30);
                *piVar12 = *piVar12 + 1;
              }
              *(undefined4 *)(puVar26 + 0x508) = 0;
              *(undefined4 *)(puVar26 + 0x50c) = 0;
              *(undefined4 *)(puVar26 + 0x510) = 0;
              *(undefined4 *)(puVar26 + 0x514) = 0;
              *(undefined4 *)(puVar26 + 0x518) = 0;
              *(undefined4 *)(puVar26 + 0x51c) = 0;
              iVar27 = *param_1;
              func_0x0c35d0f0(puVar26 + 0x508);
              if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
                uVar16 = param_1[5];
                iVar14 = param_1[6];
              }
              else {
                uVar16 = (uint)(*(byte *)(param_1 + 4) >> 1);
                iVar14 = (int)param_1 + 0x11;
              }
              *(undefined4 *)(puVar26 + 0x70) = 0;
              *(undefined4 *)(puVar26 + 0x74) = 0;
              *(undefined4 *)(puVar26 + 0x78) = 0;
              func_0x0c0780e8(puVar26 + 0x70,iVar14,uVar16,uVar16 + 0xe);
              func_0x0c0782c0(puVar26 + 0x70,0x2c70ae9f,0xe);
              if ((int)((uint)(byte)puVar26[0x70] << 0x1f) < 0) {
                puVar15 = *(undefined1 **)(puVar26 + 0x78);
              }
              else {
                puVar15 = puVar26 + 0x71;
              }
              iVar14 = func_0x0c35d3d4(puVar26 + 0x508,puVar15);
              if (iVar14 == 0) {
                func_0x0c433618(puVar26 + 0x508);
                func_0x0c45d574(puVar26 + 0x908);
                iVar14 = func_0x0c34f61c(puVar26 + 0x908,*(undefined4 *)(puVar26 + 0x508));
                if (*(char *)(iVar14 + 0x30) == '\0') {
                  if (((*(short *)(puVar26 + 0x916) == 3) &&
                      (iVar14 = func_0x0c34f874(puVar26 + 0x908,0x2c64c854), iVar14 != 0)) &&
                     (iVar14 = func_0x0c34f7d8(puVar26 + 0x908,0x2c64c854),
                     (int)((uint)*(ushort *)(iVar14 + 0xe) << 0x15) < 0)) {
                    func_0x0c34f7d8(puVar26 + 0x908,0x2c64c854);
                    iVar14 = func_0x0c34f43c();
                    if ((iVar14 == 0) || (iVar14 = func_0x0c434888(), iVar14 == 0)) {
                      iVar14 = param_1[1] + iVar27 * 0xc;
                      if ((int)((uint)*(byte *)(param_1[1] + iVar27 * 0xc) << 0x1f) < 0) {
                        puVar15 = *(undefined1 **)(iVar14 + 8);
                      }
                      else {
                        puVar15 = (undefined1 *)(iVar14 + 1);
                      }
                      uVar6 = 0x2b4;
                      uVar13 = 0x2c713c90;
                      goto LAB_0c36a064;
                    }
                    iVar27 = func_0x0c34f874(puVar26 + 0x908,0x2c661ff0);
                    if ((iVar27 == 0) ||
                       (iVar27 = func_0x0c34f7d8(puVar26 + 0x908,0x2c661ff0),
                       -1 < (int)((uint)*(ushort *)(iVar27 + 0xe) << 0x15))) {
                      uVar6 = 0x2c62996e;
                    }
                    else {
                      func_0x0c34f7d8(puVar26 + 0x908,0x2c661ff0);
                      uVar6 = func_0x0c34f43c();
                    }
                    *(undefined4 *)(puVar26 + 0x28) = uVar6;
                    uVar6 = func_0x0c434888(uVar6);
                    func_0x0c0781a8(puVar26 + 0x88,*(undefined4 *)(puVar26 + 0x28),uVar6);
                    if ((int)((uint)(byte)puVar26[0x88] << 0x1f) < 0) {
                      uVar16 = *(uint *)(puVar26 + 0x8c);
                      if (uVar16 == 0) goto LAB_0c36a0f8;
                      pcVar28 = *(char **)(puVar26 + 0x90);
LAB_0c36a18a:
                      pcVar17 = pcVar28 + uVar16;
                      pcVar2 = pcVar28;
                      do {
                        pcVar22 = pcVar2;
                        if (pcVar17 == pcVar22) goto LAB_0c36a0f8;
                      } while ((*pcVar22 != '$') && (pcVar2 = pcVar22 + 1, *pcVar22 != '{'));
                      if (pcVar28 != pcVar22) goto LAB_0c36a0f8;
                      do {
                        *(char **)(puVar26 + 0x28) = pcVar17 + -1;
                        iVar27 = func_0x0c076f62(0x2c663460,1);
                        pcVar17 = *(char **)(puVar26 + 0x28);
                        if (iVar27 != 0) {
                          iVar27 = (int)pcVar17 - (int)pcVar28;
                          goto LAB_0c36a1be;
                        }
                      } while (pcVar28 != pcVar17);
                      iVar27 = -1;
LAB_0c36a1be:
                      iVar14 = func_0x0c434888(0x2c663460);
                      if (uVar16 - iVar14 != iVar27) goto LAB_0c36a0f8;
                      if ((int)((uint)(byte)puVar26[0x88] << 0x1f) < 0) {
                        uVar16 = *(uint *)(puVar26 + 0x8c);
                      }
                      else {
                        uVar16 = (uint)((byte)puVar26[0x88] >> 1);
                      }
                      func_0x0c45e832(puVar26 + 0xd08,puVar26 + 0x88,2,uVar16 - 3);
                      if ((int)((uint)(byte)puVar26[0x88] << 0x1f) < 0) {
                        func_0x0c4908d4(*(undefined4 *)(puVar26 + 0x90),
                                        *(uint *)(puVar26 + 0x88) & 0xfffffffe);
                      }
                      *(undefined4 *)(puVar26 + 0x88) = *(undefined4 *)(puVar26 + 0xd08);
                      *(undefined4 *)(puVar26 + 0x8c) = *(undefined4 *)(puVar26 + 0xd0c);
                      *(undefined4 *)(puVar26 + 0x90) = *(undefined4 *)(puVar26 + 0xd10);
                      iVar27 = *(int *)(puVar26 + 0x44);
                      if ((int)((uint)(byte)puVar26[0x88] << 0x1f) < 0) {
                        uVar16 = *(uint *)(puVar26 + 0x8c);
                      }
                      else {
                        uVar16 = (uint)((byte)puVar26[0x88] >> 1);
                      }
                      if (uVar16 == 0) goto LAB_0c36a0fa;
                      func_0x0c07813e(puVar26 + 0xe0,piVar29);
                      puVar15 = (undefined1 *)func_0x0c07833a(puVar26 + 0xe0,0x2c709c00);
                      *(undefined4 *)(puVar26 + 0x308) = 0;
                      *(undefined4 *)(puVar26 + 0x30c) = 0;
                      *(undefined4 *)(puVar26 + 0x310) = 0;
                      puVar5 = (undefined4 *)(puVar26 + 0xd08);
                      bVar30 = (int)((uint)(byte)puVar26[0xe0] << 0x1f) < 0;
                      if (bVar30) {
                        puVar15 = *(undefined1 **)(puVar26 + 0xe8);
                      }
                      *puVar5 = 0x2c714b6c;
                      if (!bVar30) {
                        puVar15 = puVar26 + 0xe1;
                      }
                      *(undefined1 **)(puVar26 + 0xd0c) = puVar26 + 0x88;
                      *(undefined4 **)(puVar26 + 0xd18) = puVar5;
                      func_0x0c471260(puVar15,puVar5,puVar26 + 0x308);
                      func_0x0c46995c(puVar5);
                      *(int *)(iVar27 + 0x128) =
                           (*(int *)(puVar26 + 0x30c) - *(int *)(puVar26 + 0x308) >> 4) *
                           -0x33333333;
                      uVar6 = func_0x0c071170();
                      *(undefined4 *)(iVar27 + 300) = uVar6;
                      func_0x0c4349f0(uVar6,*(undefined4 *)(puVar26 + 0x308),
                                      *(int *)(iVar27 + 0x128) * 0x50);
                      piVar25 = (int *)0xffffffff;
                      piVar29 = (int *)0xffffffff;
                      for (piVar12 = (int *)0x0; (int)piVar12 < *(int *)(iVar27 + 0x128);
                          piVar12 = (int *)((int)piVar12 + 1)) {
                        iVar14 = *(int *)(iVar27 + 300);
                        *(int *)(puVar26 + 0x28) = (int)piVar12 * 0x50;
                        iVar14 = func_0x0c434c78(iVar14 + (int)piVar12 * 0x50,0x2c68fa91);
                        piVar21 = piVar12;
                        if ((iVar14 != 0) &&
                           (iVar14 = func_0x0c434c78(*(int *)(iVar27 + 300) +
                                                     *(int *)(puVar26 + 0x28),0x2c654f15),
                           piVar21 = piVar29, iVar14 == 0)) {
                          piVar25 = piVar12;
                        }
                        piVar29 = piVar21;
                      }
                      if ((1 < (int)piVar25 + 1U) || (piVar25 = piVar29, 1 < (int)piVar29 + 1U)) {
                        func_0x0c0669b4(puVar5,*(undefined4 *)(iVar27 + 300));
                        iVar14 = (int)piVar25 * 0x50;
                        func_0x0c0669b4(puVar26 + 0xd18,*(int *)(iVar27 + 300) + 0x10);
                        func_0x0c0669b4(*(int *)(iVar27 + 300),*(int *)(iVar27 + 300) + iVar14);
                        func_0x0c0669b4(*(int *)(iVar27 + 300) + 0x10,
                                        *(int *)(iVar27 + 300) + iVar14 + 0x10);
                        func_0x0c0669b4(*(int *)(iVar27 + 300) + iVar14,puVar5);
                        func_0x0c0669b4(*(int *)(iVar27 + 300) + iVar14 + 0x10,puVar26 + 0xd18);
                      }
                      func_0x0c187518(puVar26 + 0x308);
                      func_0x0c0761d8(puVar26 + 0xe0);
                    }
                    else {
                      uVar16 = (uint)((byte)puVar26[0x88] >> 1);
                      if (uVar16 != 0) {
                        pcVar28 = puVar26 + 0x89;
                        goto LAB_0c36a18a;
                      }
LAB_0c36a0f8:
                      iVar27 = *(int *)(puVar26 + 0x44);
LAB_0c36a0fa:
                      *(undefined4 *)(iVar27 + 0x128) = 1;
                      uVar6 = func_0x0c071170(0x50);
                      *(undefined4 *)(iVar27 + 300) = uVar6;
                      func_0x0c068350(uVar6,0xf,0x2c64bb12,0x2c654f15);
                      puVar15 = (undefined1 *)(uint)(byte)puVar26[0x88];
                      bVar30 = (int)puVar15 << 0x1f < 0;
                      if (bVar30) {
                        puVar15 = *(undefined1 **)(puVar26 + 0x90);
                      }
                      if (!bVar30) {
                        puVar15 = puVar26 + 0x89;
                      }
                      func_0x0c068350(*(int *)(iVar27 + 300) + 0x10,0x3f,0x2c64bb12,puVar15);
                    }
                    func_0x0c0761d8(puVar26 + 0x88);
                  }
                  else {
                    func_0x0c35e5e0(3,0x2c713c49,0x2c713f87,0x2ae);
                  }
                }
                else {
                  if ((int)((uint)(byte)puVar26[0x70] << 0x1f) < 0) {
                    puVar15 = *(undefined1 **)(puVar26 + 0x78);
                  }
                  else {
                    puVar15 = puVar26 + 0x71;
                  }
                  uVar6 = 0x2aa;
                  uVar13 = 0x2c713c1d;
LAB_0c36a064:
                  func_0x0c35e5e0(3,uVar13,0x2c713f87,uVar6,puVar15);
                }
                func_0x0c469c70(puVar26 + 0x908);
              }
              else {
                iVar8 = param_1[8];
                func_0x0c35e5e0(3,0x2c713bf2,0x2c713f87,0x2a2,*(undefined4 *)(puVar26 + 0x508),iVar8
                               );
              }
              func_0x0c0761d8(puVar26 + 0x70);
              func_0x0c35d024(puVar26 + 0x508);
              func_0x0c46978e(puVar26 + 0x44);
              iVar27 = func_0x0c071170(0x14);
              *(int *)(iVar7 + 0x20) = iVar27;
              if (iVar27 == 0) {
                puVar5 = (undefined4 *)func_0x0c064120();
                uVar6 = func_0x0c068494(*puVar5);
                uVar32 = 0x2c713f93;
                uVar13 = 0x1d5;
LAB_0c369fcc:
                func_0x0c06a09c(0x2c624736,uVar6,0x2c624655,uVar13,uVar32);
                *(undefined4 *)(iVar7 + 0x20) = 0;
                func_0x0c070790(*(undefined4 *)(iVar7 + 0x24));
                func_0x0c070790(*(undefined4 *)(iVar7 + 0x20));
LAB_0c369fe4:
                uVar6 = 3;
                *(undefined4 *)(param_1[10] + 0x120) = 0;
                uVar13 = 0x2c714013;
                uVar32 = 0x1de;
              }
              else {
                iVar27 = func_0x0c0ab878(0x2c626178,*(undefined4 *)(iVar7 + 0x24),
                                         *(undefined4 *)(iVar7 + 0x28),iVar27);
                if (iVar27 != 0) {
                  puVar5 = (undefined4 *)func_0x0c064120();
                  uVar6 = func_0x0c068494(*puVar5);
                  uVar32 = 0x2c713fe0;
                  uVar13 = 0x1d9;
                  goto LAB_0c369fcc;
                }
                func_0x0c070790(*(undefined4 *)(iVar7 + 0x24));
                if (*(int *)(iVar7 + 0x20) == 0) goto LAB_0c369fe4;
                func_0x0c4349f0(param_1[10] + 0x10c,*(int *)(iVar7 + 0x20),0x14);
                uVar6 = 1;
                *(undefined4 *)(param_1[10] + 0x120) = 0x14;
                uVar32 = 0x1db;
                uVar13 = 0x2c713fe9;
              }
              func_0x0c35e5e0(uVar6,uVar13,0x2c713a4d,uVar32);
              func_0x0c090914(iVar7);
              *(undefined4 *)(puVar26 + 0x908) = 0;
              *(undefined4 *)(puVar26 + 0x90c) = 0;
              *(undefined4 *)(puVar26 + 0x910) = 0;
              *(undefined4 *)(puVar26 + 0x914) = 0;
              *(undefined4 *)(puVar26 + 0x918) = 0;
              *(undefined4 *)(puVar26 + 0x91c) = 0;
              iVar14 = *(int *)(puVar26 + 0x3c);
              func_0x0c35d0f0(puVar26 + 0x908);
              func_0x0c35d0ce(puVar26 + 0x908,0x2c6aad0e);
              func_0x0c35d0ce(puVar26 + 0x908,0x2c6aaf2d);
              func_0x0c35d0ce(puVar26 + 0x908,iVar14);
              func_0x0c433618(puVar26 + 0x908);
              iVar27 = *(int *)(puVar26 + 0x908);
              iVar7 = func_0x0c35d3ac(iVar27);
              if (iVar7 == 0) {
                if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
                  iVar7 = param_1[6];
                }
                else {
                  iVar7 = (int)param_1 + 0x11;
                }
                piVar12 = (int *)func_0x0c3658fc(param_1,iVar7,iVar27);
                if (piVar12 == (int *)0x0) {
                  if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
                    iVar8 = param_1[6];
                  }
                  else {
                    iVar8 = (int)param_1 + 0x11;
                  }
                  func_0x0c35e5e0(3,0x2c714053,0x2c714042,0x391,0x2c714042,iVar8,iVar27,0);
                  param_1[8] = 0;
                }
              }
              else {
                iVar7 = func_0x0c434888(iVar27);
                iVar8 = func_0x0c434888(0x2c714104);
                iVar8 = func_0x0c071170(iVar8 + iVar7 + 1);
                if (iVar8 == 0) {
                  iVar8 = 0x2c7140aa;
                  func_0x0c35e5e0(3,0x2c6aaf8d,0x2c714042,0x39b,0x2c7140e4,0x2c7140aa,0x2c5e8ede,
                                  0x2c71408a);
                  uVar6 = 0x39b;
                  piVar25 = (int *)0x0;
                  goto LAB_0c369dc4;
                }
                func_0x0c068300(iVar8,0x2c714102,iVar27);
                iVar7 = func_0x0c35d3ac(iVar8);
                if ((iVar7 != 0) && (iVar7 = func_0x0c36552c(param_1,iVar8), iVar7 == 0)) {
                  func_0x0c35e5e0(2,0x2c714109,0x2c714042,0x3a5,0x2c714042,iVar8,0);
                }
                piVar12 = (int *)0x0;
                puVar26[0xd0c] = 6;
                puVar26[0xd28] = 0x15;
                *(undefined4 *)(puVar26 + 0xd34) = 0;
                *(undefined4 *)(puVar26 + 0xd38) = 0;
                *(undefined4 *)(puVar26 + 0xd2c) = 0;
                *(undefined4 *)(puVar26 + 0xdd4) = 0;
                *(undefined4 *)(puVar26 + 0xd30) = 0;
                *(int *)(puVar26 + 0xd3c) = iVar27;
                *(int *)(puVar26 + 0xdc0) = iVar8;
                func_0x0c09cea0(puVar26 + 0xdf8);
                piVar29 = *(int **)(puVar26 + 0xd34);
                func_0x0c09986c(puVar26 + 0xd08);
                if (piVar29 == (int *)0x0) {
                  func_0x0c35e5e0(3,0x2c714176,0x2c714042,0x3b5,0x2c714042);
                  if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
                    iVar7 = param_1[6];
                  }
                  else {
                    iVar7 = (int)param_1 + 0x11;
                  }
                  piVar12 = (int *)func_0x0c3658fc(param_1,iVar7,iVar27);
                  if (piVar12 == (int *)0x0) {
                    piVar29 = (int *)0x0;
                    if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
                      iVar7 = param_1[6];
                    }
                    else {
                      iVar7 = (int)param_1 + 0x11;
                    }
                    func_0x0c35e5e0(3,0x2c714199,0x2c714042,0x3b8,0x2c714042,iVar7,iVar27,0);
                    puVar26[0xd0c] = 6;
                    *(int *)(puVar26 + 0xdc0) = iVar27;
                    puVar26[0xd28] = 0x15;
                    *(undefined4 *)(puVar26 + 0xd34) = 0;
                    *(undefined4 *)(puVar26 + 0xd38) = 0;
                    *(undefined4 *)(puVar26 + 0xd2c) = 0;
                    *(undefined4 *)(puVar26 + 0xdd4) = 0;
                    *(undefined4 *)(puVar26 + 0xd30) = 0;
                    *(int *)(puVar26 + 0xd3c) = iVar8;
                    func_0x0c09cea0(puVar26 + 0xdf8);
                    iVar7 = *(int *)(puVar26 + 0xd34);
                    func_0x0c09986c(puVar26 + 0xd08);
                    if (iVar7 == 0) {
                      iVar27 = iVar14;
                      func_0x0c35e5e0(2,0x2c71421c,0x2c714042,0x3c2,0x2c714042,iVar14);
                    }
                    else {
                      iVar27 = iVar7;
                      func_0x0c35e5e0(3,0x2c7141ec,0x2c714042,0x3bd,0x2c714042,iVar7);
                      param_1[8] = iVar7;
                      piVar29 = (int *)0x0;
                    }
                  }
                  else {
                    iVar27 = iVar8;
                    func_0x0c35e5e0(3,0x2c714247,0x2c714042,0x3c7,0x2c714042,iVar8);
                    iVar7 = func_0x0c36552c(param_1,iVar8);
                    if (iVar7 == 0) {
                      uVar6 = func_0x0c090b8c();
                      iVar27 = iVar8;
                      func_0x0c35e5e0(2,0x2c714270,0x2c714042,0x3cb,0x2c714042,iVar8,0,uVar6);
                    }
                  }
                }
                else {
                  uVar6 = func_0x0c068494(piVar29);
                  func_0x0c35e5e0(3,0x2c714144,0x2c714042,0x3af,0x2c714042,iVar27,piVar29,uVar6);
                  param_1[8] = (int)piVar29;
                }
                func_0x0c070790(iVar8);
                iVar8 = iVar27;
              }
              func_0x0c35d024(puVar26 + 0x908);
              if (piVar12 != (int *)0x0) {
                func_0x0c068350(puVar26 + 0xe0,0x100,0x2c714335,0x2c6aad0e,iVar14);
                func_0x0c35e5e0(1,0x2c70c6f3,0x2c713a4d,0x1f7,puVar26 + 0xe0,iVar8);
                *(undefined4 *)(puVar26 + 0x34) = 0;
                cRam200d5a18 = '\0';
                *(undefined4 *)(puVar26 + 0x28) = 0;
                *(undefined1 **)(puVar26 + 0x38) = puVar26 + 0xe0;
                iVar7 = 0;
                *(undefined4 *)(puVar26 + 0x1c) = 0;
                *(undefined4 *)(puVar26 + 0x20) = 0xffffffff;
                piVar25 = (int *)(puVar26 + 0x34);
                while( true ) {
                  iVar18 = 0x2c71433f;
                  uVar31 = func_0x0c06e7d6(2,piVar25);
                  iVar14 = (int)((ulonglong)uVar31 >> 0x20);
                  iVar27 = (int)uVar31;
                  if (iVar27 == -1) break;
                  if (iVar27 < 0x70) {
                    if (0x61 < iVar27) {
                      piVar23 = (int *)&UNK_0c36a814;
                      piVar21 = piVar12;
                      switch(iVar27) {
                      case 0x62:
                        goto code_r0x0c3ea848;
                      case 99:
                      case 100:
                      case 0x66:
                      case 0x67:
                      case 0x69:
                      case 0x6a:
                      case 0x6b:
                      case 0x6c:
                      case 0x6e:
                        goto code_r0x0c3ea754;
                      case 0x65:
                        goto code_r0x0c3ea84c;
                      case 0x68:
                        goto code_r0x0c3ea848;
                      case 0x6d:
                        goto code_r0x0c3ea84c;
                      case 0x6f:
                        iVar8 = iVar14 << 4;
                        goto code_r0x0c3ea864;
                      }
                    }
                  }
                  else if (iVar27 == 0x78) {
                    cRam200d5a18 = '\x01';
                  }
                }
                iVar27 = func_0x0c06f508();
                puVar15 = *(undefined1 **)(iVar27 + 8);
                if ((int)puVar15 < 2) {
                  iVar27 = func_0x0c06f508();
                  piVar12 = *(int **)(iVar27 + 8);
                  if (piVar12 != (int *)0x1) goto LAB_0c36aa68;
                  iVar27 = func_0x0c06f508();
                  iVar27 = func_0x0c2ffc38(*(undefined4 *)
                                            (puVar26 + *(int *)(iVar27 + 8) * 4 + 0x34),
                                           puVar26 + 0xd08);
                  if (iVar27 == 0) goto LAB_0c36a928;
                  puVar5 = (undefined4 *)func_0x0c064120();
                  *(undefined4 *)(puVar26 + 0x2c) = *puVar5;
                  puVar5 = (undefined4 *)func_0x0c064120();
                  puVar15 = (undefined1 *)func_0x0c068494(*puVar5);
                  func_0x0c06a09c(0x2c71448e,0x2c714481,*(undefined4 *)(puVar26 + 0x2c));
                  goto LAB_0c36a8d6;
                }
                uVar6 = 0x2c714348;
                do {
                  func_0x0c06a09c(uVar6);
LAB_0c36a8d6:
                  uVar31 = func_0x0c06a344(1);
                  uVar16 = (uint)((ulonglong)uVar31 >> 0x20);
                  uVar24 = (int)param_1 + (uint)((int *)0x70 < param_1) + (int)uVar31;
                  piVar25 = (int *)((int)piVar25 * 2 + (uint)(0x70 < uVar24));
                  param_1 = (int *)(uVar24 >> ((uint)piVar12 & 0x1f) |
                                   uVar24 << 0x20 - ((uint)piVar12 & 0x1f));
                  puVar26 = (undefined1 *)-(int)uVar31;
                  piVar12 = (int *)((uint)auStack_1110 | (uint)piVar25);
                  *piVar25 = -(int)piVar25;
                  piVar25[1] = (((int)uVar16 >> (uVar16 & 0xff)) - (int)puVar15) -
                               (uint)(uVar24 < 0x71);
                  piVar25[2] = (int)param_1;
                  piVar25[3] = (int)piVar12;
                  piVar25[4] = (int)piVar25;
                  piVar25[5] = (int)puVar26;
                  iVar27 = 0xd;
LAB_0c36a928:
                  puVar15 = (undefined1 *)(*(uint *)(puVar26 + 0xd10) & 0xf000);
                  if (puVar15 == (undefined1 *)0x4000) {
                    *(undefined4 *)(puVar26 + 0xd08) = *(undefined4 *)(puVar26 + 0x20);
                    *(undefined4 *)(puVar26 + 0xd0c) = *(undefined4 *)(puVar26 + 0x1c);
                    iVar7 = func_0x0c06f508(iVar27);
                    func_0x0c41ea74(*(undefined4 *)(puVar26 + *(int *)(iVar7 + 8) * 4 + 0x34),
                                    puVar26 + 0xd08);
                    goto LAB_0c36a964;
                  }
LAB_0c36aa68:
                  iVar27 = 0x2c713a47;
                  if (iVar7 != 0) {
                    iVar27 = iVar7;
                  }
                  func_0x0c0669b4(puVar26 + 0x508,iVar27);
                  iVar27 = func_0x0c064ea8(puVar26 + 0x508,0x2c65c350);
                  if (iVar27 == 0) goto code_r0x0c36aa88;
                  func_0x0c35c498(puVar26 + 0x44);
                  iVar14 = *(int *)(puVar26 + 0x44);
                  *(undefined4 *)(iVar14 + 0xa8) = 0;
                  *(undefined **)(iVar14 + 0xac) = &UNK_0c436785;
                  *(undefined4 *)(iVar14 + 0xb0) = 0;
                  func_0x0c06a0ec(iVar27,0x2c7144a6);
                  if (*(int *)(puVar26 + 0x28) == 0) goto LAB_0c36afb2;
                  piVar12 = *(int **)(puVar26 + 0x48);
                  iVar18 = func_0x0c06f508();
                  uVar6 = func_0x0c14da68(piVar12,0x10 - *(int *)(iVar18 + 8));
                  *(undefined4 *)(puVar26 + 0x18) = uVar6;
                  iVar18 = func_0x0c06f508();
                  *(undefined4 *)(puVar26 + 0x24) = *(undefined4 *)(iVar18 + 8);
                  *(undefined1 **)(puVar26 + 4) = puVar26 + 0x34;
LAB_0c36aadc:
                  if (*(int *)(puVar26 + 0x24) < 2) {
                    iVar7 = *(int *)(*(int *)(puVar26 + 4) + *(int *)(puVar26 + 0x24) * 4);
                    puVar15 = (undefined1 *)0x0;
                    *(undefined4 *)(puVar26 + 0x30) = 0;
                    piVar25 = (int *)func_0x0c41eb6c(piVar12,puVar26 + 0x30,iVar7);
                    if (piVar25 == (int *)0x0) {
                      iVar27 = func_0x0c06f4ac();
                      func_0x0c06a0ec(iVar27 + 0x1ac,0x2c7144da,iVar7);
                    }
                    else {
                      if (*(int *)(puVar26 + 0x20) == -1) {
                        uVar16 = func_0x0c469aaa();
                      }
                      else {
                        uVar16 = *(uint *)(puVar26 + 0x28);
                      }
                      puVar15 = puVar26 + 0xd08;
                      *(uint *)(puVar26 + 0x10) = uVar16 | 0x20;
                      func_0x0c3b4214(puVar15,0x400,iVar7,1);
                      func_0x0c41e44a(puVar26 + 0x308,iVar7,*(undefined4 *)(puVar26 + 0x1c));
                      uVar6 = func_0x0c434888(puVar26 + 0x308);
                      *(undefined4 *)(puVar26 + 0x14) = uVar6;
                      func_0x0c0669b4(puVar26 + 0x908,0x2c714ba4);
                      func_0x0c3b4214(puVar26 + 0x90e,0x3f8,iVar7,0);
                      if (*(int *)(puVar26 + 0x14) != 0) {
                        func_0x0c0669b4(puVar15,puVar26 + 0x308);
                        iVar11 = *(int *)(puVar26 + 0x14);
                        iVar18 = *(int *)(puVar26 + 0x14);
                        puVar15[iVar11] = 0x5f;
                        func_0x0c3b4214(puVar15 + iVar11 + 1,0x401 - iVar18,iVar7,0);
                      }
                      puVar15 = puVar26 + 0x908;
                      uVar31 = func_0x0c16f950(piVar12,piVar25,*(undefined4 *)(puVar26 + 0x30),
                                               puVar15,*(undefined4 *)(puVar26 + 0x10));
                      iVar18 = (int)((ulonglong)uVar31 >> 0x20);
                      *(int *)(puVar26 + 8) = (int)uVar31;
                      *(int *)(puVar26 + 0x14) = iVar18;
                      if (iVar18 != 6) {
                        func_0x0c14ad84(piVar12,piVar25);
                        if (cRam200d5a18 == '\0') {
                          uVar16 = 0;
                        }
                        else {
                          uVar16 = 3;
                        }
                        func_0x0c4349c0(puVar26 + 0x88,0,0x58);
                        *(uint *)(puVar26 + 0xa4) = uVar16 >> 1 | 0x100;
                        piVar25 = (int *)(puVar26 + 0x8c);
                        *(undefined4 *)(puVar26 + 0xa8) = 0xd4;
                        *(int **)(puVar26 + 0x88) = piVar12;
                        func_0x0c14adb0(piVar12,piVar25);
                        func_0x0c4349c0(puVar26 + 0xcc,0,0x14);
                        puVar15 = *(undefined1 **)(puVar26 + 0x14);
                        iVar18 = func_0x0c17eb40(puVar26 + 0x88,extraout_r1,
                                                 *(undefined4 *)(puVar26 + 8));
                        if (iVar18 == 0) {
                          *(undefined4 *)(puVar26 + 0x70) = *(undefined4 *)(puVar26 + 0x8c);
                          *(undefined4 *)(puVar26 + 0x74) = *(undefined4 *)(puVar26 + 0x90);
                          *(undefined4 *)(puVar26 + 0x78) = *(undefined4 *)(puVar26 + 0x94);
                          *(undefined4 *)(puVar26 + 0x7c) = *(undefined4 *)(puVar26 + 0x98);
                          *(undefined4 *)(puVar26 + 0x80) = *(undefined4 *)(puVar26 + 0x9c);
                          *(undefined4 *)(puVar26 + 0x84) = *(undefined4 *)(puVar26 + 0xa0);
                          func_0x0c14adb0(*(undefined4 *)(puVar26 + 0x88),piVar25);
                          if (puVar26[0xa4] == '\0') {
                            uVar6 = 1;
                          }
                          else {
                            uVar6 = 0x41;
                          }
                          func_0x0c180da0(piVar25,uVar6);
                          iVar7 = *(int *)(puVar26 + 0x90);
                          puVar15 = puVar26 + 0x70;
                          *(undefined1 **)(puVar26 + 0xc) = puVar15;
                          iVar18 = func_0x0c180d28(puVar15,*(int *)(puVar26 + 0x74) + iVar7);
                          *(int *)(puVar26 + 0x10) = iVar18;
                          if (iVar18 != 0) {
                            func_0x0c180db6(*(undefined4 *)(puVar26 + 0xc));
                            goto LAB_0c36acce;
                          }
                          func_0x0c434b28(*(int *)(puVar26 + 0x70) + iVar7,*(int *)(puVar26 + 0x70),
                                          *(undefined4 *)(puVar26 + 0x74));
                          func_0x0c4349f0(*(undefined4 *)(puVar26 + 0x70),
                                          *(undefined4 *)(puVar26 + 0x8c),iVar7);
                          *(int *)(puVar26 + 0x74) = *(int *)(puVar26 + 0x74) + iVar7;
                          func_0x0c180db6(piVar25);
                          puVar15 = *(undefined1 **)(puVar26 + 0x7c);
                          *(undefined4 *)(puVar26 + 0x8c) = *(undefined4 *)(puVar26 + 0x70);
                          *(undefined4 *)(puVar26 + 0x90) = *(undefined4 *)(puVar26 + 0x74);
                          *(undefined4 *)(puVar26 + 0x94) = *(undefined4 *)(puVar26 + 0x78);
                          *(undefined1 **)(puVar26 + 0x98) = puVar15;
                          *(undefined4 *)(puVar26 + 0x9c) = *(undefined4 *)(puVar26 + 0x80);
                          *(undefined4 *)(puVar26 + 0xa0) = *(undefined4 *)(puVar26 + 0x84);
                          func_0x0c16a51e(piVar12,puVar26 + 0xcc);
                          func_0x0c14ad84(piVar12,*(undefined4 *)(puVar26 + 0xac));
                          func_0x0c14ad84(piVar12,*(undefined4 *)(puVar26 + 0xb4));
                          piVar25 = *(int **)(puVar26 + 0x8c);
                          iVar7 = *(int *)(puVar26 + 0x90);
                          if (piVar25 != (int *)0x0) goto code_r0x0c36ad5a;
                        }
                        else {
LAB_0c36acce:
                          func_0x0c16a51e(piVar12,puVar26 + 0xcc);
                          func_0x0c14ad84(piVar12,*(undefined4 *)(puVar26 + 0xac));
                          func_0x0c14ad84(piVar12,*(undefined4 *)(puVar26 + 0xb4));
                          func_0x0c180db6(puVar26 + 0x8c);
                        }
                      }
                      func_0x0c3b6668(piVar12);
                    }
                    goto LAB_0c36a8d6;
                  }
                  iVar11 = (*(int *)(iVar14 + 0x24) + *(int *)(iVar14 + 0x2c)) * 4 + 0x18;
                  for (iVar18 = 0; puVar15 = *(undefined1 **)(iVar14 + 0x2c), iVar18 < (int)puVar15;
                      iVar18 = iVar18 + 1) {
                    iVar19 = *(int *)(*(int *)(iVar14 + 0x38) + iVar18 * 4);
                    if (-1 < iVar19 << 0x1f) {
                      uVar16 = (uint)(*(byte *)(iVar19 + 7) >> 7);
                      uVar31 = func_0x0c486004(((*(uint *)(iVar19 + 4) & 0x7fffffff) << uVar16) +
                                               (0x11 - uVar16));
                      uVar6 = func_0x0c4860d8((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),0,
                                              0x3fd00000);
                      uVar31 = func_0x0c48cbb8(uVar6);
                      iVar19 = func_0x0c486638((int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
                      iVar11 = iVar11 + 4 + iVar19 * 4;
                    }
                  }
                  puVar5 = (undefined4 *)func_0x0c14ad62(iVar14,iVar11 + 1);
                  if (puVar5 != (undefined4 *)0x0) {
                    *puVar5 = *(undefined4 *)(iVar14 + 0x24);
                    puVar5[1] = *(undefined4 *)(iVar14 + 0x2c);
                    puVar5[2] = *(undefined4 *)(iVar14 + 0x28);
                    puVar5[3] = *(undefined4 *)(iVar14 + 0x30);
                    puVar5[4] = *(undefined4 *)(iVar14 + 0x3c);
                    func_0x0c4349f0(puVar5 + 5,*(undefined4 *)(iVar14 + 0x34),
                                    *(int *)(iVar14 + 0x24) << 2);
                    iVar7 = *(int *)(iVar14 + 0x24);
                    func_0x0c4349f0(puVar5 + iVar7 + 5,*(undefined4 *)(iVar14 + 0x38),
                                    *(int *)(iVar14 + 0x2c) << 2);
                    iVar18 = iVar7 * 4 + 0x14 + *(int *)(iVar14 + 0x2c) * 4;
                    puVar5[*(int *)(iVar14 + 0x2c) + iVar7 + 5] = (iVar11 - iVar18) + -4;
                    *(int *)(puVar26 + 0x28) = iVar18 + 4;
                    *(undefined4 *)(puVar26 + 0xd08) = 0;
                    while (*(int *)(puVar26 + 0x2c) < *(int *)(iVar14 + 0x2c)) {
                      iVar7 = *(int *)(*(int *)(iVar14 + 0x38) + *(int *)(puVar26 + 0x2c) * 4);
                      *(int *)(puVar26 + 0x24) = iVar7;
                      if (-1 < iVar7 << 0x1f) {
                        uVar16 = (uint)(*(byte *)(iVar7 + 7) >> 7);
                        uVar24 = ((*(uint *)(*(int *)(puVar26 + 0x24) + 4) & 0x7fffffff) << uVar16)
                                 + (0x11 - uVar16);
                        uVar31 = func_0x0c486004(uVar24);
                        uVar6 = func_0x0c4860d8((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),0,
                                                0x3fd00000);
                        uVar31 = func_0x0c48cbb8(uVar6);
                        uVar31 = func_0x0c4860d8((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),0,
                                                 0x40100000);
                        func_0x0c485d6c((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),0,0x40100000);
                        uVar6 = func_0x0c486638();
                        iVar7 = *(int *)(puVar26 + 0x28);
                        *(undefined4 *)((int)puVar5 + iVar7) = uVar6;
                        iVar7 = iVar7 + 4;
                        *(int *)(puVar26 + 0x28) = iVar7;
                        func_0x0c4349f0((int)puVar5 + iVar7,*(undefined4 *)(puVar26 + 0x24),uVar24);
                        iVar7 = *(int *)(puVar26 + 0x28);
                        *(undefined4 *)((int)puVar5 + iVar7) = 1;
                        iVar7 = iVar7 + uVar24;
                        uVar16 = uVar24 & 3;
                        *(int *)(puVar26 + 0x28) = iVar7;
                        if (uVar16 != 0) {
                          if ((int)uVar24 < 1) {
                            uVar16 = -(-uVar24 & 3);
                          }
                          func_0x0c4349f0((int)puVar5 + iVar7,puVar26 + 0xd08,4 - uVar16);
                          *(uint *)(puVar26 + 0x28) = *(int *)(puVar26 + 0x28) + (4 - uVar16);
                        }
                      }
                      *(int *)(puVar26 + 0x2c) = *(int *)(puVar26 + 0x2c) + 1;
                    }
                    func_0x0c06a0ec(iVar27,0x2c7144ef,0x2c714553,iVar11);
                    func_0x0c06a0ec(iVar27,0x2c714513,0x2c714553,iVar11);
                    func_0x0c3b4284(iVar27,puVar5,iVar11);
                    func_0x0c06a0ec(iVar27,0x2c714532);
                    func_0x0c14ad54(iVar14,puVar5);
                    iVar7 = func_0x0c06f508();
                    for (iVar7 = *(int *)(iVar7 + 8); iVar7 < 2; iVar7 = iVar7 + 1) {
                      uVar31 = func_0x0c06f508();
                      puVar5 = (undefined4 *)
                               (*(int *)(puVar26 + 0x18) + (iVar7 - *(int *)((int)uVar31 + 8)) * 8);
                      func_0x0c35baf8(piVar12,(int)((ulonglong)uVar31 >> 0x20),*puVar5,puVar5[1]);
                    }
                    func_0x0c14ad84(piVar12,*(undefined4 *)(puVar26 + 0x18));
                    goto LAB_0c36aec4;
                  }
                  uVar6 = 0x2c714537;
                  piVar25 = (int *)0x0;
                } while( true );
              }
              func_0x0c35e5e0(3,0x2c7142b1,0x2c713a4d,0x1e7,0x2c713a4d,iVar14);
              if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
                iVar7 = param_1[6];
              }
              else {
                iVar7 = (int)param_1 + 0x11;
              }
              iVar7 = func_0x0c35d3ac(iVar7);
              if (iVar7 != 0) {
                if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
                  iVar7 = param_1[6];
                }
                else {
                  iVar7 = (int)param_1 + 0x11;
                }
                iVar7 = func_0x0c36552c(param_1,iVar7);
                if (iVar7 == 0) {
                  if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
                    iVar7 = param_1[6];
                  }
                  else {
                    iVar7 = (int)param_1 + 0x11;
                  }
                  uVar6 = func_0x0c090b8c(0);
                  func_0x0c35e5e0(3,0x2c7142fe,0x2c713a4d,0x1eb,iVar7,0,uVar6);
                }
              }
              uVar6 = func_0x0c434888(param_2);
              func_0x0c0781a8(puVar26 + 0xd08,param_2,uVar6);
              FUN_0c3690e4(param_1,puVar26 + 0xd08,piVar20,param_1[8]);
              func_0x0c0761d8(puVar26 + 0xd08);
LAB_0c36a54a:
              if (param_1[10] != 0) {
                *(int *)(puVar26 + 0xd08) = param_1[10];
                iVar7 = param_1[0xb];
                param_1[10] = 0;
                param_1[0xb] = 0;
                *(int *)(puVar26 + 0xd0c) = iVar7;
                func_0x0c46978e(puVar26 + 0xd08);
              }
              goto LAB_0c3697a4;
            }
            puVar5 = (undefined4 *)func_0x0c064120();
            uVar6 = func_0x0c068494(*puVar5);
            func_0x0c06a09c(0x2c624736,uVar6,0x2c624655,0x1c7,0x2c713ebc);
            *(undefined4 *)(puVar26 + 0x2c) = 0xffffffff;
LAB_0c369cd8:
            iVar8 = *(int *)(puVar26 + 0x2c);
            param_1[8] = iVar8;
            func_0x0c35e5e0(3,0x2c713f59,0x2c713a4d,0x1cb,iVar8);
            uVar6 = func_0x0c434888(param_2);
            func_0x0c0781a8(puVar26 + 0xd08,param_2,uVar6);
            FUN_0c3690e4(param_1,puVar26 + 0xd08,piVar20,param_1[8]);
            func_0x0c0761d8(puVar26 + 0xd08);
            iVar8 = param_1[0xb];
            *(int *)(puVar26 + 0xd08) = param_1[10];
            *(int *)(puVar26 + 0xd0c) = iVar8;
            param_1[10] = 0;
            param_1[0xb] = 0;
          }
          else {
            func_0x0c35e5e0(3,0x2c713d81,0x2c713a4d,0x1ba,param_1[10] + 0x80,iVar8);
            uVar6 = func_0x0c434888(param_2);
            func_0x0c0781a8(&puStack_430,param_2,uVar6);
            FUN_0c3690e4(param_1,&puStack_430,piVar20,param_1[8]);
            func_0x0c0761d8(&puStack_430);
            puStack_430 = (undefined4 *)param_1[10];
            param_1[10] = 0;
            puStack_42c = (undefined4 *)param_1[0xb];
            param_1[0xb] = 0;
          }
          func_0x0c46978e(puVar26 + 0xd08);
        }
        func_0x0c090914(iVar7);
      }
      else {
        func_0x0c35e5e0(3,0x2c713d0c,0x2c713a4d,0x1a1,puVar5[0x41],2);
        param_1[8] = -2;
        func_0x0c090914(iVar7);
        uVar6 = func_0x0c434888(param_2);
        func_0x0c0781a8(&puStack_430,param_2,uVar6);
        puStack_830 = (undefined4 *)0x0;
        puStack_82c = (undefined4 *)0x0;
        FUN_0c3690e4(param_1,&puStack_430,&puStack_830,param_1[8]);
        func_0x0c46978e(&puStack_830);
        func_0x0c0761d8(&puStack_430);
      }
LAB_0c3697a4:
      func_0x0c46978e(puVar26 + 0x3c);
      goto LAB_0c369424;
    }
    func_0x0c35e5e0(3,0x2c713b3f,0x2c713a4d,0x18d,0x2c713a4d);
    param_1[8] = -1;
    uVar6 = func_0x0c434888(param_2);
    func_0x0c0781a8(&puStack_430,param_2,uVar6);
  }
  puStack_82c = (undefined4 *)0x0;
  puStack_830 = puStack_82c;
  FUN_0c3690e4(param_1,&puStack_430,&puStack_830,param_1[8]);
  func_0x0c46978e(&puStack_830);
  func_0x0c0761d8(&puStack_430);
LAB_0c369424:
  func_0x0c0761d8(puVar26 + 0x4c);
  func_0x0c35d024(puVar26 + 0x58);
  return;
code_r0x0c36aa88:
  func_0x0c06a110(puVar26 + 0x508);
  goto LAB_0c36a8d6;
LAB_0c36afb2:
  iVar7 = func_0x0c06f508();
  iVar18 = *(int *)(puVar26 + 0x28);
  for (iVar7 = *(int *)(iVar7 + 8); iVar7 < 2; iVar7 = iVar7 + 1) {
    iVar8 = iVar18;
    func_0x0c3b6ae0(*(undefined4 *)(puVar26 + 0x48),iVar27,piVar25[iVar7],
                    *(undefined4 *)(puVar26 + 0x1c),*(undefined4 *)(puVar26 + 0x20));
  }
LAB_0c36aec4:
  func_0x0c14c22c(*(undefined4 *)(puVar26 + 0x48));
  func_0x0c14cb08(iVar14);
  func_0x0c06a1e0(iVar27);
LAB_0c36a964:
  func_0x0c3b41e2(0x200d59f0);
  piVar25 = (int *)0x2c713a4d;
  func_0x0c3b41e2(0x200d59fc);
  func_0x0c3b41e2(0x200d5a08);
  func_0x0c35e5e0(1,0x2c71455f,0x2c713a4d,0x1fb,0x2c713a4d);
  func_0x0c078bfa(param_1 + 0xf);
  piVar29 = (int *)param_1[0x16];
  iVar27 = param_1[10];
  piVar12 = (int *)param_1[0x15];
  do {
    piVar21 = piVar12;
    if (piVar29 == piVar21) break;
    iVar7 = func_0x0c434c78(*piVar21,iVar27);
    piVar12 = piVar21 + 1;
  } while (iVar7 != 0);
  if (piVar21 == (int *)param_1[0x16]) {
    iVar7 = func_0x0c071170(0x130);
    func_0x0c4349f0(iVar7,iVar27,0x130);
    if ((*(int *)(iVar27 + 300) != 0) && (*(int *)(iVar27 + 0x128) != 0)) {
      uVar6 = func_0x0c071170(*(int *)(iVar27 + 0x128) * 0x50);
      *(undefined4 *)(iVar7 + 300) = uVar6;
      func_0x0c4349f0(uVar6,*(undefined4 *)(iVar27 + 300),*(int *)(iVar27 + 0x128) * 0x50);
    }
    piVar12 = (int *)param_1[0x16];
    if (piVar12 < (int *)param_1[0x17]) {
      if (piVar12 != (int *)0x0) {
        *piVar12 = iVar7;
      }
      param_1[0x16] = (int)(piVar12 + 1);
    }
    else {
      iVar27 = param_1[0x15];
      uVar16 = ((int)piVar12 - iVar27 >> 2) + 1;
      if (0x3fffffff < uVar16) {
        do {
          uVar31 = func_0x0c064b80();
          do {
            uVar16 = (int)((ulonglong)uVar31 >> 0x20) - iVar27;
            if (uVar16 < 0x7fffffc1) {
              uVar16 = ((int)uVar16 >> 5) << 1;
              if (uVar16 < (uint)uVar31) {
                uVar16 = (uint)uVar31;
              }
            }
            else {
              uVar16 = 0x7ffffff;
            }
            func_0x0c471028(puVar26 + 0x908,uVar16);
            iVar27 = *(int *)(puVar26 + 0x910);
            if (iVar27 != 0) {
              func_0x0c469766(iVar27,puVar26 + 0xd08);
            }
            iVar18 = param_1[0x46];
            iVar14 = param_1[0x47];
            *(int *)(puVar26 + 0x910) = iVar27 + 0x20;
            while (iVar11 = *(int *)(puVar26 + 0x90c), iVar18 != iVar14) {
              iVar11 = iVar11 + -0x20;
              *(int *)(puVar26 + 0x2c) = iVar14 + -0x20;
              func_0x0c469766(iVar11);
              iVar14 = *(int *)(puVar26 + 0x2c);
              *(int *)(puVar26 + 0x90c) = iVar11;
            }
            iVar14 = param_1[0x47];
            iVar18 = param_1[0x46];
            param_1[0x47] = iVar27 + 0x20;
            *(int *)(puVar26 + 0x910) = iVar14;
            iVar14 = param_1[0x48];
            iVar27 = *(int *)(puVar26 + 0x914);
            param_1[0x46] = iVar11;
            *(int *)(puVar26 + 0x90c) = iVar18;
            param_1[0x48] = iVar27;
            *(int *)(puVar26 + 0x914) = iVar14;
            *(int *)(puVar26 + 0x908) = iVar18;
            while (*(int *)(puVar26 + 0x910) != iVar18) {
              *(int *)(puVar26 + 0x910) = *(int *)(puVar26 + 0x910) + -0x20;
              func_0x0c4697da();
            }
            if (iVar18 != 0) {
              func_0x0c4908d4(iVar18,iVar14 - iVar18);
            }
LAB_0c369d86:
            func_0x0c4697da(puVar26 + 0xd08);
            func_0x0c094f70(piVar25);
            iVar27 = func_0x0c09ba60(param_1 + 0x36);
            if (iVar27 == 0) goto LAB_0c369ca2;
            iVar8 = 0x2c713e24;
            func_0x0c35e5e0(3,0x2c6aaf8d,0x2c713de0,0x273,0x2c713e9e,0x2c713e24,0x2c5e8ede,
                            0x2c7139af);
            uVar6 = 0x273;
LAB_0c369dc4:
            uVar31 = func_0x0c064b8a(0x2c71199a,uVar6,0);
LAB_0c369dca:
            iVar27 = param_1[0x46];
            uVar16 = ((int)uVar31 - iVar27 >> 5) + 1;
            uVar31 = CONCAT44((int)((ulonglong)uVar31 >> 0x20),uVar16);
          } while (uVar16 < 0x8000000);
        } while( true );
      }
      uVar24 = param_1[0x17] - iVar27;
      if (uVar24 < 0x7ffffff9) {
        uVar24 = ((int)uVar24 >> 2) << 1;
        if (uVar24 < uVar16) {
          uVar24 = uVar16;
        }
      }
      else {
        uVar24 = 0x3fffffff;
      }
      func_0x0c187df8(puVar26 + 0xd08,uVar24);
      if (*(int **)(puVar26 + 0xd10) != (int *)0x0) {
        **(int **)(puVar26 + 0xd10) = iVar7;
      }
      *(int *)(puVar26 + 0xd10) = *(int *)(puVar26 + 0xd10) + 4;
      func_0x0c187582(param_1 + 0x15,puVar26 + 0xd08);
      func_0x0c18755e(puVar26 + 0xd08);
    }
  }
  else {
    if (*(int *)(*piVar21 + 300) != 0) {
      func_0x0c070790();
    }
    func_0x0c4349f0(*piVar21,iVar27,0x130);
    if ((*(int *)(iVar27 + 300) != 0) && (*(int *)(iVar27 + 0x128) != 0)) {
      uVar6 = func_0x0c071170(*(int *)(iVar27 + 0x128) * 0x50);
      *(undefined4 *)(*piVar21 + 300) = uVar6;
      func_0x0c4349f0(*(undefined4 *)(*piVar21 + 300),*(undefined4 *)(iVar27 + 300),
                      *(int *)(iVar27 + 0x128) * 0x50);
    }
  }
  func_0x0c3682d4(param_1);
  func_0x0c03cc28(param_1 + 0xf);
  uVar6 = func_0x0c434888(param_2);
  func_0x0c0781a8(puVar26 + 0xd08,param_2,uVar6);
  FUN_0c3690e4(param_1,puVar26 + 0xd08,piVar20,param_1[8]);
  func_0x0c0761d8(puVar26 + 0xd08);
  iVar7 = 0x2c62996e;
  if (param_1[10] != 0) {
    iVar7 = param_1[10];
  }
  func_0x0c35e5e0(1,0x2c714587,0x2c713a4d,0x1ff,0x2c713a4d,param_2,iVar7);
  goto LAB_0c36a54a;
code_r0x0c36ad5a:
  func_0x0c3b6714(0x200d59f0,puVar26 + 0x908,*(undefined4 *)(puVar26 + 0x10));
  func_0x0c06a0ec(iVar27,0x2c7144ef,puVar26 + 0xd08,iVar7);
  func_0x0c06a0ec(iVar27,0x2c714513,puVar26 + 0xd08,iVar7);
  func_0x0c3b4284(iVar27,piVar25,iVar7);
  func_0x0c06a0ec(iVar27,0x2c714532);
  func_0x0c14ad84(piVar12,piVar25);
  iVar18 = func_0x0c06f508();
  iVar11 = *(int *)(puVar26 + 0x24) - *(int *)(iVar18 + 8);
  iVar18 = *(int *)(puVar26 + 0x18);
  *(undefined4 *)(*(int *)(puVar26 + 0x18) + iVar11 * 8) = *(undefined4 *)(puVar26 + 8);
  *(undefined4 *)(iVar18 + iVar11 * 8 + 4) = *(undefined4 *)(puVar26 + 0x14);
  *(int *)(puVar26 + 0x24) = *(int *)(puVar26 + 0x24) + 1;
  goto LAB_0c36aadc;
code_r0x0c3ea754:
  while( true ) {
    func_0x0c1097be(param_1,0xfffffffe,0x2c759e61);
    func_0x0c109cd2(param_1,0xfffffffe,piVar25,iVar7);
    iVar7 = iVar7 + (uint)((int *)0xfffffffe < piVar25);
    if (0x200d5a17 < (int)piVar25) break;
    func_0x0c109120(param_1,0,5);
    uVar31 = func_0x0c48606c(*piVar12,piVar12[1]);
    uVar6 = (undefined4)((ulonglong)uVar31 >> 0x20);
    func_0x0c107232(param_1,uVar6,(int)uVar31,uVar6);
    func_0x0c1097be(param_1,0xfffffffe,0x2c69f4cf);
    uVar31 = func_0x0c486028(piVar12[2]);
    uVar6 = (undefined4)((ulonglong)uVar31 >> 0x20);
    func_0x0c107232(param_1,uVar6,(int)uVar31,uVar6);
    func_0x0c1097be(param_1,0xfffffffe,0x2c71433f);
    uVar31 = func_0x0c486028(piVar12[3]);
    uVar6 = (undefined4)((ulonglong)uVar31 >> 0x20);
    func_0x0c107232(param_1,uVar6,(int)uVar31,uVar6);
    func_0x0c1097be(param_1,0xfffffffe,piVar29);
    uVar31 = func_0x0c486028(piVar12[4]);
    uVar6 = (undefined4)((ulonglong)uVar31 >> 0x20);
    func_0x0c107232(param_1,uVar6,(int)uVar31,uVar6);
    func_0x0c1097be(param_1,0xfffffffe,0x2c65c393);
    uVar31 = func_0x0c486028(piVar12[5]);
    uVar6 = (undefined4)((ulonglong)uVar31 >> 0x20);
    func_0x0c107232(param_1,uVar6,(int)uVar31,uVar6);
    piVar12 = piVar12 + 6;
    piVar25 = (int *)((int)piVar25 + 1);
  }
  goto code_r0x0c3ea690;
code_r0x0c3ea848:
  while( true ) {
    piVar23 = piVar25;
    func_0x0c107232(param_1);
    func_0x0c1097be(param_1,0xfffffffe,piVar29);
    uVar31 = func_0x0c486028(piVar12[-6]);
    uVar6 = (undefined4)((ulonglong)uVar31 >> 0x20);
    func_0x0c107232(param_1,uVar6,(int)uVar31,uVar6);
    func_0x0c1097be(param_1,0xfffffffe,0x200d5a18);
    uVar31 = func_0x0c486028(piVar12[-5]);
    uVar6 = (undefined4)((ulonglong)uVar31 >> 0x20);
    func_0x0c107232(param_1,uVar6,(int)uVar31,uVar6);
    func_0x0c1097be(param_1,0xfffffffe,0x2c71433f);
    uVar31 = func_0x0c486028(piVar12[-4]);
    uVar6 = (undefined4)((ulonglong)uVar31 >> 0x20);
    func_0x0c107232(param_1,uVar6,(int)uVar31,uVar6);
    func_0x0c1097be(param_1,0xfffffffe,0x2c65c393);
    uVar31 = func_0x0c486028(piVar12[-3]);
    uVar6 = (undefined4)((ulonglong)uVar31 >> 0x20);
    func_0x0c107232(param_1,uVar6,(int)uVar31,uVar6);
    func_0x0c1097be(param_1,0xfffffffe,0x2c759e61);
    uVar31 = func_0x0c486004(piVar12[-2]);
    uVar6 = (undefined4)((ulonglong)uVar31 >> 0x20);
    func_0x0c107232(param_1,uVar6,(int)uVar31,uVar6);
    func_0x0c1097be(param_1,0xfffffffe,0x2c79939c);
    func_0x0c109cd2(param_1,0xfffffffe,piVar23,iVar7);
    piVar25 = (int *)((int)piVar23 + 1);
    iVar7 = iVar7 + (uint)((int *)0xfffffffe < piVar23);
    iVar18 = *(int *)(puVar26 + 4);
    piVar21 = piVar12;
code_r0x0c3ea84c:
    piVar12 = piVar21 + 8;
    if (iVar18 <= (int)piVar23) break;
    func_0x0c109120(param_1,0,6);
    iVar8 = *piVar21;
    iVar14 = piVar21[1];
code_r0x0c3ea864:
    func_0x0c48606c(iVar8,iVar14);
  }
code_r0x0c3ea690:
  func_0x0c0fa1a0(param_1,param_1[3] + -0x40,0);
  func_0x0c0ffd16(param_1,param_2);
  return;
}


