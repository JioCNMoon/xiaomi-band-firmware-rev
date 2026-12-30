// FUN_0c40c25c @ 0xc40c25c  (thumb)

void FUN_0c40c25c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 uStack_c4;
  undefined4 auStack_c0 [5];
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 auStack_9c [9];
  undefined4 auStack_78 [4];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 auStack_50 [4];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar6 = 0;
  auStack_9c[0] = uRam2cd1afa0;
  auStack_9c[1] = uRam2cd1afa4;
  auStack_9c[2] = uRam2cd1afa8;
  auStack_9c[3] = uRam2cd1afac;
  auStack_9c[4] = uRam2cd1afb0;
  auStack_9c[5] = uRam2cd1afb4;
  auStack_9c[6] = uRam2cd1afb8;
  auStack_9c[7] = uRam2cd1afbc;
  auStack_c0[1] = 0;
  auStack_c0[2] = 0;
  auStack_c0[0] = 0;
  auStack_9c[8] = uRam2cd1afc0;
  iVar1 = func_0x0c4c81d8(param_2);
  if (iVar1 == 0) {
    uStack_d8 = CONCAT13(uStack_d8._3_1_,0x220000);
    uStack_d8 = CONCAT22(uStack_d8._2_2_,0x2224);
    func_0x0c4c8cb8(param_2,uStack_d8,0);
    func_0x0c4c83f8(param_2,0xff,0);
    func_0x0c4c8770(param_2,0,0);
    func_0x0c4c8628(param_2,0x150,0x9c);
    func_0x0c4c8500(param_2,0,0);
    uStack_d4 = uStack_d4 & 0xff000000;
    func_0x0c4c8cb8(param_2,uStack_d4,0);
    iVar6 = 0x200ceda4;
    func_0x0c4c83f0(param_2,&UNK_0c4cc829,4,param_1);
    puVar9 = (undefined4 *)0x2cd1af50;
    iVar1 = 0;
    do {
      if ((*(char *)(iVar6 + 1) != '\0') && (iVar1 < 3)) {
        uVar2 = func_0x0c4c81e0(param_2,0);
        auStack_c0[iVar1] = uVar2;
        chartDataSetsParse();
        func_0x0c4c83f8(uVar2,0);
        func_0x0c4c8628(uVar2,0x150,0x20);
        func_0x0c4c9188(uVar2,*(undefined1 *)(auStack_9c + iVar1 * 3),auStack_9c[iVar1 * 3 + 1],
                        auStack_9c[iVar1 * 3 + 2]);
        func_0x0c4c91b0(uVar2,0x10);
        uVar8 = func_0x0c4c8d58(uVar2,0);
        func_0x0c4c7fa0(uVar8,*puVar9);
        func_0x0c4c9188(uVar8,7,2,0);
        uVar4 = func_0x0c4c8f30(uVar2);
        FUN_0c3ff898(uVar4,0x2010cf28,0xff,0);
        func_0x0c4c8830(uVar4,2,0);
        func_0x0c4c8ef0(uVar4,uVar8,0x14,8,0);
        uVar8 = func_0x0c4c8f30(uVar2);
        FUN_0c3ff898(uVar8,0x2010ceec,0x4c,0);
        func_0x0c4c8d60(uVar8,0x2cb47aa8);
        func_0x0c4c8ef0(uVar8,uVar4,0x15,0,0xfffffffd);
        uVar2 = func_0x0c4c8f30(uVar2);
        FUN_0c3ff898(uVar2,0x2010ceec,0x4c,0);
        func_0x0c4c8ef0(uVar2,uVar8,0x14,0,0);
        iVar1 = iVar1 + 1;
      }
      iVar6 = iVar6 + 0x68;
      puVar9 = puVar9 + 1;
    } while (iVar6 != 0x200cef44);
    iVar1 = FUN_0c410a2c(param_2);
    auStack_78[0] = uRam2cd1afc4;
    auStack_78[1] = uRam2cd1afc8;
    auStack_78[2] = uRam2cd1afcc;
    auStack_78[3] = uRam2cd1afd0;
    uStack_68 = uRam2cd1afd4;
    uStack_64 = uRam2cd1afd8;
    uStack_60 = uRam2cd1afdc;
    uStack_5c = uRam2cd1afe0;
    uStack_58 = uRam2cd1afe4;
    uStack_54 = uRam2cd1afe8;
    auStack_50[0] = uRam2cd1afec;
    auStack_50[1] = uRam2cd1aff0;
    auStack_50[2] = uRam2cd1aff4;
    auStack_50[3] = uRam2cd1aff8;
    uStack_40 = uRam2cd1affc;
    uStack_3c = uRam2cd1b000;
    uStack_38 = uRam2cd1b004;
    uStack_34 = uRam2cd1b008;
    uStack_c8 = 0xaf42ffc2;
    uStack_c4 = 1;
    auStack_c0[4] = 0xb6ffffc2;
    uStack_ac = CONCAT31(uStack_ac._1_3_,0x4a);
    uStack_30 = uRam2cd1b00c;
    uStack_2c = uRam2cd1b010;
    uStack_cc = 0x1aff873d;
    auStack_c0[3] = 0x1aff873d;
    uStack_a8 = uRam2cd1b014;
    uStack_a4 = uRam2cd1b018;
    uStack_a0 = uRam2cd1b01c;
    if (cRam200cee75 == '\0') {
      FUN_0c410a48(iVar1,auStack_50,&uStack_a8,10);
      FUN_0c410ce0(iVar1,auStack_c0 + 3,3);
    }
    else {
      FUN_0c410a48(iVar1,auStack_78,&uStack_a8,10);
      FUN_0c410ce0(iVar1,&uStack_cc,3);
    }
    FUN_0c410dc8(iVar1,&uStack_a8,0);
    func_0x0c4c8960(iVar1,0x4000);
    iVar6 = func_0x0c4c81e0(param_2,0);
    if (iVar6 != 0) {
      func_0x0c4c8628(iVar6,0x20000064);
      func_0x0c4c9188(iVar6,1,0);
      func_0x0c4c83f8(iVar6,0);
      func_0x0c4c8770(iVar6,0);
      func_0x0c4c89c0(iVar6,0);
      func_0x0c4c7c60(iVar6,0);
      func_0x0c4c80a0(iVar6,0);
      func_0x0c4c93c0(iVar6,0);
      func_0x0c4c8960(iVar6,0x4000);
      func_0x0c4c8960(iVar6,2);
    }
  }
  else {
    puVar9 = auStack_c0;
    do {
      uVar2 = func_0x0c4c86e0(param_2,iVar6);
      iVar6 = iVar6 + 1;
      *puVar9 = uVar2;
      puVar9 = puVar9 + 1;
    } while (iVar6 != 3);
    iVar1 = func_0x0c4c86e0(param_2,3);
  }
  iVar10 = 0;
  iVar7 = 0;
  iVar6 = 0x200ceda4;
  do {
    if ((*(char *)(iVar6 + 1) != '\0') && (iVar7 < 3)) {
      if (1 < iVar10) {
        uVar2 = func_0x0c4c86e0(auStack_c0[iVar7],0);
        func_0x0c4c7fa0(uVar2,*(undefined4 *)(iVar10 * 4 + 0x2cd1af50));
      }
      uVar8 = auStack_c0[iVar7];
      uVar2 = func_0x0c4c86e0(uVar8,1);
      if (*(int *)(iVar6 + 4) == 0) {
        iVar3 = FUN_0c3fb834();
        if (iVar3 == 0) {
          func_0x0c4c8d60(uVar2,0x2cb8c090);
        }
        else {
          func_0x0c4c8d60(uVar2,0x2cb3fa18);
        }
      }
      else {
        func_0x0c4c8d60(uVar2,0x2cb75ab0);
      }
      uVar4 = func_0x0c4c86e0(uVar8,2);
      if (*(int *)(iVar6 + 4) == 0) {
        func_0x0c4c8ef0(uVar4,uVar2,0x15,0xfffffffe,0xfffffffd);
      }
      else {
        func_0x0c4c8ef0(uVar4,uVar2,0x15,4,0xfffffffd);
      }
      uVar2 = func_0x0c4c86e0(uVar8,3);
      if (iVar10 == 2) {
        uVar8 = EPSILON();
      }
      else if (iVar10 == 3) {
        uVar8 = POSITIVE_INFINITY();
      }
      else if (iVar10 == 1) {
        uVar8 = MIN_VALUE();
      }
      else {
        uVar8 = MAX_VALUE();
      }
      func_0x0c4c8d60(uVar2,0x2cb75ab0,uVar8);
      func_0x0c4c8ef0(uVar2,uVar4,0x14,3,0);
      iVar7 = iVar7 + 1;
    }
    iVar10 = iVar10 + 1;
    iVar6 = iVar6 + 0x68;
  } while (iVar10 != 4);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb8bd7c,0x2cb8bd6c,0x2cd1ade4);
    goto LAB_0c40c49e;
  }
  auStack_c0[3] = uRam2cd1b020;
  auStack_c0[4] = uRam2cd1b024;
  uStack_ac = uRam2cd1b028;
  uStack_a8 = uRam2cd1b02c;
  uStack_a4 = uRam2cd1b030;
  uStack_a0 = uRam2cd1b034;
  if (cRam200cee75 == '\0') {
    uStack_d0 = CONCAT13(uStack_d0._3_1_,0x4a0000);
    uStack_d0 = CONCAT22(uStack_d0._2_2_,0xb6ff);
    FUN_0c410d68(iVar1,&uStack_a8,3,uStack_d0);
  }
  else {
    uStack_cc = CONCAT13(uStack_cc._3_1_,0x1af42);
    FUN_0c410d68(iVar1,auStack_c0 + 3,3,uStack_cc);
  }
  uVar5 = (uint)bRam200ceda5;
  auStack_78[0] = 0;
  auStack_50[0] = 0;
  auStack_78[1] = 0;
  auStack_78[2] = 0;
  auStack_50[1] = 0;
  auStack_50[2] = 0;
  if (uVar5 != 0) {
    auStack_78[0] = MAX_VALUE();
    uVar5 = 1;
    auStack_50[0] = uRam200ceda8;
  }
  if (cRam200cee0d == '\0') {
    if (cRam200cee75 != '\0') goto LAB_0c40c44e;
LAB_0c40c7b6:
    if (cRam200ceedd != '\0') {
LAB_0c40c472:
      uVar2 = POSITIVE_INFINITY();
      auStack_78[uVar5] = uVar2;
      auStack_50[uVar5] = uRam200ceee0;
    }
  }
  else {
    uVar2 = MIN_VALUE();
    auStack_78[uVar5] = uVar2;
    auStack_50[uVar5] = uRam200cee10;
    uVar5 = uVar5 + 1;
    if (cRam200cee75 == '\0') goto LAB_0c40c7b6;
LAB_0c40c44e:
    uVar2 = EPSILON();
    auStack_78[uVar5] = uVar2;
    auStack_50[uVar5] = uRam200cee78;
    if ((cRam200ceedd != '\0') && (uVar5 = uVar5 + 1, uVar5 != 3)) goto LAB_0c40c472;
  }
  FUN_0c410c9c(iVar1,auStack_78,3);
  FUN_0c410cbc(iVar1,auStack_50,3);
LAB_0c40c49e:
  func_0x0c4c9188(iVar1,6,0xfffffffc,0xffffffec);
  return;
}


