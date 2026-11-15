//  @ 0xc266106  (thumb)

void FUN_0c266106(undefined4 *param_1,undefined4 *param_2,uint param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 *param_7,undefined4 *param_8,
                 byte param_9)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  longlong lVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puStack_a4;
  int iStack_94;
  uint uStack_90;
  undefined4 *puStack_8c;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  uint uStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  uint uStack_70;
  undefined4 *puStack_6c;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  puVar6 = (undefined4 *)(uint)param_9;
  param_5._0_1_ = (undefined1)param_3;
  uVar9 = (undefined1)param_5;
  puVar7 = (undefined4 *)(param_3 & 0xff);
  param_5 = param_3;
  param_6 = param_4;
  switch(param_1) {
  case (undefined4 *)0x0:
    func_0x0c25881e(param_2);
    puVar8 = (undefined4 *)0x0;
    puVar10 = puVar8;
    puVar12 = puVar8;
    puVar13 = param_1;
    puStack_a4 = puVar8;
    goto LAB_0c26614e;
  case (undefined4 *)0x1:
    if (puVar6 == (undefined4 *)0x2) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8 = (undefined4 *)(uint)(puVar6 == (undefined4 *)0x3);
    }
    puVar10 = (undefined4 *)(uint)(puVar6 != (undefined4 *)0x2);
    puVar13 = (undefined4 *)0x0;
    func_0x0c06b0e8(6,0x2c6b5e00,0x2c6bf31a,0x2c6b682c,puVar6,param_2);
    puStack_a4 = (undefined4 *)0x0;
    break;
  case (undefined4 *)0x2:
    puVar8 = (undefined4 *)0x1;
    puVar10 = (undefined4 *)0x1;
    func_0x0c2717c4();
    puStack_a4 = (undefined4 *)(uint)(puVar6 == (undefined4 *)0x3);
code_r0x0c26624e:
    puVar12 = (undefined4 *)0x1;
    puVar13 = (undefined4 *)0x1;
    goto LAB_0c26614e;
  case (undefined4 *)0x3:
    puVar8 = (undefined4 *)0x1;
    puStack_a4 = (undefined4 *)(uint)(puVar6 == (undefined4 *)0x3);
    puVar13 = (undefined4 *)0x2;
    puVar10 = (undefined4 *)0x1;
    break;
  case (undefined4 *)0x4:
  case (undefined4 *)0x5:
    func_0x0c2717c4();
    puVar8 = (undefined4 *)0x1;
    puVar10 = puVar8;
    puVar12 = puVar8;
    puVar13 = (undefined4 *)0x3;
    puStack_a4 = puVar8;
    goto LAB_0c26614e;
  default:
    func_0x0c06b0e8(6,0x2c6b5e25,0x2c6bf31a,0x2c6b682c,param_1);
    puStack_a4 = (undefined4 *)0x0;
code_r0x0c2662b6:
    puVar8 = (undefined4 *)0x0;
    goto LAB_0c266236;
  case (undefined4 *)0xa:
    func_0x0c06b0e8(6,0x2c6b5e00,0x2c6bf31a,0x2c6b682c,puVar6,param_2);
    if (puVar6 == (undefined4 *)0x3) {
      puStack_a4 = (undefined4 *)0x1;
      goto code_r0x0c2662b6;
    }
    puVar8 = (undefined4 *)0x1;
    puStack_a4 = (undefined4 *)0x0;
LAB_0c266236:
    puVar10 = (undefined4 *)0x0;
    puVar13 = puVar10;
    break;
  case (undefined4 *)0xb:
  case (undefined4 *)0xc:
    if (puVar6 == (undefined4 *)0x3) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8 = (undefined4 *)(uint)(puVar6 == (undefined4 *)0x4);
    }
    puStack_a4 = (undefined4 *)(uint)(puVar6 == (undefined4 *)0x3);
    if (param_1 == (undefined4 *)0xb) {
      puVar10 = (undefined4 *)0x0;
      goto code_r0x0c26624e;
    }
    puVar13 = (undefined4 *)0x2;
    puVar10 = (undefined4 *)0x0;
  }
  puVar12 = (undefined4 *)0x1;
LAB_0c26614e:
  puVar15 = param_1;
  puVar16 = param_2;
  puVar17 = puVar7;
  puVar18 = puVar6;
  puVar19 = puVar12;
  puVar20 = puVar10;
  puVar21 = puVar8;
  puVar22 = puStack_a4;
  puVar23 = puVar13;
  func_0x0c06b0e8(6,0x2c6b5e4a,0x2c6bf31a,0x2c6b682c,param_1,param_2,puVar7,puVar6,puVar12,puVar10,
                  puVar8,puStack_a4,puVar13);
  if (puVar10 != (undefined4 *)0x0) {
    func_0x0c25a84c(param_2,puVar13);
  }
  if (puVar8 != (undefined4 *)0x0) {
    func_0x0c25bf80(param_2,puVar13);
  }
  uVar11 = uStack_90;
  if (puVar12 == (undefined4 *)0x0) goto LAB_0c26657c;
  uStack_90 = param_5;
  uVar11 = uStack_90;
  puStack_8c = param_6;
  puStack_88 = param_7;
  puStack_84 = param_8;
  uStack_90._1_3_ = (undefined3)(param_5 >> 8);
  uStack_90 = uVar11;
  switch(param_1) {
  case (undefined4 *)0x0:
    uStack_90 = CONCAT31(uStack_90._1_3_,uVar9);
    puVar18 = (undefined4 *)0x0;
    puVar17 = puVar6;
    func_0x0c259d88(1,param_2,uStack_90,param_6,param_7,param_8,puVar6,0);
    param_7 = (undefined4 *)0x0;
    puVar16 = param_8;
    goto code_r0x0c2662f4;
  case (undefined4 *)0x1:
    uStack_90 = CONCAT31(uStack_90._1_3_,uVar9);
    uStack_80 = uStack_90;
    puStack_7c = param_6;
    puStack_78 = param_7;
    puStack_74 = param_8;
    if (puVar6 < (undefined4 *)0x5) {
      func_0x0c06b0e8(6,0x2c6b5e9f,0x2c6bf31a,0x2c6b6ad7,param_2,puVar7,param_7,param_8,puVar19,
                      puVar20,puVar21,puVar22,puVar23);
      func_0x0c25b7d8(0x14);
      iVar4 = func_0x0c0e10b8();
      puVar8 = (undefined4 *)FUN_0c265498(param_2);
      iVar3 = func_0x0c0e10b8();
      func_0x0c06b0e8(6,0x2c6b5ecf,0x2c6bf31a,0x2c6b6ad7,iVar3 - iVar4,*puVar8);
      uStack_70 = uStack_80;
      puStack_6c = puStack_7c;
      puStack_68 = puStack_78;
      puStack_64 = puStack_74;
      func_0x0c260dbc();
      func_0x0c260d58(puVar6,param_2);
      func_0x0c260dd4(puVar6,param_2,2,0,0);
      func_0x0c260dd4(puVar6,param_2,puVar7,0,2);
      func_0x0c260dd4(puVar6,param_2,param_7,param_8,3);
      func_0x0c260dd4(puVar6,param_2,1,0,0xd);
      func_0x0c260dd4(puVar6,param_2,1,0,0x1a);
      func_0x0c260dd4(puVar6,param_2,1,0,0x1b);
      uVar11 = (uint)(puVar6 == (undefined4 *)0x3) << 2;
      if (puVar6 == (undefined4 *)0x4) {
        uVar11 = uVar11 | 2;
      }
      func_0x0c06b0e8(6,0x2c6b1bff,0x2c6bf31a,0x2c6b3cf2,uVar11);
      func_0x0c260dd4(puVar6,param_2,uVar11,0,0x18);
      func_0x0c260dd4(puVar6,param_2,uVar11,0,0x19);
      func_0x0c3b466c(0xf0015,uVar11,0);
      if ((int)puVar7 - 1U < 10) {
        iStack_94 = 0;
        iVar4 = func_0x0c4537f0(&iStack_94);
        if ((iVar4 < 1) || (iStack_94 == 0)) {
          func_0x0c06b0e8(3,0x2c6b5efe,0x2c6bf31a,0x2c6b6aa3);
          uVar9 = 0;
        }
        else {
          iVar3 = (int)(char)((char)iVar4 + -1);
          iVar4 = iStack_94 + iVar3 * 0x14;
          for (; -1 < iVar3; iVar3 = (int)(char)((char)iVar3 + -1)) {
            if (*(char *)(iVar4 + 9) != '\0') {
              uVar9 = *(undefined1 *)(iVar4 + 10);
              goto code_r0x0c2665ca;
            }
            iVar4 = iVar4 + -0x14;
          }
          uVar9 = 0;
code_r0x0c2665ca:
          func_0x0c07bbb2();
        }
        func_0x0c06b0e8(6,0x2c6b5f27,0x2c6bf31a,0x2c6b6aa3,uVar9);
        func_0x0c260dd4(puVar6,param_2);
      }
      func_0x0c25a3c4(param_2,puStack_64,uStack_70,puStack_6c,puStack_68,puStack_64,puVar6);
      if ((puVar7 == (undefined4 *)0x0) && (puVar6 != (undefined4 *)0x1)) {
        if (puVar6 == (undefined4 *)0x2) {
          if ((cRam200a6500 != '\a') && (iRam200cd708 != 0)) {
            func_0x0c260dd4(2,param_2,cRam200a6500,0,10);
            func_0x0c260dd4(2,param_2,iRam200cd708,0,7);
          }
        }
        else {
          iVar4 = func_0x0c0e10b8();
          iVar3 = func_0x0c260a58(puVar8,9);
          if (iVar3 == 0) {
            iVar3 = func_0x0c260a58(puVar8,0x26);
            if (iVar3 != 0) {
              puVar7 = (undefined4 *)func_0x0c2622f8(puVar8,0x26);
              uVar5 = func_0x0c260900(puVar7,*puVar7,4);
              goto code_r0x0c2666ec;
            }
          }
          else {
            bVar1 = func_0x0c260a58(puVar8,10);
            func_0x0c260dd4(puVar6,param_2,bVar1 ^ 1,0,5);
            uVar5 = func_0x0c261ac4(puVar8,0x11);
            sVar2 = func_0x0c260900(uVar5,0x11,4);
            func_0x0c260dd4(puVar6,param_2,sVar2,0,0xe);
            sVar2 = sVar2 * 2;
            if ((bVar1 ^ 1) != 0) {
              sVar2 = sVar2 + -1;
            }
            iVar3 = func_0x0c260a58(puVar8,0x12);
            if (iVar3 != 0) {
              sVar2 = sVar2 + 1;
            }
            func_0x0c260dd4(puVar6,param_2,sVar2,0,0x10);
            func_0x0c260dd4(puVar6,param_2,1,0,0xf);
            func_0x0c260dd4(puVar6,param_2,1,0,0x11);
            puVar7 = (undefined4 *)func_0x0c2622f8(puVar8,0x2a);
            uVar5 = func_0x0c260900(puVar7,*puVar7,4);
code_r0x0c2666ec:
            func_0x0c260dd4(puVar6,param_2,uVar5,0,7);
          }
          iVar3 = func_0x0c260a58(puVar8,0x1d);
          if (iVar3 != 0) {
            puVar7 = (undefined4 *)func_0x0c2622f8(puVar8,0x1d);
            iStack_94 = func_0x0c260900(puVar7,*puVar7,4);
            func_0x0c260dd4(puVar6,param_2,iStack_94,0,0xb);
          }
          iVar3 = func_0x0c260a58(puVar8,0x22);
          if (iVar3 == 0) {
            uVar5 = 0x2c6b5dfa;
          }
          else {
            uVar5 = 0x2c6b5df5;
          }
          func_0x0c06b0e8(6,0x2c6b5f3c,0x2c6bf31a,0x2c6b6a07,uVar5);
          func_0x0c260dd4(puVar6,param_2,iVar3,0,0x12);
          iVar3 = func_0x0c260a58(puVar8,0x23);
          if (iVar3 == 0) {
            uVar5 = 0x2c6b5dfa;
          }
          else {
            uVar5 = 0x2c6b5df5;
          }
          func_0x0c06b0e8(6,0x2c6b5f54,0x2c6bf31a,0x2c6b6a07,uVar5);
          func_0x0c260dd4(puVar6,param_2,iVar3,0,0x13);
          iVar3 = func_0x0c0e10b8();
          func_0x0c06b0e8(6,0x2c6b5f6c,0x2c6bf31a,0x2c6b6a07,iVar3 - iVar4);
        }
      }
      puVar16 = puStack_74;
      puVar17 = puVar6;
      puVar18 = puVar8;
      func_0x0c259d88(3,param_2,uStack_80,puStack_7c,puStack_78,puStack_74,puVar6,puVar8);
      func_0x0c271730();
      uRam200cd8ac = func_0x0c25d8d4(0,0x62,&UNK_0c2f382d);
      func_0x0c25a920(0x62);
      uRam200cd824 = func_0x0c261a78(puVar8);
      uRam200cd828 = func_0x0c27b374(param_2);
      bRam200cd834 = bRam200cd834 | 1;
      func_0x0c3b466c(0xf0001,0,1);
      puVar15 = param_2;
      if ((int)param_2 - 1U < 0x2712) {
        func_0x0c4349c0(&puStack_68,0,0x14);
        uStack_70 = 1;
        puStack_6c = param_2;
        puVar7 = (undefined4 *)func_0x0c2622f8(puVar8,0x26);
        if (puVar7 != (undefined4 *)0x0) {
          puStack_64 = (undefined4 *)func_0x0c2606ac(7);
          switch(*puVar7) {
          case 0:
          case 1:
          case 2:
            puStack_68 = (undefined4 *)0x1;
            break;
          case 3:
            puStack_68 = (undefined4 *)0x2;
            break;
          case 5:
            puStack_68 = (undefined4 *)0x3;
            break;
          case 6:
            puStack_68 = (undefined4 *)0x6;
            break;
          case 7:
            puStack_68 = (undefined4 *)0x4;
            break;
          case 8:
            puStack_68 = (undefined4 *)0x5;
          }
        }
        switch(puVar6) {
        case (undefined4 *)0x1:
          uStack_5c = 4;
          break;
        case (undefined4 *)0x2:
          uStack_5c = 2;
          break;
        case (undefined4 *)0x3:
          uStack_5c = 3;
          break;
        case (undefined4 *)0x4:
          uStack_5c = 5;
          break;
        default:
          uStack_5c = 1;
        }
        iVar4 = func_0x0c27a9f8(param_2);
        if (iVar4 == 0) {
          puVar18 = (undefined4 *)0x2;
        }
        else {
          puVar18 = (undefined4 *)(uint)bRam200cd6fd;
          if (puVar18 != (undefined4 *)0x1) {
            if (puVar18 == (undefined4 *)0x3) {
              puVar18 = (undefined4 *)0x3;
            }
            else {
              puVar18 = (undefined4 *)0x2;
            }
          }
        }
        puVar16 = puStack_68;
        puVar17 = puStack_64;
        uStack_60 = puVar18;
        func_0x0c06b0e8(6,0x2c6b5f91,0x2c6bf31a,0x2c6b68fb,param_2,puStack_68,puStack_64,puVar18);
        func_0x0c25d354(&uStack_70);
        bRam200cd6fd = 0;
      }
      else {
        func_0x0c06b0e8(3,0x2c6b251a,0x2c6bf31a,0x2c6b68fb,param_2);
      }
      func_0x0c26081c(puVar8);
      uVar11 = uStack_90;
      break;
    }
    uVar5 = 0x2c6b6ad7;
    goto code_r0x0c26631a;
  case (undefined4 *)0x2:
    uStack_90 = CONCAT31(uStack_90._1_3_,uVar9);
    uStack_70 = uStack_90;
    puStack_6c = param_6;
    puStack_68 = param_7;
    puStack_64 = param_8;
    if ((undefined4 *)0x4 < puVar6) {
      uVar5 = 0x2c6b7041;
      goto code_r0x0c26631a;
    }
    func_0x0c06b0e8(6,0x2c6b5fc7,0x2c6bf31a,0x2c6b7041,puVar15,puVar16,puVar17,puVar18,puVar19,
                    puVar20,puVar21,puVar22,puVar23);
    lVar14 = func_0x0c2606ac(0);
    if (lVar14 != 7) {
      func_0x0c25b7d8(4);
      puVar18 = (undefined4 *)0x0;
      puVar16 = puStack_64;
      puVar17 = puVar6;
      func_0x0c259d88(5,param_2,uStack_70,puStack_6c,puStack_68,puStack_64,puVar6,0);
      func_0x0c25a53c();
      uVar5 = 3;
code_r0x0c2668ea:
      puVar15 = (undefined4 *)0x0;
      func_0x0c260dd4(puVar6,param_2,uVar5,0,0);
      goto code_r0x0c2668f4;
    }
    param_7 = (undefined4 *)0x3;
    goto code_r0x0c2662f4;
  case (undefined4 *)0x3:
    uStack_90 = CONCAT31(uStack_90._1_3_,uVar9);
    uStack_70 = uStack_90;
    puStack_6c = param_6;
    puStack_68 = param_7;
    puStack_64 = param_8;
    if ((undefined4 *)0x4 < puVar6) {
      uVar5 = 0x2c6b6fb9;
      goto code_r0x0c26631a;
    }
    func_0x0c06b0e8(6,0x2c6b5fde,0x2c6bf31a,0x2c6b6fb9,puVar15,puVar16,puVar17,puVar18,puVar19,
                    puVar20,puVar21,puVar22,puVar23);
    lVar14 = func_0x0c2606ac(0);
    if (lVar14 != 6) {
      func_0x0c25b7d8(4);
      puVar18 = (undefined4 *)0x0;
      puVar16 = puStack_64;
      puVar17 = puVar6;
      func_0x0c259d88(6,param_2,uStack_70,puStack_6c,puStack_68,puStack_64,puVar6,0);
      func_0x0c25b13c();
      uVar5 = 2;
      goto code_r0x0c2668ea;
    }
    param_7 = (undefined4 *)0x2;
    goto code_r0x0c2662f4;
  case (undefined4 *)0x4:
    uStack_90 = CONCAT31(uStack_90._1_3_,uVar9);
    func_0x0c25dfc4(param_2,param_8,uStack_90,param_6,param_7,param_8,puVar6);
    puVar15 = param_7;
    puVar16 = param_8;
    puVar17 = puVar6;
    uVar11 = uStack_90;
    break;
  case (undefined4 *)0x5:
    uStack_90 = CONCAT31(uStack_90._1_3_,uVar9);
    uStack_70 = uStack_90;
    puStack_6c = param_6;
    puStack_68 = param_7;
    puStack_64 = param_8;
    if (puVar6 < (undefined4 *)0x5) {
      func_0x0c06b0e8(6,0x2c6b5ff6,0x2c6bf31a,0x2c6b6e76,puVar15,puVar16,puVar17,puVar18,puVar19,
                      puVar20,puVar21,puVar22,puVar23);
      iVar4 = func_0x0c2587a6();
      if (iVar4 != 0) {
        func_0x0c269504();
      }
      func_0x0c25b7d8(0x14);
      func_0x0c25e768(param_2,puVar6,4);
      func_0x0c25d3d4(param_2,0);
      puVar18 = (undefined4 *)0x0;
      puVar16 = puStack_64;
      puVar17 = puVar6;
      func_0x0c259d88(9,param_2,uStack_70,puStack_6c,puStack_68,puStack_64,puVar6,0);
      func_0x0c25a53c();
      puVar15 = (undefined4 *)0x0;
      func_0x0c260dd4(puVar6,0,0,0,0);
      func_0x0c260dbc();
      func_0x0c271730();
      func_0x0c258b4c();
      func_0x0c25ab50(0x66);
      func_0x0c25b5c0();
      if ((int)puVar7 - 1U < 10) {
        func_0x0c25b708();
      }
code_r0x0c2668f4:
      func_0x0c3b466c(0xf0001,0,1);
      uVar11 = uStack_90;
      break;
    }
    uVar5 = 0x2c6b6e76;
    goto code_r0x0c26631a;
  case (undefined4 *)0x6:
    uStack_90 = CONCAT31(uStack_90._1_3_,uVar9);
    func_0x0c25e31c(param_2,param_8,uStack_90,param_6,param_7,param_8,puVar6);
    puVar15 = param_7;
    puVar16 = param_8;
    puVar17 = puVar6;
    uVar11 = uStack_90;
    break;
  case (undefined4 *)0x7:
    uStack_90 = CONCAT31(uStack_90._1_3_,uVar9);
    uStack_70 = uStack_90;
    puStack_6c = param_6;
    puStack_68 = param_7;
    puStack_64 = param_8;
    if (puVar6 < (undefined4 *)0x5) {
      func_0x0c06b0e8(6,0x2c6b600f,0x2c6bf31a,0x2c6b6da1,puVar15,puVar16,puVar17,puVar18,puVar19,
                      puVar20,puVar21,puVar22,puVar23);
      func_0x0c2610a4();
      uVar5 = 4;
      uVar11 = uStack_70;
      puVar7 = puStack_6c;
      param_7 = puStack_68;
      param_8 = puStack_64;
      goto code_r0x0c266ae2;
    }
    uVar5 = 0x2c6b6da1;
code_r0x0c26631a:
    uStack_90 = CONCAT31(uStack_90._1_3_,uVar9);
    func_0x0c06b0e8(3,0x2c6b111e,0x2c6bf31a,uVar5,puVar6,puVar16,puVar17,puVar18,puVar19,puVar20,
                    puVar21,puVar22,puVar23);
    puVar15 = puVar6;
    uVar11 = uStack_90;
    break;
  case (undefined4 *)0x8:
  case (undefined4 *)0x9:
  case (undefined4 *)0x11:
    if (param_1 == (undefined4 *)0x9) {
      uVar5 = 0xd;
    }
    else if (param_1 == (undefined4 *)0x11) {
      uVar5 = 0xc;
    }
    else {
      uVar5 = 0xb;
    }
    uStack_90 = CONCAT31(uStack_90._1_3_,uVar9);
    uVar11 = uStack_90;
    puVar7 = param_6;
code_r0x0c266ae2:
    puVar18 = (undefined4 *)0x0;
    func_0x0c259d88(uVar5,param_2,uVar11,puVar7,param_7,param_8,puVar6,0);
    puVar15 = param_7;
    puVar16 = param_8;
    puVar17 = puVar6;
    uVar11 = uStack_90;
    break;
  case (undefined4 *)0xa:
    func_0x0c260dd4(puVar6,param_2,5,0,0);
    func_0x0c260dd4(puVar6,param_2,puVar7,0,2);
    puVar15 = (undefined4 *)0x3;
    goto code_r0x0c266b50;
  case (undefined4 *)0xb:
    param_7 = (undefined4 *)0x6;
    goto code_r0x0c2662f4;
  case (undefined4 *)0xc:
    param_7 = (undefined4 *)0x7;
code_r0x0c2662f4:
    puVar15 = (undefined4 *)0x0;
    param_8 = (undefined4 *)0x0;
code_r0x0c266b50:
    func_0x0c260dd4(puVar6,param_2,param_7,param_8,puVar15);
    uVar11 = uStack_90;
    break;
  case (undefined4 *)0xd:
    goto code_r0x0c266b8a;
  case (undefined4 *)0xe:
    goto code_r0x0c266ba6;
  case (undefined4 *)0xf:
    func_0x0c06b0e8(6,0x2c6b6026,0x2c6bf31a,0x2c6b6b1f,puVar15,puVar16,puVar17,puVar18,puVar19,
                    puVar20,puVar21,puVar22,puVar23);
    puVar15 = (undefined4 *)0x1b;
    func_0x0c260dd4(puVar6,param_2,0,0,0x1b);
    uVar11 = uStack_90;
    goto code_r0x0c266b8a;
  case (undefined4 *)0x10:
    func_0x0c260dbc();
    uVar11 = uStack_90;
  }
LAB_0c26657c:
  uStack_90 = uVar11;
  if (puStack_a4 != (undefined4 *)0x0) {
    if (cRam200a6486 == '\0') {
      func_0x0c06b0e8(6,0x2c6b606a,0x2c6bf31a,0x2c6b690e,puVar15,puVar16,puVar17,puVar18,puVar19,
                      puVar20,puVar21,puVar22,puVar23);
    }
    else {
      func_0x0c4349c0(&uStack_70,0,0x48);
      func_0x0c2587ce(&uStack_70,&puStack_6c);
      uStack_60._0_3_ = CONCAT12((char)puVar13,(short)param_2);
      iVar4 = func_0x0c25a298(0x40,0x32,&uStack_70,0x48);
      if (iVar4 == 0) {
        uVar5 = 60000;
        if (puVar13 != (undefined4 *)0x0) {
          uVar5 = 3000;
        }
        func_0x0c099a74(0x200c8da8,&UNK_0c2db429,uVar5,0,uVar5,0);
      }
      else {
        func_0x0c25b428(0x200c8da8);
      }
    }
  }
  return;
code_r0x0c266b8a:
  uStack_90 = uVar11;
  func_0x0c06b0e8(6,0x2c6b6045,0x2c6bf31a,0x2c6b6b1f,puVar15,puVar16,puVar17,puVar18,puVar19,puVar20
                  ,puVar21,puVar22,puVar23);
  func_0x0c260dd4(puVar6,param_2,0,0,0x1a);
  uVar11 = uStack_90;
code_r0x0c266ba6:
  uStack_90 = uVar11;
  puStack_88 = param_7;
  puStack_84 = param_8;
  uStack_90 = CONCAT31(uStack_90._1_3_,uVar9);
  func_0x0c25e574(param_2,param_8,uStack_90,puStack_8c,param_7,param_8,puVar6);
  puVar15 = param_7;
  puVar16 = param_8;
  puVar17 = puVar6;
  uVar11 = uStack_90;
  goto LAB_0c26657c;
}


