//  @ 0xc460b3c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c460b3c(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 *extraout_r1;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  ushort uVar12;
  int iVar13;
  undefined4 uVar14;
  code *pcVar15;
  ushort *puVar16;
  int iVar17;
  uint uVar18;
  undefined4 *puVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 auStack_78 [6];
  uint uStack_60;
  
  puVar19 = auStack_78;
  func_0x0c06b56e(0x2009796c);
  uStack_60 = uRam20097ac0;
  if (param_1 == 0) {
    if ((uRam20097ac0 != 0) && (uRam20097ac0 = uRam20097ac0 & 0xfffffffe, uRam20097ac0 == 0)) {
      func_0x0c053f18(0x67);
      func_0x0c47dde4();
      func_0x0c051ad4();
      func_0x0c051a84();
      func_0x0c06e82c(1000000);
      func_0x0c481c68();
      func_0x0c051a14();
    }
LAB_0c460cca:
    bRam20097ace = (byte)uRam20097ac0 & 1;
LAB_0c460f82:
    func_0x0c03cc28(0x2009796c);
    func_0x0c06b0e8(4,0x2c77f554,0x2c7916d5,0x2b4,puVar19[6],uRam20097ac0,1);
    return;
  }
  iVar13 = 1;
LAB_0c460b94:
  puVar19[7] = iVar13;
  iVar13 = func_0x0c053a28(0x2c5dcb6e);
  if (iVar13 != 0) {
    if ((iRam200b45b4 == 0) && (iRam200b45b4 = func_0x0c04b8a4(600), iRam200b45b4 == 0)) {
      FUN_0c460ac4(1,1,0x2c5dbb99,0x2c79158c,0x4dd);
      iVar13 = 0;
    }
    else {
      iVar2 = iRam200b45b4;
      *(int *)(iRam200b45b4 + 0x10) = iRam200b45b4 + 0x3c;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
      *(undefined4 *)(iVar2 + 0x1c) = 0x200;
      *(undefined **)(iVar2 + 0x20) = &UNK_0c0cb453;
      *(undefined **)(iVar2 + 0x24) = &UNK_0c0cb469;
      *(undefined **)(iVar2 + 0x28) = &UNK_0c0cb483;
      *(undefined **)(iVar2 + 0x2c) = &UNK_0c0cb49f;
      *(undefined **)(iVar2 + 0x30) = &UNK_0c0cb4b3;
      *(undefined **)(iVar2 + 0x34) = &UNK_0c0cb4fd;
      *(undefined **)(iVar2 + 0x38) = &UNK_0c0cb479;
    }
    if ((iRam200b45b0 == 0) && (iRam200b45b0 = func_0x0c04b8a4(0x1670), iRam200b45b0 == 0)) {
      FUN_0c460ac4(1,1,0x2c5dbb99,0x2c79159d,0x79a);
      if (iVar13 != 0) {
        func_0x0c04b8bc();
      }
    }
    else {
      iVar2 = iRam200b45b0;
      iVar9 = iRam200b45b0 + 0x1400;
      *(int *)(iRam200b45b0 + 0x1600) = iRam200b45b0 + 0x400;
      *(int *)(iVar2 + 0x162c) = iVar9;
      *(undefined4 *)(iVar2 + 0x1604) = 0;
      *(undefined4 *)(iVar2 + 0x1608) = 0;
      *(undefined4 *)(iVar2 + 0x160c) = 0x1000;
      *(undefined **)(iVar2 + 0x1610) = &UNK_0c0cb453;
      *(undefined **)(iVar2 + 0x1614) = &UNK_0c0cb469;
      *(undefined **)(iVar2 + 0x1618) = &UNK_0c0cb483;
      *(undefined **)(iVar2 + 0x161c) = &UNK_0c0cb49f;
      *(undefined **)(iVar2 + 0x1620) = &UNK_0c0cb4b3;
      *(undefined **)(iVar2 + 0x1624) = &UNK_0c0cb4fd;
      *(undefined **)(iVar2 + 0x1628) = &UNK_0c0cb479;
      *(undefined4 *)(iVar2 + 0x1630) = 0;
      *(undefined4 *)(iVar2 + 0x1634) = 0;
      *(undefined4 *)(iVar2 + 0x1638) = 0x200;
      *(undefined **)(iVar2 + 0x163c) = &UNK_0c0cb453;
      *(undefined **)(iVar2 + 0x1640) = &UNK_0c0cb469;
      *(undefined **)(iVar2 + 0x1644) = &UNK_0c0cb483;
      *(undefined **)(iVar2 + 0x1648) = &UNK_0c0cb49f;
      *(undefined **)(iVar2 + 0x164c) = &UNK_0c0cb4b3;
      *(undefined **)(iVar2 + 0x1650) = &UNK_0c0cb4fd;
      *(undefined **)(iVar2 + 0x1654) = &UNK_0c0cb479;
      if (iVar13 == 0) {
LAB_0c460cc6:
        func_0x0c04b8fc();
      }
      else {
        iVar2 = func_0x0c0649a4(0x200e1cd4,0,1);
        puVar19[8] = iVar2;
        if (iVar2 != 0) {
          FUN_0c460ac4(1,1,0x2c5dbb99,0x2c7915af,0x162);
          func_0x0c04b8bc();
          goto LAB_0c460cc6;
        }
        uRam200e1cd6 = (undefined1)puVar19[8];
        if ((puRam200b4888 == (undefined1 *)0x0) &&
           (puRam200b4888 = (undefined1 *)func_0x0c071170(0x1000),
           puRam200b4888 == (undefined1 *)0x0)) {
          puVar3 = (undefined4 *)func_0x0c064120();
          func_0x0c06b0e8(3,0x2c77f41e,0x2c7914dc,0x22,*puVar3);
        }
        else {
          if ((iRam200b4884 != 0) || (iRam200b4884 = func_0x0c071170(0x800), iRam200b4884 != 0)) {
            if ((pcRam200b45f4 != (code *)0x0) ||
               (pcRam200b45f4 = (code *)func_0x0c071170(0x528), pcRam200b45f4 != (code *)0x0)) {
              if ((iRam200b45f8 == 0) && (iRam200b45f8 = func_0x0c071170(0x1c), iRam200b45f8 == 0))
              {
                func_0x0c070790(pcRam200b45f4);
                pcRam200b45f4 = (code *)0x0;
                goto LAB_0c460d8c;
              }
              pcVar15 = (code *)(uint)bRam200b45f0;
              if ((((code *)(uint)bRam200b45f0 == (code *)0x0) &&
                  (pcVar15 = pcRam200b45fc, pcRam200b45fc == (code *)0x0)) &&
                 (pcVar4 = (code *)func_0x0c071170(0x400), pcVar15 = pcRam200b45fc,
                 pcRam200b45fc = pcVar4, pcVar4 == (code *)0x0)) {
                func_0x0c070790(pcRam200b45f4);
                pcRam200b45f4 = pcVar4;
                func_0x0c070790(iRam200b45f8);
                iRam200b45f8 = 0;
                goto LAB_0c460d8c;
              }
              func_0x0c04b6e4(pcRam200b45f4);
              if (iRam200b45f8 != 0) {
                iVar10 = 0x1c;
                iVar8 = 0;
                bVar20 = SBORROW4(iRam20097ba8,0x100);
                iVar2 = iRam20097ba8 + -0x100;
                iVar9 = iRam200b45f8;
                iVar17 = iRam20097ba8;
                goto code_r0x0c460e68;
              }
              uVar14 = 0x36;
              uVar7 = 0x2c5dc176;
              iVar2 = 0;
              while( true ) {
                func_0x0c064b8a(uVar7,uVar14,iVar2);
                iVar8 = *(int *)pcVar15;
                iVar10 = *(int *)(pcVar15 + 4);
                iVar17 = *(int *)(pcVar15 + 0xc);
                iVar9 = iVar8 >> 0x16;
                bVar20 = SBORROW4(iVar9,0x79);
                iVar2 = iVar9 + -0x79;
                puVar19 = extraout_r1;
                if (iVar8 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
code_r0x0c460e68:
                if (iVar2 < 0 != bVar20) {
                  iVar17 = 0x100;
                }
                func_0x0c4349c0(iVar9,iVar8,iVar10);
                if (*(int *)(iVar9 + 8) == 0) {
                  uVar7 = func_0x0c071170(iVar17);
                  *(undefined4 *)(iVar9 + 8) = uVar7;
                }
                *(undefined4 *)(iVar9 + 0x14) = 0x200e1668;
                if (*(int *)(iVar9 + 8) == 0) {
                  func_0x0c053580(0x2c77f474,0,iVar17);
                  func_0x0c070790(*(undefined4 *)(iVar9 + 8));
                }
                else {
                  *(int *)(iVar9 + 0xc) = iVar17;
                  func_0x0c4349c0(*(int *)(iVar9 + 8),0,iVar17);
                  func_0x0c4349c0(*(undefined4 *)(iVar9 + 0x14),0,0x528);
                }
                func_0x0c4349c0(0x200b3fa0,0,0xa8);
                func_0x0c4349c0(0x200b3f88,0,0x14);
                func_0x0c4349c0(0x200b3f74,0,5);
                pcVar15 = (code *)0x200b4098;
                uRam200b4098 = 0;
                if (iRam200b41a8 != 0) break;
                uVar14 = 0x58e;
                iVar2 = iRam200b41a8;
LAB_0c460ec6:
                uVar7 = 0x2c5dc1a1;
              }
              pcVar15 = *(code **)(*(int *)(iRam200b41a8 + 0x24) + 4);
              (*pcVar15)(1);
              func_0x0c051aac();
              if (iRam200b41a8 == 0) {
                uVar14 = 0x57b;
                iVar2 = iRam200b41a8;
                goto LAB_0c460ec6;
              }
              (**(code **)(*(undefined1 **)(iRam200b41a8 + 0x24) + 0x10))
                        (1,**(undefined1 **)(iRam200b41a8 + 0x24),&UNK_0c0d39b9);
              uRam20097ac8 = 1;
              if (iRam200e1de4 == 0) {
LAB_0c460f14:
                func_0x0c051ad4();
                func_0x0c06e82c(3000);
                func_0x0c051aac();
                func_0x0c06e82c(15000);
                iRam200e1de4 = iRam200e1de4 + 1;
              }
              else {
                iRam200e1de4 = iRam200e1de4 + -1;
                if (iRam200e1de4 == 0) {
                  func_0x0c051ad4();
                  func_0x0c06e82c(3000);
                  if (iRam200e1de4 == 0) goto LAB_0c460f14;
                }
              }
              iVar9 = func_0x0c053ab8(0x2c77f4ac,1);
              if (iVar9 == 0) {
                FUN_0c460ac4(1,1,0x2c5dbb99,0x2c7915bd,0x96);
LAB_0c460f50:
                uRam20097ac8 = 0;
                func_0x0c47dde4();
                func_0x0c051ad4();
                func_0x0c051a84();
                func_0x0c481c68();
                func_0x0c051a14();
                uVar14 = 0x285;
                uVar7 = 0x2c77f51f;
                goto LAB_0c460f74;
              }
              iVar17 = func_0x0c04b8a4(0x1000);
              if (iVar17 == 0) {
                uVar7 = 0x9d;
              }
              else {
                func_0x0c04b82c(iVar9,puVar19 + 0xc,0x14);
                iVar2 = func_0x0c06674e(puVar19 + 0xc,0x2c791a48,0xc);
                if (iVar2 == 0) {
                  uVar7 = func_0x0c04b734();
                  puVar19[3] = uVar7;
                  func_0x0c06b0e8(4,0x2c77f4c4,0x2c7915bd,0xaa,(uint)puVar19[0xf] >> 0x10,
                                  puVar19[0xf] & 0xffff);
                  puVar19[4] = 0;
                  puVar19[2] = puVar19[0x10];
                  do {
                    if (puVar19[2] == puVar19[4]) {
                      iVar2 = func_0x0c04b734();
                      func_0x0c06b0e8(6,0x2c77f504,iVar2 - puVar19[3]);
                      goto LAB_0c461210;
                    }
                    func_0x0c04b82c(iVar9,puVar19 + 0xc,4);
                    uVar11 = (uint)*(byte *)((int)puVar19 + 0x31) +
                             (uint)*(byte *)((int)puVar19 + 0x32) * 0x100 +
                             (uint)*(byte *)((int)puVar19 + 0x33) * 0x10000;
                    switch(*(undefined1 *)(puVar19 + 0xc)) {
                    case 1:
                      func_0x0c05399c();
                      func_0x0c04b734();
                      func_0x0c04b82c(iVar9,iVar17 + 1,uVar11);
                      iVar2 = func_0x0c051afc(iVar17,uVar11);
                      if (iVar2 == 0) {
                        func_0x0c06b0e8(3,0x2c77f4e1,0x2c7915bd,0xd1);
                      }
                      break;
                    case 2:
                      uVar7 = func_0x0c04b734();
                      puVar19[1] = uVar7;
                      func_0x0c04b82c(iVar9,iVar17,uVar11);
                      func_0x0c05398c();
                      puVar19[9] = uVar11;
                      puVar19[5] = puVar19 + 0xc;
                      do {
                        puVar6 = puRam200b4888;
                        iVar8 = iRam200b4884;
                        iVar2 = iRam200b41a8;
                        uVar18 = 0;
                        pcVar15 = (code *)0x30;
                        puRam200b4888[1] = 0;
                        *puVar6 = 0x30;
                        puVar6[2] = 0;
                        if (iVar2 == 0) {
                          uVar14 = 0x183;
                          goto LAB_0c460ec6;
                        }
                        pcVar15 = (code *)puVar19[9];
                        if ((int)pcVar15 < 1) {
                          iVar2 = 0;
                          uVar14 = 0x185;
                          goto LAB_0c460ec6;
                        }
                        *puVar19 = puVar6;
                        func_0x0c478ec2(iVar2,puVar6,iVar8,3);
                        uVar5 = func_0x0c04b93c(iVar8);
                        if (0 < (int)uVar5) {
                          uVar18 = puVar19[9];
                          if ((int)uVar5 <= (int)puVar19[9]) {
                            uVar18 = uVar5;
                          }
                          func_0x0c478ec2(iVar2,*puVar19,iVar8,uVar18 + 3);
                          uVar5 = func_0x0c04b93c(iVar8);
                          if (uVar5 <= uVar18) {
                            uVar18 = uVar5;
                          }
                          func_0x0c4349f0(puVar19[5],iVar8 + 3,uVar18);
                        }
                        puVar19[5] = puVar19[5] + uVar18;
                        puVar19[9] = puVar19[9] - uVar18;
                        iVar2 = func_0x0c04b734();
                      } while (((uint)(iVar2 - puVar19[1]) < 100) && (puVar19[9] != 0));
                      iVar2 = func_0x0c06674e(iVar17,puVar19 + 0xc,uVar11);
                      if (iVar2 != 0) {
                        uVar7 = 0xe4;
                        goto LAB_0c460fd8;
                      }
                      break;
                    case 3:
                      if (0x1f < uVar11) {
                        FUN_0c460ac4(1,1,0x2c5dbb99,0x2c7915bd,0xf0);
                        goto LAB_0c461210;
                      }
                      func_0x0c04b82c(iVar9,puVar19 + 0xc,uVar11);
                      *(undefined1 *)((int)puVar19 + uVar11 + 0x30) = 0;
                      break;
                    case 4:
                      if (uVar11 != 4) {
                        FUN_0c460ac4(1,1,0x2c5dbb99,0x2c7915bd,0xf8);
                      }
                      func_0x0c04b82c(iVar9,puVar19 + 0xc,uVar11);
                      uVar21 = func_0x0c485fe4((uint)*(byte *)(puVar19 + 0xc) +
                                               (uint)*(byte *)((int)puVar19 + 0x31) * 0x100 +
                                               (uint)*(byte *)((int)puVar19 + 0x32) * 0x10000 +
                                               (uint)*(byte *)((int)puVar19 + 0x33) * 0x1000000);
                      func_0x0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x408f4000);
                      func_0x0c486688();
                      func_0x0c06e82c();
                      break;
                    default:
                      uVar7 = 0x102;
                      goto LAB_0c460fd8;
                    }
                    puVar19[4] = puVar19[4] + 1;
                  } while( true );
                }
                uVar7 = 0xa5;
              }
LAB_0c460fd8:
              FUN_0c460ac4(1,1,0x2c5dbb99,0x2c7915bd,uVar7);
              iVar13 = 0;
LAB_0c461210:
              func_0x0c04b778(iVar9);
              if (iVar17 != 0) {
                func_0x0c04b8ae(iVar17);
              }
              if (iVar13 == 0) goto LAB_0c460f50;
              uRam20097ac8 = 0;
              func_0x0c06e82c(50000);
              puVar6 = (undefined1 *)func_0x0c04b8a4(0x20);
              if (puVar6 == (undefined1 *)0x0) {
                FUN_0c460ac4(1,1,0x2c5dbb99,0x2c791687,0x34f);
              }
              else {
                *puVar6 = 4;
                puVar6[0xe] = 3;
                puVar6[0xf] = 0;
                func_0x0c051c10(0x600,4,puVar6,0x14);
                func_0x0c04b8ae(puVar6);
              }
              puVar6 = (undefined1 *)func_0x0c04b8a4(0x20);
              if (puVar6 == (undefined1 *)0x0) {
                FUN_0c460ac4(1,1,0x2c5dbb99,0x2c791687,0x34f);
              }
              else {
                puVar6[8] = 0xc0;
                puVar6[9] = 0xc6;
                *puVar6 = 2;
                puVar6[10] = 0x2d;
                puVar6[0xb] = 0;
                puVar6[0xe] = 3;
                puVar6[0xf] = 0;
                func_0x0c051c10(0x600,1,puVar6,0x14);
                func_0x0c04b8ae(puVar6);
              }
              func_0x0c06e82c(50000);
              uRam200b45e8 = 0;
              puVar19[0xc] = uRam2c7800aa;
              *(undefined2 *)(puVar19 + 0xd) = uRam2c7800ae;
              func_0x0c052008(puVar19 + 0xc);
              func_0x0c0520b4(1);
              func_0x0c478ef0(1);
              puVar16 = (ushort *)0x20097b4c;
              do {
                uVar1 = *puVar16;
                uVar11 = (uint)uVar1;
                if (((uVar11 == 0xf000) || ((uVar11 + 0xffd & 0xffff) < 3)) ||
                   ((uVar11 == 0x107 ||
                    (((uVar11 == 0x104 || (uVar11 == 0xf105)) || ((uVar11 + 0xeff & 0xffff) < 2)))))
                   ) {
                  uVar12 = 1;
                }
                else {
                  uVar12 = (ushort)(uVar11 == 0x215);
                }
                puVar16[1] = uVar12;
                *(char *)((int)puVar19 + 0x2e) = (char)uVar12;
                *(ushort *)(puVar19 + 0xb) = (ushort)((uVar11 & 0xff) << 8) | uVar1 >> 8;
                func_0x0c051c10(0x601,3,puVar19 + 0xb);
                iVar13 = puVar19[8];
                puVar16 = puVar16 + 2;
                puVar19[8] = iVar13 + 1;
              } while (iVar13 + 1 != 0x13);
              iVar13 = func_0x0c04b8a4(0x28);
              if (iVar13 == 0) {
                FUN_0c460ac4(1,1,0x2c5dbb99,0x2c79169f,0x2ce);
              }
              else {
                *(undefined1 *)(iVar13 + 2) = 0;
                *(undefined1 *)(iVar13 + 3) = 0x44;
                *(undefined1 *)(iVar13 + 0x11) = 1;
                *(undefined1 *)(iVar13 + 0x1b) = 1;
                func_0x0c051c10(0x623,2,iVar13,0x28);
                func_0x0c04b8ae(iVar13);
              }
              func_0x0c051c10(0xa04,1,puVar19 + 0xb,0);
              func_0x0c053f18(0x47);
              puVar19[0xc] = 0;
              puVar19[0xd] = 0;
              puVar19[0xe] = 0;
              puVar19[0xf] = 0;
              func_0x0c41d7c0(0x2c639dfc,puVar19 + 0xc,0x2c79bcc6);
              iVar13 = func_0x0c066608(puVar19 + 0xc,0x2c79bcc6,2);
              if (iVar13 == 0) {
                bRam200b45f0 = 1;
                func_0x0c053f18(0x4c);
                func_0x0c053f18(0x75);
                func_0x0c053f18(0x54);
                func_0x0c053f18(0x6c);
              }
              else {
                bRam200b45f0 = 0;
              }
              uRam20097ac0 = uRam20097ac0 | 1;
              uRam200979ea = 0;
              goto LAB_0c460cca;
            }
LAB_0c460d8c:
            func_0x0c481c68();
            uVar14 = 0x296;
            uVar7 = 0x2c77f536;
LAB_0c460f74:
            func_0x0c06b0e8(3,uVar7,0x2c7916d5,uVar14);
            if (puVar19[7] != 3) goto LAB_0c460b90;
            goto LAB_0c460f82;
          }
          puVar3 = (undefined4 *)func_0x0c064120();
          func_0x0c06b0e8(3,0x2c77f449,0x2c7914dc,0x2b,*puVar3);
          func_0x0c070790(puRam200b4888);
          puRam200b4888 = (undefined1 *)0x0;
        }
      }
    }
  }
  goto LAB_0c460cca;
LAB_0c460b90:
  iVar13 = puVar19[7] + 1;
  goto LAB_0c460b94;
}


