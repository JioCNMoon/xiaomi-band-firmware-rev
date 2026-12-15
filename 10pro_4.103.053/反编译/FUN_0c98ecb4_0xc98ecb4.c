// FUN_0c98ecb4 @ 0xc98ecb4  (thumb)

undefined4
FUN_0c98ecb4(undefined4 *param_1,int param_2,undefined4 param_3,int param_4,uint *param_5,
            undefined4 *param_6,char param_7,undefined4 *param_8)

{
  uint3 uVar1;
  undefined2 uVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  int iStack_690;
  uint uStack_68c;
  int iStack_688;
  undefined2 uStack_67c;
  ushort uStack_67a;
  byte abStack_678 [4];
  undefined2 uStack_674;
  undefined4 uStack_670;
  byte abStack_66c [4];
  undefined4 uStack_668;
  undefined4 uStack_664;
  byte abStack_660 [8];
  undefined4 uStack_658;
  byte abStack_654 [4];
  undefined4 uStack_650;
  byte abStack_64c [4];
  undefined4 uStack_648;
  byte abStack_540 [264];
  uint auStack_438 [66];
  undefined1 auStack_330 [264];
  undefined1 auStack_228 [516];
  
  uVar18 = param_2 * 4 + 3;
  uVar19 = uVar18 & 0xff;
  uStack_668 = 0;
  uStack_664 = 0;
  abStack_660[0] = 0;
  abStack_660[1] = 0;
  abStack_660[2] = 0;
  abStack_660[3] = 0;
  abStack_660[4] = 0;
  abStack_660[5] = 0;
  abStack_660[6] = 0;
  abStack_660[7] = 0;
  uStack_658 = 0;
  abStack_654[0] = 0;
  abStack_654[1] = 0;
  abStack_654[2] = 0;
  abStack_654[3] = 0;
  uStack_650 = 0;
  abStack_64c[0] = 0;
  abStack_64c[1] = 0;
  abStack_64c[2] = 0;
  abStack_64c[3] = 0;
  abStack_66c[0] = 0;
  abStack_66c[2] = 0;
  abStack_66c[3] = 0;
  abStack_678[0] = 0;
  abStack_678[1] = 0;
  abStack_678[2] = 0;
  abStack_678[3] = 0;
  uStack_670 = 0;
  abStack_66c[1] = (byte)uVar18;
  uStack_674._1_1_ = abStack_66c[1];
  func_0x0c596e18(&uStack_648,0,0x108);
  func_0x0c596e18(abStack_540,0,0x108);
  if (param_4 == 0) {
    uVar13 = 100;
    iStack_690 = 100;
  }
  else {
    uVar13 = 0x72;
    iStack_690 = 0x72;
  }
  FUN_0ca4ef40(6,0,0x2ccf1828,0x2ccf17b4,0x2ce10e1c,param_2,param_3,uVar13);
  FUN_0ca4ef40(6,0,0x2ccf1854,0x2ccf17b4,0x2ce10e1c,param_7,param_5[3],param_5[2]);
  uVar18 = (uint)*(byte *)((int)param_5 + 5);
  uVar8 = (uint)(byte)param_5[1];
  FUN_0ca4ef40(6,0,0x2ccf188c,0x2ccf17b4,0x2ce10e1c,*(undefined1 *)((int)param_5 + 6),(char)*param_5
               ,*(undefined1 *)((int)param_5 + 1),*(undefined1 *)((int)param_5 + 2),
               *(undefined1 *)((int)param_5 + 3),uVar8,uVar18);
  FUN_0ca4ef40(6,0,0x2ccf18bc,0x2ccf17b4,0x2ce10e1c,param_6[5],param_6[7],param_6[6]);
  uVar13 = param_6[4];
  uVar9 = param_6[3];
  uVar10 = param_6[2];
  uVar11 = param_6[1];
  uVar12 = *param_6;
  FUN_0ca4ef40(6,0,0x2ccf18f0,0x2ccf17b4,0x2ce10e1c,uVar12,uVar11,uVar10,uVar9,uVar13);
  iVar5 = FUN_0c98e338(0);
  if (iVar5 < 0) {
    FUN_0ca4ef40(6,0,0x2ccf1918,0x2ccf17b4,0x2ce10e1c,uVar12,uVar11,uVar10,uVar9,uVar13,uVar8,uVar18
                );
    return 0xffffffff;
  }
  bVar4 = 0x61 - *(char *)((int)param_5 + 6);
  uVar18 = (uint)bVar4;
  uStack_674 = CONCAT11(uStack_674._1_1_,bVar4);
  uVar2 = uStack_674;
  uStack_670 = CONCAT22(uStack_670._2_2_,uStack_674);
  FUN_0c98e480(&uStack_670,2);
  FUN_0ca4ef40(6,0,0x2ccf193c,0x2ccf17b4,0x2ce10e1c,uVar18,uVar19,0,0,uVar13);
  func_0x0c596e18(auStack_438,0,0x108);
  FUN_0ca4ef40(6,0,0x2ccf1960,0x2ccf17b4,0x2ce10e08);
  puVar6 = (undefined2 *)ps_record_2(4,1);
  if (puVar6 != (undefined2 *)0x0) {
    *puVar6 = uVar2;
    FUN_0c98e480(puVar6,2);
    uVar13 = ps_record_2(4,1);
    FUN_0c98e4e0(puVar6,4,uVar13);
    uStack_67c = 0;
    uVar9 = FUN_0c98e518(puVar6,4,uVar13,&uStack_67c);
    FUN_0ca57f88(puVar6);
    FUN_0ca57f88(uVar13);
    iVar5 = (*(code *)param_1[1])(1,3000,*param_1);
    if (iVar5 == 0) {
      func_0x0c596e18(auStack_228,0,0x200);
      uStack_67a = 0x200;
      uVar8 = (*(code *)param_1[2])(uVar9,uStack_67c,auStack_228,&uStack_67a,1000,1,*param_1);
      uVar19 = (uint)uStack_67a;
      uVar18 = uVar8;
      FUN_0ca4ef40(6,0,0x2ccf1980,0x2ccf17b4,0x2ce10e08,uVar8,uVar19);
      FUN_0ca57f88(uVar9);
      if (uVar8 == 0) {
        func_0x0c596e18(auStack_438,0,(uint)((ulonglong)uStack_67a * 0x1c71c71c8 >> 0x21),
                        (int)((ulonglong)uStack_67a * 0x1c71c71c8));
        func_0x0c596e18(auStack_330,0,0x108);
        FUN_0c98e75c(auStack_228,uStack_67a,auStack_438,auStack_330);
        FUN_0ca4ef40(6,0,0x2ccf19ac,0x2ccf17b4,0x2ce10e08);
        uStack_648 = auStack_438[0];
        uVar1 = CONCAT21(CONCAT11((char)*param_5,*(undefined1 *)((int)param_5 + 1)),
                         *(undefined1 *)((int)param_5 + 2));
        uVar19 = CONCAT31(uVar1,*(undefined1 *)((int)param_5 + 3)) << 8;
        uVar18 = (auStack_438[0] << 8) >> 0x18 |
                 ((auStack_438[0] << 0x10) >> 0x18 | (auStack_438[0] & 0xff) << 8) << 8;
        uVar8 = auStack_438[0] >> 0x18 | uVar18 << 8;
        FUN_0c98e9fc(&uStack_668,uVar18,
                     (uint)*(byte *)((int)param_5 + 5) | ((byte)param_5[1] | uVar19) << 8,
                     (((uint)uVar1 << 8) >> 0x18) << 8 | uVar19 >> 0x18);
        FUN_0c98eaec(&uStack_668,param_5[3] ^ uVar8,0);
        pbVar15 = abStack_678;
        pbVar20 = (byte *)&uStack_658;
        pbVar21 = (byte *)&uStack_650;
        do {
          pbVar22 = pbVar15 + 1;
          bVar4 = *pbVar15;
          bVar3 = FUN_0c98ea70(&uStack_668,bVar4,0);
          *pbVar20 = bVar3 ^ bVar4;
          bVar3 = FUN_0c98e3dc(uStack_668);
          bVar4 = FUN_0c98e4c0(bVar4);
          *pbVar21 = bVar4 ^ bVar3;
          pbVar15 = pbVar22;
          pbVar20 = pbVar20 + 1;
          pbVar21 = pbVar21 + 1;
        } while ((byte *)&uStack_674 != pbVar22);
        uVar19 = FUN_0c98eb74(uVar8,0x20);
        pbVar20 = (byte *)((int)&uStack_650 + 3);
        pbVar15 = (byte *)((int)&uStack_658 + 3);
        pbVar21 = abStack_654 + 3;
        do {
          uVar19 = FUN_0c98eb74(uVar19,8);
          bVar4 = FUN_0c98ea70(&uStack_668,0);
          pbVar15 = pbVar15 + 1;
          *pbVar15 = bVar4 ^ (byte)uVar19;
          bVar4 = FUN_0c98e3dc(uStack_668);
          bVar3 = FUN_0c98e4c0(uVar19 & 0xff);
          pbVar20 = pbVar20 + 1;
          *pbVar20 = bVar3 ^ bVar4;
        } while (pbVar15 != pbVar21);
        func_0x0c596e18(&uStack_648,0,0x108);
        iVar5 = FUN_0c98ebb8(param_1,&uStack_658,0x40,&uStack_650,&uStack_648,abStack_540);
        if (iVar5 != 0) {
          FUN_0ca4ef40(6,0,0x2ccf19f4,0x2ccf17b4,0x2ce10e1c);
          return 0xffffffff;
        }
        uStack_68c = FUN_0c98eb74(uVar19,0x20);
        uVar19 = FUN_0c98eaec(&uStack_668,0,0);
        if (uStack_68c !=
            (uVar19 ^ CONCAT31(CONCAT21(CONCAT11((undefined1)uStack_648,uStack_648._1_1_),
                                        uStack_648._2_1_),uStack_648._3_1_))) {
          FUN_0ca4ef40(6,0,0x2ccf1a1c,0x2ccf17b4,0x2ce10e1c);
          return 1;
        }
        if (iStack_690 == 100) {
          iRam2011db30 = 0;
          if (0 < (int)param_6[6]) {
            iStack_688 = 0;
            do {
              pbVar15 = (byte *)&uStack_670;
              pbVar20 = abStack_660;
              pbVar22 = abStack_66c;
              do {
                bVar4 = FUN_0c98ea70(&uStack_668,0);
                *pbVar22 = bVar4 ^ *pbVar15;
                bVar4 = FUN_0c98e3dc(uStack_668);
                pbVar14 = pbVar15 + 1;
                bVar3 = FUN_0c98e4c0(*pbVar15);
                *pbVar20 = bVar3 ^ bVar4;
                pbVar15 = pbVar14;
                pbVar20 = pbVar20 + 1;
                pbVar22 = pbVar22 + 1;
              } while (abStack_66c != pbVar14);
              func_0x0c596e18(&uStack_648,0,0x108);
              iVar5 = FUN_0c98ebb8(param_1,abStack_66c,0x20,abStack_660,&uStack_648,abStack_540);
              if (iVar5 != 0) {
                return 0xffffffff;
              }
              uVar19 = *param_5;
              FUN_0c98e9fc(&uStack_668,(uint)*(byte *)((int)param_5 + 5),
                           (uint)*(byte *)((int)param_5 + 5) |
                           ((uint)(byte)param_5[1] |
                           ((uVar19 >> 0x10 & 0xff) << 8 | uVar19 >> 0x18) << 8) << 8,
                           (uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10) >> 0x10);
              uVar18 = uStack_648 << 0x18 | (uStack_648 >> 8 & 0xff) << 0x10 |
                       (uStack_648 >> 0x10 & 0xff) << 8 | uStack_648 >> 0x18;
              uVar19 = FUN_0c98eaec(&uStack_668,uVar18 ^ param_5[3],1);
              uVar19 = uVar19 ^ uVar18;
              uVar13 = FUN_0c98e338(uStack_68c,uVar19);
              param_6[iStack_688] = uVar13;
              pbVar15 = (byte *)&uStack_650;
              pbVar20 = abStack_678;
              pbVar22 = (byte *)&uStack_658;
              do {
                pbVar14 = pbVar20 + 1;
                bVar4 = *pbVar20;
                bVar3 = FUN_0c98ea70(&uStack_668,bVar4,0);
                *pbVar22 = bVar4 ^ bVar3;
                bVar3 = FUN_0c98e3dc(uStack_668);
                bVar4 = FUN_0c98e4c0(bVar4);
                *pbVar15 = bVar4 ^ bVar3;
                pbVar15 = pbVar15 + 1;
                pbVar20 = pbVar14;
                pbVar22 = pbVar22 + 1;
              } while ((byte *)&uStack_674 != pbVar14);
              uVar19 = FUN_0c98eb74(uVar19,0x20);
              pbVar20 = (byte *)((int)&uStack_650 + 3);
              pbVar15 = (byte *)((int)&uStack_658 + 3);
              do {
                uVar19 = FUN_0c98eb74(uVar19,8);
                bVar4 = FUN_0c98ea70(&uStack_668,0);
                pbVar15 = pbVar15 + 1;
                *pbVar15 = bVar4 ^ (byte)uVar19;
                bVar4 = FUN_0c98e3dc(uStack_668);
                bVar3 = FUN_0c98e4c0(uVar19 & 0xff);
                pbVar20 = pbVar20 + 1;
                *pbVar20 = bVar3 ^ bVar4;
              } while (pbVar15 != pbVar21);
              func_0x0c596e18(&uStack_648,0,0x108);
              iVar5 = FUN_0c98ebb8(param_1,&uStack_658,0x40,&uStack_650,&uStack_648,abStack_540);
              if (iVar5 != 0) {
                return 0xffffffff;
              }
              uStack_68c = FUN_0c98eb74(uVar19,0x20);
              uVar19 = FUN_0c98eaec(&uStack_668,0,0);
              if (uStack_68c !=
                  (uVar19 ^ (uStack_648 << 0x18 | (uStack_648 >> 8 & 0xff) << 0x10 |
                             (uStack_648 >> 0x10 & 0xff) << 8 | uStack_648 >> 0x18))) {
                FUN_0ca4ef40(6,0,0x2ccf1a3c,0x2ccf17b4,0x2ce10e1c);
                return 0xffffffff;
              }
              iStack_688 = iStack_688 + 1;
            } while (iStack_688 < (int)param_6[6]);
          }
          (*(code *)param_1[3])(0,*param_1);
          uVar19 = (uint)param_6[6] >> 1;
          func_0x0c596c98(param_6,param_6[6],4,0xc98eba5);
          if (-1 < (int)(param_6[6] << 0x1f)) {
            uVar19 = uVar19 - 1;
          }
          param_6[5] = param_6[uVar19];
        }
        else {
          if (param_6[7] == 0) {
            iRam2011db30 = iRam2011db30 + 1;
          }
          if (0 < iRam2011db30) {
            iVar5 = 0;
            do {
              pbVar15 = (byte *)&uStack_670;
              pbVar20 = abStack_66c;
              pbVar22 = abStack_660;
              do {
                bVar4 = FUN_0c98ea70(&uStack_668,0);
                *pbVar20 = bVar4 ^ *pbVar15;
                bVar4 = FUN_0c98e3dc(uStack_668);
                pbVar14 = pbVar15 + 1;
                bVar3 = FUN_0c98e4c0(*pbVar15);
                *pbVar22 = bVar3 ^ bVar4;
                pbVar15 = pbVar14;
                pbVar20 = pbVar20 + 1;
                pbVar22 = pbVar22 + 1;
              } while (pbVar14 != abStack_66c);
              func_0x0c596e18(&uStack_648,0,0x108);
              iVar7 = FUN_0c98ebb8(param_1,abStack_66c,0x20,abStack_660,&uStack_648,abStack_540);
              if (iVar7 != 0) {
                return 0xffffffff;
              }
              uVar19 = *param_5;
              FUN_0c98e9fc(&uStack_668,(uint)*(byte *)((int)param_5 + 5),
                           (uint)*(byte *)((int)param_5 + 5) |
                           ((uint)(byte)param_5[1] |
                           ((uVar19 >> 0x10 & 0xff) << 8 | uVar19 >> 0x18) << 8) << 8,
                           (uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10) >> 0x10);
              uVar18 = uStack_648 << 0x18 | (uStack_648 >> 8 & 0xff) << 0x10 |
                       (uStack_648 >> 0x10 & 0xff) << 8 | uStack_648 >> 0x18;
              uVar19 = FUN_0c98eaec(&uStack_668,param_5[3] ^ uVar18,1);
              pbVar15 = (byte *)&uStack_650;
              pbVar20 = abStack_678;
              pbVar22 = (byte *)&uStack_658;
              do {
                pbVar14 = pbVar20 + 1;
                bVar4 = *pbVar20;
                bVar3 = FUN_0c98ea70(&uStack_668,bVar4,0);
                *pbVar22 = bVar3 ^ bVar4;
                bVar3 = FUN_0c98e3dc(uStack_668);
                bVar4 = FUN_0c98e4c0(bVar4);
                *pbVar15 = bVar4 ^ bVar3;
                pbVar15 = pbVar15 + 1;
                pbVar20 = pbVar14;
                pbVar22 = pbVar22 + 1;
              } while ((byte *)&uStack_674 != pbVar14);
              uVar19 = FUN_0c98eb74(uVar19 ^ uVar18,0x20);
              pbVar20 = (byte *)((int)&uStack_650 + 3);
              pbVar15 = (byte *)((int)&uStack_658 + 3);
              do {
                uVar19 = FUN_0c98eb74(uVar19,8);
                bVar4 = FUN_0c98ea70(&uStack_668,0);
                pbVar15 = pbVar15 + 1;
                *pbVar15 = bVar4 ^ (byte)uVar19;
                bVar4 = FUN_0c98e3dc(uStack_668);
                bVar3 = FUN_0c98e4c0(uVar19 & 0xff);
                pbVar20 = pbVar20 + 1;
                *pbVar20 = bVar3 ^ bVar4;
              } while (pbVar15 != pbVar21);
              func_0x0c596e18(&uStack_648,0,0x108);
              iVar7 = FUN_0c98ebb8(param_1,&uStack_658,0x40,&uStack_650,&uStack_648,abStack_540);
              if (iVar7 != 0) {
                return 0xffffffff;
              }
              uStack_68c = FUN_0c98eb74(uVar19,0x20);
              uVar19 = FUN_0c98eaec(&uStack_668,0,0);
              if (uStack_68c !=
                  (uVar19 ^ (uStack_648 << 0x18 | (uStack_648 >> 8 & 0xff) << 0x10 |
                             (uStack_648 >> 0x10 & 0xff) << 8 | uStack_648 >> 0x18))) {
                FUN_0ca4ef40(6,0,0x2ccf1a64,0x2ccf17b4,0x2ce10e1c);
                return 0xffffffff;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < iRam2011db30);
          }
          uStack_674 = CONCAT11((char)param_3,'a' - param_7);
          uStack_670 = CONCAT22(uStack_670._2_2_,uStack_674);
          FUN_0c98e480(&uStack_670,2);
          pbVar15 = (byte *)&uStack_670;
          pbVar20 = abStack_66c;
          pbVar21 = abStack_660;
          do {
            bVar4 = FUN_0c98ea70(&uStack_668,0);
            *pbVar20 = *pbVar15 ^ bVar4;
            bVar4 = FUN_0c98e3dc(uStack_668);
            pbVar22 = pbVar15 + 1;
            bVar3 = FUN_0c98e4c0(*pbVar15);
            *pbVar21 = bVar3 ^ bVar4;
            pbVar15 = pbVar22;
            pbVar20 = pbVar20 + 1;
            pbVar21 = pbVar21 + 1;
          } while (abStack_66c != pbVar22);
          func_0x0c596e18(&uStack_648,0,0x108);
          func_0x0c596e18(abStack_540,0,0x108);
          iVar5 = FUN_0c98ebb8(param_1,abStack_66c,0x20,abStack_660,&uStack_648,abStack_540);
          if (iVar5 != 0) {
            return 0xffffffff;
          }
          (*(code *)param_1[3])(0,*param_1);
          uVar13 = CONCAT31(CONCAT21(CONCAT11((undefined1)uStack_648,uStack_648._1_1_),
                                     uStack_648._2_1_),uStack_648._3_1_);
          puVar16 = (undefined1 *)((int)param_8 + 0xf);
          puVar17 = &uStack_648;
          pbVar15 = abStack_540;
          do {
            iVar5 = FUN_0c98e4c0(*(undefined1 *)puVar17);
            iVar5 = iVar5 - (uint)*pbVar15;
            if (iVar5 != 0) {
              iVar5 = 1;
            }
            puVar16 = puVar16 + 1;
            *puVar16 = (char)iVar5;
            puVar17 = (undefined4 *)((int)puVar17 + 1);
            pbVar15 = pbVar15 + 1;
          } while (puVar16 != (undefined1 *)((int)param_8 + 0x12));
          *param_8 = param_6[5];
          uVar9 = param_6[7];
          param_8[3] = uVar13;
          param_8[1] = uVar9;
          param_8[2] = uStack_68c;
        }
        return 0;
      }
    }
    else {
      FUN_0ca57f88(uVar9,iVar5);
    }
  }
  FUN_0ca4ef40(6,0,0x2ccf19cc,0x2ccf17b4,0x2ce10e1c,uVar18,uVar19);
  return 0xffffffff;
}


