// FUN_0c550e24 @ 0xc550e24  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c550e24(undefined4 param_1,uint param_2)

{
  bool bVar1;
  undefined2 uVar2;
  short sVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iStack_50;
  int iStack_4c;
  int iStack_44;
  int iStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iStack_50 = 0;
  bVar4 = FUN_0c545044();
  bVar4 = bVar4 ^ 1;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_38 = FUN_0c131664(0);
  iVar5 = FUN_0c134990(&uStack_38);
  iVar6 = FUN_0c545c80();
  if (*(int *)(iVar6 + 0xc) == *(int *)(iVar5 + 0xc)) {
    uVar15 = 1;
  }
  else {
    uVar15 = 2;
  }
  iVar5 = FUN_0c543448();
  uVar16 = param_2 - 0x2895;
  iVar5 = FUN_0c543ee8(iVar5 + 0x198e);
  if (iVar5 == 0) {
    FUN_0c130d20(3,0x2cbd355c,0x2cbd229c,0x2cd36020);
LAB_0c550ede:
    if (uVar16 < 3) {
      if (bVar4 != 0) {
LAB_0c550eea:
        iVar5 = 0;
        do {
          uVar7 = func_0x0c4c8d58(param_1,0);
          func_0x0c4c8628(uVar7,0x20);
          func_0x0c4c7fa0(uVar7,0x2cbd35e4);
          if (iVar5 == 0) {
            func_0x0c4c9188(uVar7,1,0x1a,0x60);
            uVar8 = func_0x0c4c8f30(param_1);
            FUN_0c3ff898(uVar8,0x2010d00c,0xcc,0);
            func_0x0c4c8830(uVar8,2,0);
            uStack_38._0_4_ = CONCAT13(uStack_38._3_1_,0xffffff);
            func_0x0c4c8a70(uVar8,(undefined4)uStack_38,0);
            uVar9 = func_0x0c4c8f30(param_1);
            func_0x0c4c8830(uVar9,2,0);
            func_0x0c4c9160(uVar9,0,0);
            if (param_2 == 0x2896) {
              uVar10 = FUN_0c125c38(0x2cbd3618);
              func_0x0c4c8d60(uVar8,0x2cb417c4,uVar10);
FUN_0c5511e4:
              FUN_0c3ff898(uVar9,0x2010d000,0xcc,0);
              iVar5 = iVar5 + 1;
              func_0x0c4c8d60(uVar9,0x2cb417c4,0x2cbd1eb0);
            }
            else {
              uVar10 = FUN_0c125c38(0x2cbd3598);
              iVar5 = 1;
              func_0x0c4c8d60(uVar8,0x2cb417c4,uVar10);
              FUN_0c3ff898(uVar9,0x2010d00c,0xcc,0);
              func_0x0c4c8d60(uVar9,0x2cb417c4,0x2cbd2444);
            }
          }
          else {
            func_0x0c4c9188(uVar7,1,iVar5 * 0x54 + 0x1c,0x60);
            uVar8 = func_0x0c4c8f30(param_1);
            FUN_0c3ff898(uVar8,0x2010d00c,0xcc,0);
            func_0x0c4c8830(uVar8,2,0);
            uStack_38._0_4_ = CONCAT13(uStack_38._3_1_,0xffffff);
            func_0x0c4c8a70(uVar8,(undefined4)uStack_38,0);
            uVar9 = func_0x0c4c8f30(param_1);
            func_0x0c4c8830(uVar9,2,0);
            func_0x0c4c9160(uVar9,0);
            if (param_2 == 0x2896) {
              func_0x0c4c8d60(uVar8,0x2cb417c4,0x2cb2de68);
              goto FUN_0c5511e4;
            }
            uVar10 = FUN_0c125c38(0x2cbd3598);
            func_0x0c4c8d60(uVar8,0x2cb417c4,uVar10);
            FUN_0c3ff898(uVar9,0x2010d00c,0xcc,0);
            func_0x0c4c8d60(uVar9,0x2cb417c4,0x2cbd2444);
            if (param_2 == 0x2895) {
              func_0x0c4c8d60(uVar8,0x2cb417c4,0x2cbd20fc);
            }
            else {
              func_0x0c4c8d60(uVar8,0x2cb417c4,0x2cb2de68);
            }
            iVar5 = iVar5 + 1;
          }
          func_0x0c4c8ef0(uVar8,uVar7,0xb,0xffffffff,0);
          func_0x0c4c8ef0(uVar9,uVar7,0xe,0,1);
          if (iVar5 == 4) {
            return;
          }
        } while( true );
      }
      iStack_4c = 4;
      iStack_44 = 4;
    }
    else {
      if (bVar4 != 0) {
LAB_0c550fd2:
        iVar5 = 0;
        do {
          uVar7 = func_0x0c4c8d58(param_1,0);
          func_0x0c4c8628(uVar7,0x20);
          func_0x0c4c7fa0(uVar7,0x2cbd35b4);
          if (iVar5 == 0) {
            func_0x0c4c9188(uVar7,1,9,0x60);
            uVar9 = func_0x0c4c8f30(param_1);
            FUN_0c3ff898(uVar9,0x2010d00c,0xcc,0);
            func_0x0c4c8830(uVar9,2,0);
            uStack_38._0_4_ = CONCAT13(uStack_38._3_1_,0xffffff);
            func_0x0c4c8a70(uVar9,(undefined4)uStack_38,0);
            uVar10 = func_0x0c4c8f30(param_1);
            func_0x0c4c8830(uVar10,2,0);
            func_0x0c4c9160(uVar10,0,0);
            uVar8 = FUN_0c125c38(0x2cbd3598);
            iVar5 = 1;
            func_0x0c4c8d60(uVar9,0x2cb417c4,uVar8);
            FUN_0c3ff898(uVar10,0x2010d00c,0xcc,0);
            func_0x0c4c8d60(uVar10,0x2cb417c4,0x2cbd2444);
          }
          else {
            func_0x0c4c9188(uVar7,1,iVar5 * 0x47 + 1,0x60);
            uVar9 = func_0x0c4c8f30(param_1);
            FUN_0c3ff898(uVar9,0x2010d00c,0xcc,0);
            func_0x0c4c8830(uVar9,2,0);
            uStack_38._0_4_ = CONCAT13(uStack_38._3_1_,0xffffff);
            func_0x0c4c8a70(uVar9,(undefined4)uStack_38,0);
            uVar10 = func_0x0c4c8f30(param_1);
            func_0x0c4c8830(uVar10,2,0);
            func_0x0c4c9160(uVar10,0);
            uVar8 = FUN_0c125c38(0x2cbd3598);
            func_0x0c4c8d60(uVar9,0x2cb417c4,uVar8);
            FUN_0c3ff898(uVar10,0x2010d00c,0xcc,0);
            func_0x0c4c8d60(uVar10,0x2cb417c4,0x2cbd2444);
            iVar5 = iVar5 + 1;
            func_0x0c4c8d60(uVar9,0x2cb417c4,0x2cb2de68);
          }
          func_0x0c4c8ef0(uVar9,uVar7,0xb,0xffffffff,0);
          func_0x0c4c8ef0(uVar10,uVar7,0xe,0,1);
        } while (iVar5 != 5);
        return;
      }
      iStack_4c = 5;
      iStack_44 = 4;
    }
  }
  else {
    uVar14 = (uint)*(byte *)(iVar5 + 0x17c);
    if (uVar14 == 0) goto LAB_0c550ede;
    if (uVar15 < uVar14) {
      uVar2 = *(undefined2 *)(iVar5 + uVar15 * 0x18 + 0x17e);
      uStack_30 = CONCAT22(uStack_30._2_2_,uVar2);
      if (uVar15 + 1 < uVar14) {
        uStack_30 = CONCAT22(*(undefined2 *)(iVar5 + (uVar15 + 1) * 0x18 + 0x17e),uVar2);
        if (uVar15 + 2 < uVar14) {
          uVar2 = *(undefined2 *)(iVar5 + (uVar15 + 2) * 0x18 + 0x17e);
          uStack_2c = CONCAT22(uStack_2c._2_2_,uVar2);
          if (uVar15 + 3 < uVar14) {
            uStack_2c = CONCAT22(*(undefined2 *)(iVar5 + (uVar15 + 3) * 0x18 + 0x17e),uVar2);
            goto LAB_0c550ede;
          }
          iStack_50 = 3;
        }
        else {
          iStack_50 = 2;
        }
      }
      else {
        iStack_50 = 1;
      }
    }
    FUN_0c130d20(6,0x2cbd3578,_FUN_0c5518cc,0x2cd36020,iStack_50);
    if (uVar16 < 3) {
      if (bVar4 != 0) goto LAB_0c550eea;
      iStack_4c = 4;
    }
    else {
      if (bVar4 != 0) goto LAB_0c550fd2;
      iStack_4c = 5;
    }
    iStack_44 = iStack_50;
    if (iStack_50 == 0) goto LAB_0c55139c;
  }
  iVar6 = 1;
  iStack_40 = 0x2011b2ee;
  iVar5 = 0;
  do {
    uVar7 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c8628(uVar7,0x20);
    iVar11 = FUN_0c549228();
    iVar12 = iVar6;
    if (iVar5 < (int)(uint)*(byte *)(iVar11 + 2)) {
      if (iVar5 < iStack_44) {
        if (uVar16 < 3) {
          if (param_2 == 0x2896) goto LAB_0c551bd4;
          iVar12 = FUN_0c549228();
          uVar8 = FUN_0c544448(*(undefined2 *)(iVar12 + (iVar5 + 4) * 2 + 6));
          func_0x0c4c7fa0(uVar7,uVar8);
          iVar12 = FUN_0c549228();
          if (*(short *)(iVar12 + (iVar5 + 4) * 2 + 6) == 0x1e) {
            func_0x0c4c7fa0(uVar7,0x2cbcecb8);
          }
          goto joined_r0x0c551a2a;
        }
        iVar11 = FUN_0c549228();
        uVar8 = FUN_0c544550(*(undefined2 *)(iVar11 + (iVar5 + 4) * 2 + 6),1);
        func_0x0c4c7fa0(uVar7,uVar8);
        if ((param_2 & 0xfffffeff) == 0x2893) goto LAB_0c551b0a;
joined_r0x0c551b24:
        if (iVar5 == 0) goto LAB_0c5512a2;
      }
      else {
        if (param_2 == 0x2896) goto LAB_0c55155c;
        if (2 < uVar16) {
          iVar11 = FUN_0c549228();
          uVar8 = FUN_0c544550(*(undefined2 *)(iVar11 + (iVar5 + 4) * 2 + 6),1);
          func_0x0c4c7fa0(uVar7,uVar8);
          if ((param_2 & 0xfffffeff) != 0x2893) goto LAB_0c55156c;
LAB_0c551b0a:
          iVar11 = FUN_0c549228();
          if (*(short *)(iVar11 + (iVar5 + 4) * 2 + 6) == 0x1e) {
            func_0x0c4c7fa0(uVar7,0x2cbcf04c);
          }
          goto joined_r0x0c551b24;
        }
        iVar12 = FUN_0c549228();
        uVar8 = FUN_0c544448(*(undefined2 *)(iVar12 + (iVar5 + 4) * 2 + 6));
        func_0x0c4c7fa0(uVar7,uVar8);
        iVar12 = FUN_0c549228();
        if (*(short *)(iVar12 + (iVar5 + 4) * 2 + 6) == 0x1e) {
          func_0x0c4c7fa0(uVar7,0x2cbcecb8);
          goto LAB_0c551564;
        }
joined_r0x0c551a2a:
        if (iVar5 == 0) {
          func_0x0c4c9188(uVar7,1,0x1a,0x60);
          uVar8 = func_0x0c4c8f30(param_1);
          goto LAB_0c5512bc;
        }
LAB_0c551564:
        iVar12 = iVar5 * 0x54 + 0x1c;
      }
LAB_0c55156c:
      func_0x0c4c9188(uVar7,1,iVar12,0x60);
      uVar8 = func_0x0c4c8f30(param_1);
      FUN_0c3ff898(uVar8,0x2010d00c,0xcc,0);
      func_0x0c4c8830(uVar8,2,0);
      uStack_38._0_4_ = CONCAT13(uStack_38._3_1_,0xffffff);
      func_0x0c4c8a70(uVar8,(undefined4)uStack_38,0);
      uVar9 = func_0x0c4c8f30(param_1);
      func_0x0c4c8830(uVar9,2,0);
      func_0x0c4c9160(uVar9,0);
      if (param_2 == 0x2896) {
        if (iStack_44 <= iVar5) {
          func_0x0c4c8d60(uVar8,0x2cb417c4,0x2cb2de68);
          goto LAB_0c551744;
        }
        uVar10 = FUN_0c125c38(*(undefined4 *)(((bRam2011ae50 + 1 + iVar5) % 7) * 4 + 0x2cd3632c));
        func_0x0c4c8d60(uVar8,0x2cb417c4,uVar10);
        FUN_0c3ff898(uVar9,0x2010d000,0xcc,0);
        goto LAB_0c551750;
      }
      iVar12 = FUN_0c549228();
      if ((int)(uint)*(byte *)(iVar12 + 2) <= iVar5) goto LAB_0c5512f8;
      iVar12 = FUN_0c549228();
      func_0x0c4c8d60(uVar8,0x2cbd256c,((uint)*(byte *)(iVar12 + 3) + iVar5) % 0x18);
      func_0x0c4c9160(uVar8,0);
LAB_0c551308:
      FUN_0c3ff898(uVar9,0x2010d00c,0xcc,0);
      iVar12 = FUN_0c549228();
      if (iVar5 < (int)(uint)*(byte *)(iVar12 + 2)) {
        iVar12 = FUN_0c549228();
        uVar10 = FUN_0c544aa0((int)*(short *)(iVar12 + iVar5 * 2 + 4));
        func_0x0c4c8d60(uVar9,0x2cbd2550,uVar10);
      }
      else {
        func_0x0c4c8d60(uVar9,0x2cb417c4,0x2cbd2444);
      }
    }
    else {
      if (param_2 != 0x2896) {
        if (uVar16 < 3) {
          func_0x0c4c7fa0(uVar7,0x2cbd35e4);
          if (iVar5 != 0) goto LAB_0c551564;
          func_0x0c4c9188(uVar7,1,0x1a,0x60);
          uVar8 = func_0x0c4c8f30(param_1);
          FUN_0c3ff898(uVar8,0x2010d00c,0xcc,0);
          func_0x0c4c8830(uVar8,2,0);
          uStack_38._0_4_ = CONCAT13(uStack_38._3_1_,0xffffff);
          func_0x0c4c8a70(uVar8,(undefined4)uStack_38,0);
          uVar9 = func_0x0c4c8f30(param_1);
          func_0x0c4c8830(uVar9,2,0);
          func_0x0c4c9160(uVar9,0,0);
        }
        else {
          func_0x0c4c7fa0(uVar7,0x2cbd35b4);
          if (iVar5 != 0) goto LAB_0c55156c;
LAB_0c5512a2:
          func_0x0c4c9188(uVar7,1,9,0x60);
          uVar8 = func_0x0c4c8f30(param_1);
LAB_0c5512bc:
          FUN_0c3ff898(uVar8,0x2010d00c,0xcc,0);
          func_0x0c4c8830(uVar8,2,0);
          uStack_38._0_4_ = CONCAT13(uStack_38._3_1_,0xffffff);
          func_0x0c4c8a70(uVar8,(undefined4)uStack_38,0);
          uVar9 = func_0x0c4c8f30(param_1);
          func_0x0c4c8830(uVar9,2,0);
          func_0x0c4c9160(uVar9,0);
        }
LAB_0c5512f8:
        uVar10 = FUN_0c125c38(0x2cbd3598);
        func_0x0c4c8d60(uVar8,0x2cb417c4,uVar10);
        goto LAB_0c551308;
      }
      if (iStack_44 <= iVar5) {
LAB_0c55155c:
        func_0x0c4c7fa0(uVar7,0x2cbd35e4);
        goto LAB_0c551564;
      }
LAB_0c551bd4:
      sVar3 = *(short *)((int)&uStack_30 + iVar5 * 2);
      uVar8 = FUN_0c544448(sVar3,1);
      func_0x0c4c7fa0(uVar7,uVar8);
      if (sVar3 == 0x1e) {
        func_0x0c4c7fa0(uVar7,0x2cbcecb8);
      }
      if (iVar5 != 0) goto LAB_0c551564;
      func_0x0c4c9188(uVar7,1,0x1a,0x60);
      uVar8 = func_0x0c4c8f30(param_1);
      FUN_0c3ff898(uVar8,0x2010d00c,0xcc,0);
      func_0x0c4c8830(uVar8,2,0);
      uStack_38._0_4_ = CONCAT13(uStack_38._3_1_,0xffffff);
      func_0x0c4c8a70(uVar8,(undefined4)uStack_38,0);
      uVar9 = func_0x0c4c8f30(param_1);
      func_0x0c4c8830(uVar9,2,0);
      func_0x0c4c9160(uVar9,0);
      uVar10 = FUN_0c125c38(0x2cbd3618);
      func_0x0c4c8d60(uVar8,0x2cb417c4,uVar10);
LAB_0c551744:
      FUN_0c3ff898(uVar9,0x2010d000,0xcc,0);
LAB_0c551750:
      uVar10 = FUN_0c548c2c(iStack_40);
      uVar13 = FUN_0c548cb8(iStack_40);
      FUN_0c543ccc(uVar9,uVar10,uVar13);
    }
    iStack_50 = iVar5 + 1;
    iVar11 = iVar5 + 1;
    iVar12 = FUN_0c549228();
    if ((((int)(uint)*(byte *)(iVar12 + 2) <= iVar5) && (iVar5 != 0)) && (param_2 != 0x2896)) {
      if (param_2 == 0x2895) {
        uVar10 = 0x2cbd20fc;
      }
      else {
        uVar10 = 0x2cb2de68;
      }
      func_0x0c4c8d60(uVar8,0x2cb417c4,uVar10);
    }
    func_0x0c4c8ef0(uVar8,uVar7,0xb,0xffffffff,0);
    func_0x0c4c8ef0(uVar9,uVar7,0xe,0,1);
    iStack_40 = iStack_40 + 0x18;
    iVar6 = iVar6 + 0x47;
    iVar5 = iVar11;
  } while (iVar11 < iStack_44);
  if (iStack_4c <= iVar11) {
    return;
  }
LAB_0c55139c:
  iVar6 = (iStack_50 + 1) * 0x18 + 0x2011b2d6;
  iVar5 = iStack_50 + 1;
  do {
    uVar7 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c8628(uVar7,0x20);
    iVar12 = FUN_0c549228();
    if (iStack_50 < (int)(uint)*(byte *)(iVar12 + 2)) {
      if (iStack_50 < iStack_44) {
        if (2 < uVar16) goto LAB_0c55182c;
        if (param_2 == 0x2896) goto LAB_0c551a44;
LAB_0c55191a:
        iVar12 = FUN_0c549228();
        uVar8 = FUN_0c544448(*(undefined2 *)(iVar12 + (iStack_50 + 4) * 2 + 6));
        func_0x0c4c7fa0(uVar7,uVar8);
        iVar12 = FUN_0c549228();
        if (*(short *)(iVar12 + (iStack_50 + 4) * 2 + 6) == 0x1e) {
          func_0x0c4c7fa0(uVar7,0x2cbcecb8);
        }
        if (iStack_50 != 0) goto LAB_0c551780;
        uVar8 = 0x1a;
      }
      else {
        if (param_2 == 0x2896) goto LAB_0c551648;
        if (uVar16 < 3) goto LAB_0c55191a;
LAB_0c55182c:
        iVar12 = FUN_0c549228();
        uVar8 = FUN_0c544550(*(undefined2 *)(iVar12 + (iStack_50 + 4) * 2 + 6));
        func_0x0c4c7fa0(uVar7,uVar8);
        if ((param_2 & 0xfffffeff) == 0x2893) {
          iVar12 = FUN_0c549228();
          if (*(short *)(iVar12 + (iStack_50 + 4) * 2 + 6) == 0x1e) {
            func_0x0c4c7fa0(uVar7,0x2cbcf04c);
            goto joined_r0x0c551c80;
          }
        }
        if (iStack_50 != 0) goto LAB_0c55185e;
LAB_0c5513f6:
        uVar8 = 9;
      }
      func_0x0c4c9188(uVar7,1,uVar8,0x60);
      uVar8 = func_0x0c4c8f30(param_1);
      FUN_0c3ff898(uVar8,0x2010d00c,0xcc,0);
      func_0x0c4c8830(uVar8,2,0);
      uStack_38._0_4_ = CONCAT13(uStack_38._3_1_,0xffffff);
      func_0x0c4c8a70(uVar8,(undefined4)uStack_38,0);
      uVar9 = func_0x0c4c8f30(param_1);
      func_0x0c4c8830(uVar9,2,0);
      func_0x0c4c9160(uVar9,0);
LAB_0c55144c:
      uVar10 = FUN_0c125c38(0x2cbd3598);
      func_0x0c4c8d60(uVar8,0x2cb417c4,uVar10);
      FUN_0c3ff898(uVar9,0x2010d00c,0xcc,0);
LAB_0c551468:
      iVar12 = FUN_0c549228();
      if (iStack_50 < (int)(uint)*(byte *)(iVar12 + 2)) {
        iVar12 = FUN_0c549228();
        uVar10 = FUN_0c544aa0((int)*(short *)(iVar12 + iStack_50 * 2 + 4));
        func_0x0c4c8d60(uVar9,0x2cbd2550,uVar10);
      }
      else {
        func_0x0c4c8d60(uVar9,0x2cb417c4,0x2cbd2444);
      }
LAB_0c551482:
      iVar12 = FUN_0c549228();
      if ((((int)(uint)*(byte *)(iVar12 + 2) <= iStack_50) && (iStack_50 != 0)) &&
         (param_2 != 0x2896)) {
        if (param_2 == 0x2895) {
          uVar10 = 0x2cbd20fc;
        }
        else {
          uVar10 = 0x2cb2de68;
        }
        func_0x0c4c8d60(uVar8,0x2cb417c4,uVar10);
      }
    }
    else {
      if (param_2 == 0x2896) {
        if (iStack_44 <= iStack_50) {
LAB_0c551648:
          func_0x0c4c7fa0(uVar7,0x2cbd35e4);
          if (iStack_50 != 0) goto LAB_0c551780;
          func_0x0c4c9188(uVar7,1,0x1a,0x60);
          uVar8 = func_0x0c4c8f30(param_1);
          FUN_0c3ff898(uVar8,0x2010d00c,0xcc,0);
          func_0x0c4c8830(uVar8,2,0);
          uStack_38._0_4_ = CONCAT13(uStack_38._3_1_,0xffffff);
          func_0x0c4c8a70(uVar8,(undefined4)uStack_38,0);
          uVar9 = func_0x0c4c8f30(param_1);
          func_0x0c4c8830(uVar9,2,0);
          func_0x0c4c9160(uVar9,0,0);
          if (param_2 == 0x2896) goto LAB_0c5516b8;
          goto LAB_0c55144c;
        }
LAB_0c551a44:
        sVar3 = *(short *)((int)&uStack_30 + iStack_50 * 2);
        uVar8 = FUN_0c544448(sVar3,1);
        func_0x0c4c7fa0(uVar7,uVar8);
        if (sVar3 == 0x1e) {
          func_0x0c4c7fa0(uVar7,0x2cbcecb8);
        }
        if (iStack_50 != 0) {
LAB_0c551780:
          iVar12 = iStack_50 * 0x54 + 0x1c;
          goto LAB_0c551788;
        }
        func_0x0c4c9188(uVar7,1,0x1a,0x60);
        uVar8 = func_0x0c4c8f30(param_1);
        FUN_0c3ff898(uVar8,0x2010d00c,0xcc,0);
        func_0x0c4c8830(uVar8,2,0);
        uStack_38._0_4_ = CONCAT13(uStack_38._3_1_,0xffffff);
        func_0x0c4c8a70(uVar8,(undefined4)uStack_38,0);
        uVar9 = func_0x0c4c8f30(param_1);
        func_0x0c4c8830(uVar9,2,0);
        func_0x0c4c9160(uVar9,0);
LAB_0c5516b8:
        uVar10 = FUN_0c125c38(0x2cbd3618);
        func_0x0c4c8d60(uVar8,0x2cb417c4,uVar10);
LAB_0c551962:
        FUN_0c3ff898(uVar9,0x2010d000,0xcc,0);
        func_0x0c4c8d60(uVar9,0x2cb417c4,0x2cbd1eb0);
        goto LAB_0c551482;
      }
      if (uVar16 < 3) goto LAB_0c551648;
      func_0x0c4c7fa0(uVar7,0x2cbd35b4);
joined_r0x0c551c80:
      if (iStack_50 == 0) goto LAB_0c5513f6;
LAB_0c55185e:
      iVar12 = iStack_50 * 0x47 + 1;
LAB_0c551788:
      func_0x0c4c9188(uVar7,1,iVar12,0x60);
      uVar8 = func_0x0c4c8f30(param_1);
      FUN_0c3ff898(uVar8,0x2010d00c,0xcc,0);
      func_0x0c4c8830(uVar8,2,0);
      uStack_38._0_4_ = CONCAT13(uStack_38._3_1_,0xffffff);
      func_0x0c4c8a70(uVar8,(undefined4)uStack_38,0);
      uVar9 = func_0x0c4c8f30(param_1);
      func_0x0c4c8830(uVar9,2,0);
      func_0x0c4c9160(uVar9,0);
      if (param_2 != 0x2896) {
        iVar12 = FUN_0c549228();
        if ((int)(uint)*(byte *)(iVar12 + 2) <= iStack_50) goto LAB_0c55144c;
        iVar12 = FUN_0c549228();
        func_0x0c4c8d60(uVar8,0x2cbd256c,((uint)*(byte *)(iVar12 + 3) + iStack_50) % 0x18);
        func_0x0c4c9160(uVar8,0);
        FUN_0c3ff898(uVar9,0x2010d00c,0xcc,0);
        goto LAB_0c551468;
      }
      if (iStack_44 <= iStack_50) {
        func_0x0c4c8d60(uVar8,0x2cb417c4,0x2cb2de68);
        goto LAB_0c551962;
      }
      uVar10 = FUN_0c125c38(*(undefined4 *)(((bRam2011ae50 + 1 + iStack_50) % 7) * 4 + 0x2cd3632c));
      func_0x0c4c8d60(uVar8,0x2cb417c4,uVar10);
      FUN_0c3ff898(uVar9,0x2010d000,0xcc,0);
      uVar10 = FUN_0c548c2c(iVar6);
      uVar13 = FUN_0c548cb8(iVar6);
      FUN_0c543ccc(uVar9,uVar10,uVar13);
      FUN_0c549228();
    }
    func_0x0c4c8ef0(uVar8,uVar7,0xb,0xffffffff,0);
    func_0x0c4c8ef0(uVar9,uVar7,0xe,0,1);
    iStack_50 = iStack_50 + 1;
    iVar6 = iVar6 + 0x18;
    bVar1 = iStack_4c <= iVar5;
    iVar5 = iVar5 + 1;
    if (bVar1) {
      return;
    }
  } while( true );
}


