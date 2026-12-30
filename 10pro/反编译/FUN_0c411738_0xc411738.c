// FUN_0c411738 @ 0xc411738  (thumb)

void FUN_0c411738(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint auStack_50 [4];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb8d6b8,0x2cb8d6ac,0x2cd1b8cc);
  }
  else {
    if ((iRam2010dcc8 == 0) && (iRam2010dcc8 = func_0x0c4c7a40(0x38), iRam2010dcc8 == 0)) {
      FUN_0c130d20(3,0x2cb8d6d0,0x2cb8d6ac,0x2cd1b8cc);
      return;
    }
    func_0x0c4c9520(iRam2010dcc8,0,0x38);
    iVar1 = iRam2010dcc8;
    uStack_78 = uRam2cd1bda0;
    uStack_74 = uRam2cd1bda4;
    uStack_70 = uRam2cd1bda8;
    uStack_6c = uRam2cd1bdac;
    uStack_68 = uRam2cd1bdb0;
    uStack_64 = uRam2cd1bdb4;
    uStack_60 = uRam2cd1bdb8;
    uStack_5c = uRam2cd1bdbc;
    uStack_58 = uRam2cd1bdc0;
    uStack_54 = uRam2cd1bdc4;
    auStack_50[0] = uRam2cd1bdc8;
    auStack_50[1] = uRam2cd1bdcc;
    auStack_50[2] = uRam2cd1bdd0;
    auStack_50[3] = uRam2cd1bdd4;
    uStack_40 = uRam2cd1bdd8;
    uStack_3c = uRam2cd1bddc;
    uStack_38 = uRam2cd1bde0;
    uStack_34 = uRam2cd1bde4;
    uStack_b0 = 0xaf42f9ac;
    uStack_30 = uRam2cd1bde8;
    uStack_2c = uRam2cd1bdec;
    uStack_ac = 1;
    uStack_9c = uRam2cd1bdf0;
    uStack_98 = uRam2cd1bdf4;
    uStack_94 = uRam2cd1bdf8;
    uStack_a4 = 0x97e9f9ac;
    uStack_a0 = 9;
    uStack_b4 = 0x1be34a14;
    uStack_a8 = 0x1be34a14;
    uVar2 = FUN_0c989010(param_1);
    func_0x0c4c9188(uVar2,2,0,0x18);
    iVar3 = FUN_0c989034(uVar2,0x150,0xb2,0xf);
    if (iVar3 == 0) {
      func_0x0c4c8de8();
      iVar8 = param_1;
    }
    else {
      uVar4 = FUN_0c989230(uVar2);
      chartDataSetsParse();
      iVar8 = func_0x0c4c81e0(uVar4,0);
      chartDataSetsParse();
      func_0x0c4c91b0(iVar8,0x10);
      func_0x0c4c8628(iVar8,0x150,0xa3);
      func_0x0c4c9188(iVar8,2,0);
      uVar4 = FUN_0c9891bc(uVar2);
      iVar10 = func_0x0c4c86c0(iVar8);
      if (iVar10 != 0) {
        uVar6 = FUN_0c3fa714(uVar4);
        func_0x0c4c8b70(uVar6,iVar10);
        func_0x0c4c9248(uVar4,uVar6);
      }
    }
    uVar4 = FUN_0c410a2c(iVar8);
    func_0x0c4c9188(uVar4,1,0x10,0);
    if (cRam200cee75 == '\0') {
      FUN_0c410a48(uVar4,auStack_50,&uStack_9c,10);
      FUN_0c410ce0(uVar4,&uStack_a8,3);
    }
    else {
      FUN_0c410a48(uVar4,&uStack_78,&uStack_9c,10);
      FUN_0c410ce0(uVar4,&uStack_b4,3);
    }
    if (iVar3 != 0) {
      FUN_0c9891f0(uVar2);
    }
    *(undefined4 *)(iVar1 + 0x10) = uVar4;
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_90 = MAX_VALUE();
    uStack_8c = MIN_VALUE();
    if (cRam200cee75 == '\0') {
      uStack_88 = POSITIVE_INFINITY();
    }
    else {
      uStack_88 = EPSILON();
    }
    uVar7 = uRam200ceee0;
    if (cRam200cee75 != '\0') {
      uVar7 = uRam200cee78;
    }
    uStack_84 = uStack_90 * 3;
    if (uRam200ceda8 <= uStack_90 * 3) {
      uStack_84 = uRam200ceda8;
    }
    uStack_80 = uStack_8c * 3;
    if (uRam200cee10 <= uStack_8c * 3) {
      uStack_80 = uRam200cee10;
    }
    uStack_7c = uStack_88 * 3;
    if (uVar7 <= uStack_88 * 3) {
      uStack_7c = uVar7;
    }
    if (uStack_90 != 0) {
      uVar7 = uStack_84 * 100;
      if (uVar7 < uStack_90) {
        uStack_84 = 0;
      }
      else if (uVar7 < uStack_90 * 5 || uVar7 + uStack_90 * -5 == 0) {
        uStack_84 = 9;
        uStack_90 = 0xb4;
      }
    }
    if (uStack_8c != 0) {
      if (uStack_80 * 100 < uStack_8c) {
        uStack_80 = 0;
      }
      else if (uStack_80 * 100 <= uStack_8c * 5) {
        uStack_80 = 9;
        uStack_8c = 0xb4;
      }
    }
    if (uStack_88 != 0) {
      uVar7 = uStack_7c * 100;
      if (uVar7 < uStack_88) {
        uStack_7c = 0;
      }
      else if (uVar7 < uStack_88 * 5 || uVar7 + uStack_88 * -5 == 0) {
        uStack_7c = 9;
        uStack_88 = 0xb4;
      }
    }
    FUN_0c410c9c(*(undefined4 *)(iRam2010dcc8 + 0x10),&uStack_90,3);
    FUN_0c410cbc(*(undefined4 *)(iRam2010dcc8 + 0x10),&uStack_84,3);
    auStack_50[0] = MAX_VALUE();
    auStack_50[1] = MIN_VALUE();
    auStack_50[2] = EPSILON();
    auStack_50[3] = POSITIVE_INFINITY();
    iVar8 = 0;
    iVar3 = 0x200ceda4;
    iVar10 = 0x2cd1b970;
    puVar12 = auStack_50;
    do {
      for (; *(char *)(iVar3 + 1) == '\0'; iVar3 = iVar3 + 0x68) {
        if (iVar3 == 0x200ceedc) {
          return;
        }
        puVar12 = puVar12 + 1;
        iVar10 = iVar10 + 0x110;
      }
      uVar2 = func_0x0c4c8d58(param_1,0);
      func_0x0c4c7fa0(uVar2,iVar10);
      iVar9 = *(int *)(iVar8 * 0x20 + 0x2cd1b908);
      uVar4 = *(undefined4 *)(iVar8 * 0x20 + 0x2cd1b90c);
      func_0x0c4c7c08(uVar2,iVar9 + -2,uVar4);
      iVar11 = iVar1 + iVar8 * 4;
      *(undefined4 *)(iVar11 + 0x14) = uVar2;
      iVar5 = FUN_0c3fb858();
      if ((iVar5 == 9) || (iVar5 = FUN_0c3fb858(), iVar5 == 0x12)) {
        iVar5 = func_0x0c4c7ff0(uVar2);
        func_0x0c4c7c08(uVar2,((0xa8 - iVar9) * 2 - iVar5) + -0x26,uVar4);
      }
      uVar4 = func_0x0c4c8f30(param_1);
      FUN_0c3ff898(uVar4,0x2010d090,0xff,0);
      func_0x0c4c8830(uVar4,1,0);
      func_0x0c4c7c08(uVar4,*(undefined4 *)(iVar8 * 0x20 + 0x2cd1b910),
                      *(undefined4 *)(iVar8 * 0x20 + 0x2cd1b914));
      *(undefined4 *)(iVar11 + 0x2c) = uVar4;
      uVar7 = *(uint *)(iVar3 + 4);
      if (0x1869e < uVar7) {
        uVar7 = 99999;
      }
      func_0x0c4c8d60(uVar4,0x2cb75ab0,uVar7);
      iVar5 = FUN_0c3fb858();
      if ((iVar5 == 9) || (iVar5 = FUN_0c3fb858(), iVar5 == 0x12)) {
        func_0x0c4c8ef0(uVar4,uVar2,0x11,0xfffffffb,0);
      }
      uVar2 = func_0x0c4c8f30(param_1);
      uVar6 = Keyboard(0x2010d030);
      func_0x0c4c8e78(uVar2,uVar6,0);
      func_0x0c4c8830(uVar2,1,0);
      uStack_78 = CONCAT13(uStack_78._3_1_,0x666666);
      func_0x0c4c8a70(uVar2,uStack_78,0);
      *(undefined4 *)(iVar11 + 0x20) = uVar2;
      iVar5 = FUN_0c3fb858();
      if ((iVar5 == 9) || (iVar5 = FUN_0c3fb858(), iVar5 == 0x12)) {
        uVar7 = *puVar12;
        if (0x1869e < uVar7) {
          uVar7 = 99999;
        }
        func_0x0c4c8d60(uVar2,0x2cb5ea4c,uVar7);
        func_0x0c4c8ef0(uVar2,uVar4,0x11,0xfffffffe,9);
      }
      else {
        uVar7 = *puVar12;
        if (0x1869e < uVar7) {
          uVar7 = 99999;
        }
        func_0x0c4c8d60(uVar2,0x2cb5ea4c,uVar7);
        func_0x0c4c8ef0(uVar2,uVar4,0x15,0,0xfffffffb);
      }
      iVar8 = iVar8 + 1;
      if (iVar3 == 0x200ceedc) {
        return;
      }
      iVar3 = iVar3 + 0x68;
      puVar12 = puVar12 + 1;
      iVar10 = iVar10 + 0x110;
    } while (iVar8 != 3);
  }
  return;
}


