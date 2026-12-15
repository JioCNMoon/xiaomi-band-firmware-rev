// FUN_0c67056c @ 0xc67056c  (thumb)

void FUN_0c67056c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auStack_2cc [124];
  undefined4 uStack_250;
  uint uStack_24c;
  undefined4 uStack_248;
  uint uStack_244;
  undefined4 uStack_240;
  uint uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 auStack_188 [2];
  undefined2 uStack_180;
  undefined1 auStack_17c [4];
  undefined4 uStack_178;
  undefined4 *puStack_174;
  
  FUN_0ca4ef40(6,0,0x2cc446f0,0x2cc5eb3c,0x2cdccad0);
  if (*(int *)(param_1 + 0x118) == 0) {
    FUN_0ca4ef40(3,0,0x2cc5bd5c,0x2cc5eb3c,0x2cdccad0);
    return;
  }
  pcVar10 = *(char **)(param_1 + 0x114);
  if (*pcVar10 != '\b') {
    FUN_0ca4ef40(3,0,0x2cc44740,0x2cc5eb3c,0x2cdccad0);
    return;
  }
  switch(pcVar10[1]) {
  case '=':
    FUN_0ca4ef40(6,0,0x2cc5bd84,0x2cc5eb3c,0x2cdccad0);
    FUN_0ca4ef40(6,0,0x2cc5bdc0,0x2cc5eb3c,0x2cdccab0);
    func_0x0c596e18(auStack_188,0,0x160);
    auStack_188[0] = 0xa3d08;
    uStack_180 = 0x3a;
    uStack_178 = CONCAT22(uStack_178._2_2_,uRam20107840);
    iVar1 = FUN_0c8ee6ac(auStack_188,0);
    if (iVar1 < 0) {
      FUN_0ca4ef40(6,0,0x2cc5bdec,0x2cc5eb3c,0x2cdccab0);
    }
    break;
  case '>':
    FUN_0ca4ef40(6,0,0x2cc5be2c,0x2cc5eb3c,0x2cdccad0);
    uRam20107840 = *(undefined2 *)(pcVar10 + 0x10);
    iVar1 = FUN_0c66fb20();
    (**(code **)(iVar1 + 0x40))('\x02' - (char)uRam20107840);
    iVar1 = (**(code **)(iVar1 + 0x2c))();
    *(undefined1 *)(iVar1 + 0xe) = uRam20107840._1_1_;
    FUN_0c66fb34(iVar1,0x129);
    FUN_0ca4ef40(6,0,0x2cc5be68,0x2cc5eb3c,0x2cdccad0,(char)uRam20107840,uRam20107840._1_1_);
    func_0x0c596e18(&uStack_250,0,200);
    uVar5 = uStack_234;
    uStack_250 = CONCAT31(uStack_250._1_3_,2);
    uStack_248 = CONCAT31(uStack_248._1_3_,0xd);
    uStack_234._3_1_ = SUB41(uVar5,3);
    uStack_234._0_3_ =
         CONCAT12(uRam20107840._1_1_,CONCAT11((char)uRam20107840,(undefined1)uStack_234));
    FUN_0c903338(&uStack_250);
    FUN_0ca4ef40(6,0,0x2cc5be98,0x2cc5eb3c,0x2cdcca90);
    func_0x0c596e18(auStack_188,0,0x160);
    auStack_188[0] = 0xa3e08;
    iVar1 = FUN_0c8ee6ac(auStack_188,0);
    if (iVar1 < 0) {
      FUN_0ca4ef40(6,0,0x2cc5bec4,0x2cc5eb3c,0x2cdcca90);
    }
    break;
  case '?':
    FUN_0ca4ef40(6,0,0x2cc5bf04,0x2cc5eb3c,0x2cdccad0);
    FUN_0ca4ef40(6,0,0x2cc5bf3c,0x2cc5eb3c,0x2cdcca70);
    func_0x0c596e18(auStack_188,0,0x160);
    auStack_188[0] = 0xa3f08;
    uStack_180 = 0x3b;
    uStack_178 = CONCAT31(uStack_178._1_3_,bRam20107844);
    uStack_178 = CONCAT22(uRam20107846,(undefined2)uStack_178);
    puStack_174 = (undefined4 *)iRam20107848;
    if (uRam20107846 != 0) {
      iVar1 = 0;
      do {
        FUN_0ca4ef40(6,0,0x2cc5bf64,0x2cc5eb3c,0x2cdcca70,iVar1,
                     *(undefined1 *)((int)puStack_174 + iVar1 * 8),
                     *(undefined1 *)((int)puStack_174 + iVar1 * 8 + 1));
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)(uint)uRam20107846);
    }
    iVar1 = FUN_0c8ee6ac(auStack_188,0);
    if (iVar1 < 0) {
      FUN_0ca4ef40(6,0,0x2cc5bf8c,0x2cc5eb3c,0x2cdcca70);
    }
    break;
  case 'E':
    FUN_0ca4ef40(6,0,0x2cc5bfcc,0x2cc5eb3c,0x2cdccad0);
    bRam20107844 = pcVar10[0x10];
    iVar1 = FUN_0c66fb20();
    (**(code **)(iVar1 + 0x48))('\x02' - bRam20107844);
    uVar6 = (uint)*(ushort *)(pcVar10 + 0x12);
    uVar4 = (uint)bRam20107844;
    FUN_0ca4ef40(6,0,0x2cc5c004,0x2cc5eb3c,0x2cdccad0,uVar4,uVar6);
    uRam20107846 = *(ushort *)(pcVar10 + 0x12);
    uVar12 = (uint)uRam20107846;
    if (*(int *)(pcVar10 + 0x14) == 0) {
      FUN_0ca4ef40(6,0,0x2cc5c034,0x2cc5eb3c,0x2cdccad0,uVar4,uVar6);
    }
    else {
      if (iRam20107848 != 0) {
        FUN_0ca57f88();
      }
      iRam20107848 = FUN_0ca57fd4(uVar12 << 3);
      if (iRam20107848 == 0) {
        uRam20107846 = 0;
        FUN_0ca4ef40(6,0,0x2cc5c070,0x2cc5eb3c,0x2cdccad0,uVar4,uVar6);
      }
      else {
        if (uVar12 != 0) {
          iVar11 = 0;
          do {
            while( true ) {
              FUN_0ca4ef40(6,0,0x2cc5c090,0x2cc5eb3c,0x2cdccad0,uVar4,uVar6);
              iVar2 = iRam20107848;
              *(undefined1 *)(iRam20107848 + iVar11 * 8) =
                   *(undefined1 *)(*(int *)(pcVar10 + 0x14) + iVar11 * 8);
              iVar3 = iVar2 + iVar11 * 8;
              *(undefined1 *)(iVar3 + 1) =
                   *(undefined1 *)(*(int *)(pcVar10 + 0x14) + iVar11 * 8 + 1);
              *(undefined1 *)(iVar3 + 2) =
                   *(undefined1 *)(*(int *)(pcVar10 + 0x14) + iVar11 * 8 + 2);
              *(undefined1 *)(iVar3 + 4) =
                   *(undefined1 *)(*(int *)(pcVar10 + 0x14) + iVar11 * 8 + 4);
              *(undefined2 *)(iVar3 + 6) =
                   *(undefined2 *)(*(int *)(pcVar10 + 0x14) + iVar11 * 8 + 6);
              *(undefined1 *)(iVar3 + 3) =
                   *(undefined1 *)(*(int *)(pcVar10 + 0x14) + iVar11 * 8 + 3);
              if (iVar2 == 0) break;
              FUN_0c66fa88();
              iVar11 = iVar11 + 1;
              if ((int)(uint)uRam20107846 <= iVar11) goto code_r0x0c670a3c;
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 < (int)(uint)uRam20107846);
        }
code_r0x0c670a3c:
        (**(code **)(iVar1 + 0x54))(iRam20107848);
        FUN_0ca4ef40(6,0,0x2cc5c0c4,0x2cc5eb3c,0x2cdcca50);
        func_0x0c596e18(auStack_188,0,0x160);
        auStack_188[0] = 0xa4508;
        iVar1 = FUN_0c8ee6ac(auStack_188,0);
        if (iVar1 < 0) {
          FUN_0ca4ef40(6,0,0x2cc5c0ec,0x2cc5eb3c,0x2cdcca50);
        }
      }
    }
    break;
  case 'L':
    FUN_0ca4ef40(6,0,0x2cc5c250,0x2cc5eb3c,0x2cdccad0);
    iVar1 = FUN_0c66e6e0();
    if (iVar1 != 0) {
      if (*(int *)(pcVar10 + 0x14) == 8) {
        uVar7 = *(undefined4 *)(pcVar10 + 0x10);
        uVar5 = *(undefined4 *)(pcVar10 + 0x14);
        uVar9 = *(undefined4 *)(pcVar10 + 0x1c);
        *(undefined4 *)(iVar1 + 0x7f) = *(undefined4 *)(pcVar10 + 0x18);
        *(undefined4 *)(iVar1 + 0x77) = uVar7;
        *(undefined4 *)(iVar1 + 0x7b) = uVar5;
        *(undefined4 *)(iVar1 + 0x83) = uVar9;
        FUN_0ca4ef40(6,0,0x2cc5c288,0x2cc5eb3c,0x2cdccad0,*(undefined1 *)(iVar1 + 0x7f));
        iVar1 = FUN_0c66fb34(iVar1,0x129);
        if (iVar1 != 0) {
          if (pcVar10[0x18] == '\0') {
            func_0x0c596e18(auStack_188,0,200);
            uStack_180 = 0x103;
          }
          else {
            func_0x0c596e18(auStack_188,0,200);
            uStack_180 = CONCAT11(uStack_180._1_1_,3);
          }
          auStack_188[0] = CONCAT31(auStack_188[0]._1_3_,9);
          uStack_178 = *(undefined4 *)(pcVar10 + 0x1c);
          puStack_174 = *(undefined4 **)(pcVar10 + 0x10);
          FUN_0c903338(auStack_188);
        }
      }
      else if (*(int *)(pcVar10 + 0x14) == 0x20) {
        uVar7 = *(undefined4 *)(pcVar10 + 0x10);
        uVar5 = *(undefined4 *)(pcVar10 + 0x14);
        uVar9 = *(undefined4 *)(pcVar10 + 0x1c);
        *(undefined4 *)(iVar1 + 0x8f) = *(undefined4 *)(pcVar10 + 0x18);
        *(undefined4 *)(iVar1 + 0x87) = uVar7;
        *(undefined4 *)(iVar1 + 0x8b) = uVar5;
        *(undefined4 *)(iVar1 + 0x93) = uVar9;
        FUN_0ca4ef40(6,0,0x2cc5c2ac,0x2cc5eb3c,0x2cdccad0,*(undefined1 *)(iVar1 + 0x8f));
        iVar1 = FUN_0c66fb34(iVar1,0x129);
        if (iVar1 != 0) {
          func_0x0c596e18(&uStack_250,0,0x7c);
          FUN_0c66ed68(&uStack_250);
          func_0x0c596e18(auStack_188,0,200);
          auStack_188[0] = CONCAT31(auStack_188[0]._1_3_,5);
          uStack_180 = CONCAT11(uStack_180._1_1_,0x1a);
          func_0x0c595e30(auStack_17c,&uStack_250,0x7c);
          FUN_0c903338(auStack_188);
        }
      }
      FUN_0ca4ef40(6,0,0x2cc5c2d0,0x2cc5eb3c,0x2cdcca14);
      func_0x0c596e18(auStack_188,0,0x160);
      auStack_188[0] = 0xa4c08;
      iVar1 = FUN_0c8ee6ac(auStack_188,0);
      if (-1 < iVar1) {
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc5c2fc,0x2cc5eb3c,0x2cdcca14);
      return;
    }
    goto LAB_0c670e04;
  case 'M':
    FUN_0ca4ef40(6,0,0x2cc5c328,0x2cc5eb3c,0x2cdccad0);
    iVar1 = FUN_0c66e6e0();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc5c364,0x2cc5eb3c,0x2cdcc9f8);
    }
    else {
      uVar4 = (uint)*(ushort *)(pcVar10 + 0x10);
      uVar6 = uVar4;
      FUN_0ca4ef40(6,0,0x2cc5c380,0x2cc5eb3c,0x2cdcc9f8,uVar4);
      if (uVar4 != 0) {
        puVar8 = *(undefined4 **)(pcVar10 + 0x14);
        if (puVar8 == (undefined4 *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc5c3a4,0x2cc5eb3c,0x2cdcc9f8,uVar6);
          return;
        }
        uVar12 = 0;
        while( true ) {
          if (puVar8[1] == 8) {
            uVar5 = *puVar8;
            uVar7 = puVar8[1];
            uVar9 = puVar8[3];
            *(undefined4 *)(iVar1 + 0x7f) = puVar8[2];
            *(undefined4 *)(iVar1 + 0x83) = uVar9;
            uVar6 = (uint)*(byte *)(iVar1 + 0x7f);
            *(undefined4 *)(iVar1 + 0x77) = uVar5;
            *(undefined4 *)(iVar1 + 0x7b) = uVar7;
            FUN_0ca4ef40(6,0,0x2cc5c3c0,0x2cc5eb3c,0x2cdcc9f8,uVar6);
          }
          else if (puVar8[1] == 0x20) {
            uVar5 = *puVar8;
            uVar7 = puVar8[1];
            uVar9 = puVar8[3];
            *(undefined4 *)(iVar1 + 0x8f) = puVar8[2];
            *(undefined4 *)(iVar1 + 0x93) = uVar9;
            uVar6 = (uint)*(byte *)(iVar1 + 0x8f);
            *(undefined4 *)(iVar1 + 0x87) = uVar5;
            *(undefined4 *)(iVar1 + 0x8b) = uVar7;
            FUN_0ca4ef40(6,0,0x2cc5c3e0,0x2cc5eb3c,0x2cdcc9f8,uVar6);
          }
          uVar12 = uVar12 + 1;
          if (uVar4 == uVar12) break;
          puVar8 = (undefined4 *)(*(int *)(pcVar10 + 0x14) + uVar12 * 0x10);
        }
      }
      iVar11 = FUN_0c66fb34(iVar1,0x129);
      if (iVar11 == 0) {
        FUN_0ca4ef40(3,0,0x2cc5c408,0x2cc5eb3c,0x2cdcc9f8,uVar6);
      }
      else {
        if (*(char *)(iVar1 + 0x7f) == '\0') {
          func_0x0c596e18(auStack_188,0,200);
          auStack_188[0] = CONCAT31(auStack_188[0]._1_3_,9);
          uStack_180 = 0x103;
          puStack_174 = *(undefined4 **)(iVar1 + 0x77);
          uStack_178 = *(undefined4 *)(iVar1 + 0x83);
          FUN_0c903338(auStack_188);
        }
        else {
          func_0x0c596e18(auStack_188,0,200);
          auStack_188[0] = CONCAT31(auStack_188[0]._1_3_,9);
          uStack_180 = CONCAT11(uStack_180._1_1_,3);
          puStack_174 = *(undefined4 **)(iVar1 + 0x77);
          uStack_178 = *(undefined4 *)(iVar1 + 0x83);
          FUN_0c903338(auStack_188);
        }
        func_0x0c596e18(auStack_2cc,0,0x7c);
        FUN_0c66ed68(auStack_2cc);
        func_0x0c596e18(&uStack_250,0,200);
        uStack_248 = CONCAT31(uStack_248._1_3_,0x1a);
        uStack_250 = CONCAT31(uStack_250._1_3_,5);
        func_0x0c595e30(&uStack_244,auStack_2cc,0x7c);
        FUN_0c903338(&uStack_250);
        func_0x0c596e18(auStack_188,0,200);
        uStack_180 = CONCAT11(uStack_180._1_1_,0x18);
        auStack_188[0] = CONCAT31(auStack_188[0]._1_3_,5);
        func_0x0c595e30(auStack_17c,auStack_2cc,0x7c);
        FUN_0c903338(auStack_188);
        FUN_0ca4ef40(6,0,0x2cc5c434,0x2cc5eb3c,0x2cdcc9f8);
      }
    }
    break;
  case 'N':
    FUN_0ca4ef40(6,0,0x2cc5c45c,0x2cc5eb3c,0x2cdccad0);
    FUN_0ca4ef40(6,0,0x2cc5c49c,0x2cc5eb3c,0x2cdcc9d8);
    iVar1 = FUN_0c66e6e0();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc5c364,0x2cc5eb3c,0x2cdcc9d8);
    }
    else {
      iVar11 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc5c4d4,0x2cc5c4c4,0);
      if (iVar11 == 0) {
        uVar6 = 0;
      }
      else {
        iVar2 = FUN_0c1ff808(iVar11,0x2cc5c4fc);
        iVar3 = FUN_0c1ff808(iVar11,0x2cc5c508);
        if (((iVar2 == 0) || (iVar2 = FUN_0c200248(iVar2), iVar2 == 0)) || (iVar3 == 0)) {
          uVar6 = 0;
        }
        else {
          uVar6 = FUN_0c200248(iVar3);
          if (uVar6 != 0) {
            uVar6 = 1;
          }
        }
        FUN_0c1feff0(iVar11);
      }
      iVar11 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc5c4d4,0x2cc5c518,0);
      if (iVar11 == 0) {
        uVar4 = 0;
      }
      else {
        iVar2 = FUN_0c1ff808(iVar11,0x2cc5c528);
        iVar3 = FUN_0c1ff808(iVar11,0x2cc5c530);
        if (((iVar2 == 0) || (iVar2 = FUN_0c200248(iVar2), iVar2 == 0)) || (iVar3 == 0)) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_0c200248(iVar3);
          if (uVar4 != 0) {
            uVar4 = 1;
          }
        }
        FUN_0c1feff0(iVar11);
      }
      uStack_250 = 1;
      uStack_24c = uVar6 & 0xff;
      uStack_244 = uVar4 & 0xff;
      uStack_248 = 2;
      uStack_240 = *(undefined4 *)(iVar1 + 0x7b);
      uVar12 = (uint)*(byte *)(iVar1 + 0x7f);
      uStack_23c = (uint)*(byte *)(iVar1 + 0x7f);
      uStack_238 = *(undefined4 *)(iVar1 + 0x8b);
      uVar13 = (uint)*(byte *)(iVar1 + 0x8f);
      uStack_234 = (uint)*(byte *)(iVar1 + 0x8f);
      func_0x0c596e18(auStack_188,0,0x160);
      uStack_180 = 0x3e;
      uStack_178 = CONCAT22(uStack_178._2_2_,4);
      auStack_188[0] = 0xa4e08;
      puStack_174 = (undefined4 *)func_0x0c596660(0x20);
      if (puStack_174 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc5c540,0x2cc5eb3c,0x2cdcc9d8);
      }
      else {
        *puStack_174 = uStack_250;
        puStack_174[1] = uStack_24c;
        puStack_174[2] = uStack_248;
        puStack_174[3] = uStack_244;
        puStack_174[4] = uStack_240;
        puStack_174[5] = uStack_23c;
        puStack_174[6] = uStack_238;
        puStack_174[7] = uStack_234;
        FUN_0ca4ef40(6,0,0x2cc5c56c,0x2cc5eb3c,0x2cdcc9d8,uVar6,uVar4,uVar12,uVar13);
        iVar1 = FUN_0c8ee6ac(auStack_188,0,0);
        if (iVar1 < 0) {
          FUN_0ca4ef40(3,0,0x2cc5c5a0,0x2cc5eb3c,0x2cdcc9d8,uVar6,uVar4,uVar12,uVar13);
        }
        func_0x0c596b38(puStack_174);
      }
    }
    break;
  case 'c':
    FUN_0ca4ef40(6,0,0x2cc5c12c,0x2cc5eb3c,0x2cdccad0);
    iVar1 = FUN_0c66e6e0();
    if (iVar1 != 0) {
      uVar5 = *(undefined4 *)(pcVar10 + 0x10);
      *(undefined4 *)(iVar1 + 0x97) = uVar5;
      uVar6 = (uint)*(ushort *)(pcVar10 + 0x14);
      *(ushort *)(iVar1 + 0x9b) = *(ushort *)(pcVar10 + 0x14);
      FUN_0ca4ef40(6,0,0x2cc5c188,0x2cc5eb3c,0x2cdccad0,uVar5,uVar6);
      if (*(ushort *)(pcVar10 + 0x14) - 1 < 0xc) {
        iVar11 = 0;
        puVar8 = (undefined4 *)(iVar1 + 0x9d);
        do {
          uVar5 = *(undefined4 *)(*(int *)(pcVar10 + 0x18) + iVar11 * 8 + 4);
          *puVar8 = *(undefined4 *)(*(int *)(pcVar10 + 0x18) + iVar11 * 8);
          puVar8[1] = uVar5;
          FUN_0ca4ef40(6,0,0x2cc5c1b4,0x2cc5eb3c,0x2cdccad0,
                       *(undefined1 *)((undefined4 *)(iVar1 + 0x9d) + iVar11 * 2),
                       *(undefined1 *)((int)puVar8 + 1));
          iVar11 = iVar11 + 1;
          puVar8 = puVar8 + 2;
        } while (iVar11 < (int)(uint)*(ushort *)(pcVar10 + 0x14));
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc5c1d8,0x2cc5eb3c,0x2cdccad0,(uint)*(ushort *)(pcVar10 + 0x14),uVar6);
      }
      FUN_0c66fb34(iVar1,0x129);
      func_0x0c596e18(auStack_2cc,0,0x7c);
      FUN_0c66ed68(auStack_2cc);
      func_0x0c596e18(&uStack_250,0,200);
      uStack_250 = CONCAT31(uStack_250._1_3_,5);
      uStack_248 = CONCAT31(uStack_248._1_3_,0x18);
      func_0x0c595e30(&uStack_244,auStack_2cc,0x7c);
      FUN_0c903338(&uStack_250);
      FUN_0ca4ef40(6,0,0x2cc5c1fc,0x2cc5eb3c,0x2cdcca38);
      func_0x0c596e18(auStack_188,0,0x160);
      auStack_188[0] = 0xa6308;
      iVar1 = FUN_0c8ee6ac(auStack_188,0);
      if (-1 < iVar1) {
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc5c21c,0x2cc5eb3c,0x2cdcca38);
      return;
    }
LAB_0c670e04:
    FUN_0ca4ef40(3,0,0x2cc5c16c,0x2cc5eb3c,0x2cdccad0);
  }
  return;
}


