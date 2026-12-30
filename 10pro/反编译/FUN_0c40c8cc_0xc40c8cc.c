// FUN_0c40c8cc @ 0xc40c8cc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40c8cc(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  uint uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined2 uStack_cc;
  undefined4 uStack_c8;
  undefined2 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  int aiStack_b4 [5];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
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
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  func_0x0c4c8960(param_2,0x4000);
  if (param_2 != 0) {
    uStack_f0 = CONCAT13(uStack_f0._3_1_,0x1f0000);
    uStack_f0 = CONCAT22(uStack_f0._2_2_,0x272d);
    func_0x0c4c8cb8(param_2,uStack_f0,0);
    uStack_ec = CONCAT13(uStack_ec._3_1_,0x160000);
    uStack_ec = CONCAT22(uStack_ec._2_2_,0x1b1f);
    func_0x0c4c8a50(param_2,uStack_ec,0);
    func_0x0c4c9430(param_2,1,0);
    func_0x0c4c83f8(param_2,0xff,0);
    func_0x0c4c8770(param_2,0);
  }
  aiStack_b4[1] = 0;
  aiStack_b4[2] = 0;
  uStack_c8 = 0x6700ce;
  uStack_d0 = 0x670000;
  aiStack_b4[0] = 0;
  uStack_cc = 0xce;
  uStack_c4 = 0;
  iVar2 = func_0x0c4c81d8(param_2);
  if (iVar2 == 0) {
    uStack_e8 = CONCAT13(uStack_e8._3_1_,0x1f0000);
    uStack_e8 = CONCAT22(uStack_e8._2_2_,0x272d);
    func_0x0c4c8cb8(param_2,uStack_e8,0);
    uStack_e4 = CONCAT13(uStack_e4._3_1_,0x160000);
    uStack_e4 = CONCAT22(uStack_e4._2_2_,0x1b1f);
    func_0x0c4c8a50(param_2,uStack_e4,0);
    func_0x0c4c9430(param_2,1,0);
    func_0x0c4c83f8(param_2,0xff,0);
    func_0x0c4c8770(param_2,0,0);
    iStack_f4 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c8960(iStack_f4,0x4000);
    if (cRam200ceedd == '\0') {
      func_0x0c4c7fa0(iStack_f4,0x2cb8c0c8);
      uVar7 = 2;
    }
    else {
      func_0x0c4c7fa0(iStack_f4,0x2cb8c094);
      uVar7 = 3;
    }
    *(undefined4 *)(iStack_f4 + 0x18) = uVar7;
    func_0x0c4c9188(iStack_f4,9,0);
    iVar2 = 0;
    piVar13 = aiStack_b4;
    do {
      iVar3 = func_0x0c4c81e0(param_2,0);
      *piVar13 = iVar3;
      chartDataSetsParse();
      func_0x0c4c8cb8(iVar3,0x191919,0);
      func_0x0c4c83f8(iVar3,0);
      iVar11 = iVar2 + 1;
      func_0x0c4c8420(iVar3,0x78);
      uVar7 = _ascended;
      *(int *)(iVar3 + 0x18) = iVar11;
      func_0x0c4c83f0(iVar3,uVar7,0,iVar2);
      func_0x0c4c8960(iVar3,0x4000);
      uVar7 = func_0x0c4c8d58(iVar3,0);
      if (iVar2 == 2) {
        if (cRam200cee75 == '\0') {
          func_0x0c4c7fa0(uVar7,0x2cb8c12c);
        }
        else {
          func_0x0c4c7fa0(uVar7,0x2cb8c0fc);
        }
      }
      else {
        func_0x0c4c7fa0(uVar7,*(undefined4 *)(iVar2 * 4 + 0x2cd1af40));
      }
      func_0x0c4c9188(uVar7,2,0);
      uVar4 = func_0x0c4c8f30(iVar3);
      func_0x0c4c8420(uVar4,0x76);
      FUN_0c3ff898(uVar4,0x2010cf10,0xff,0);
      func_0x0c4c8830(uVar4,2,0);
      func_0x0c4c8bf8(uVar4,3);
      func_0x0c4c8ef0(uVar4,uVar7,0xe,0,0);
      uVar4 = func_0x0c4c8f30(iVar3);
      func_0x0c4c8420(uVar4,0x76);
      FUN_0c3ff898(uVar4,0x2010ced4,0xff,0);
      func_0x0c4c8830(uVar4,2,0);
      func_0x0c4c8a70(uVar4,0x545d63,0);
      func_0x0c4c8bf8(uVar4,3);
      func_0x0c4c8ef0(uVar4,uVar7,0xe,0,0x29);
      iVar2 = iVar11;
      piVar13 = piVar13 + 1;
    } while (iVar11 != 3);
    iVar2 = FUN_0c410a2c(param_2);
    uStack_90 = uRam2cd1b038;
    uStack_8c = uRam2cd1b03c;
    uStack_88 = uRam2cd1b040;
    uStack_84 = uRam2cd1b044;
    uStack_80 = uRam2cd1b048;
    uStack_7c = uRam2cd1b04c;
    uStack_78 = uRam2cd1b050;
    uStack_74 = uRam2cd1b054;
    uStack_70 = uRam2cd1b058;
    uStack_6c = uRam2cd1b05c;
    uStack_68 = uRam2cd1b060;
    uStack_64 = uRam2cd1b064;
    uStack_60 = uRam2cd1b068;
    uStack_5c = uRam2cd1b06c;
    uStack_58 = uRam2cd1b070;
    uStack_54 = uRam2cd1b074;
    uStack_50 = uRam2cd1b078;
    uStack_4c = uRam2cd1b07c;
    uStack_bc = 0xaf42f9ac;
    uStack_b8 = 1;
    aiStack_b4[4] = 0x97e9f9ac;
    uStack_a0 = CONCAT31(uStack_a0._1_3_,9);
    uStack_48 = uRam2cd1b080;
    uStack_44 = uRam2cd1b084;
    uStack_c0 = 0x1be34a14;
    aiStack_b4[3] = 0x1be34a14;
    uStack_9c = uRam2cd1b088;
    uStack_98 = uRam2cd1b08c;
    uStack_94 = uRam2cd1b090;
    if (cRam200cee75 == '\0') {
      FUN_0c410a48(iVar2,&uStack_68,&uStack_9c,10);
      FUN_0c410ce0(iVar2,aiStack_b4 + 3,3);
    }
    else {
      FUN_0c410a48(iVar2,&uStack_90,&uStack_9c,10);
      FUN_0c410ce0(iVar2,&uStack_c0,3);
    }
    FUN_0c410dc8(iVar2,&uStack_9c,0);
    func_0x0c4c8960(iVar2,0x4000);
  }
  else {
    iStack_f4 = func_0x0c4c86e0(param_2,0);
    aiStack_b4[0] = func_0x0c4c86e0(param_2,1);
    aiStack_b4[1] = func_0x0c4c86e0(param_2,2);
    aiStack_b4[2] = func_0x0c4c86e0(param_2,3);
    iVar2 = func_0x0c4c86e0(param_2,4);
  }
  uVar10 = 0;
  iVar11 = 0;
  iVar3 = 0x200ceda4;
  uVar8 = *(uint *)(iStack_f4 + 0x18);
LAB_0c40cc02:
  do {
    cVar1 = *(char *)(iVar3 + 1);
    while( true ) {
      if ((cVar1 == '\0') || (2 < iVar11)) goto joined_r0x0c40ce5c;
      if ((1 < (int)uVar10) && ((uVar8 & 0xff) != uVar10)) {
        if (uVar10 == 2) {
          uVar7 = 0x2cb8c0c8;
        }
        else {
          uVar7 = 0x2cb8c094;
        }
        *(uint *)(iStack_f4 + 0x18) = uVar10;
        func_0x0c4c7fa0(iStack_f4,uVar7);
      }
      iVar5 = FUN_0c3fb834();
      iVar12 = aiStack_b4[iVar11];
      if (iVar5 == 0) {
        func_0x0c4c9188(iVar12,1,*(undefined2 *)((int)&uStack_d0 + iVar11 * 2),0x73);
      }
      else {
        func_0x0c4c9188(iVar12,1,*(undefined2 *)((int)&uStack_c8 + iVar11 * 2),0x73);
      }
      if (1 < (int)uVar10) {
        uVar7 = func_0x0c4c86e0(iVar12,0);
        func_0x0c4c7fa0(uVar7,*(undefined4 *)(uVar10 * 4 + 0x2cd1af40));
      }
      uVar7 = func_0x0c4c86e0(iVar12,1);
      uStack_d8 = *(uint *)(uVar10 * 0x10 + 0x2cd1af60) & 0xffffff;
      uVar9 = *(uint *)(iVar3 + 4);
      func_0x0c4c8a70(uVar7,uStack_d8,0);
      if (uVar9 != 0) break;
      func_0x0c4c8d60(uVar7,0x2cbc09d8);
      iVar5 = func_0x0c4c86e0(iVar12,2);
      if (uVar10 == 2) goto LAB_0c40ce3e;
LAB_0c40ccb2:
      if (uVar10 == 3) {
        iVar12 = POSITIVE_INFINITY();
      }
      else if (uVar10 == 1) {
        iVar12 = MIN_VALUE();
      }
      else {
        iVar12 = MAX_VALUE();
      }
      if (iVar12 == 0) goto LAB_0c40ce48;
LAB_0c40ccc8:
      if (iVar5 == 0) {
        FUN_0c130d20(6,0x2cb8c174,0x2cb8c160,0x2cd1ae20);
        goto LAB_0c40ce50;
      }
      func_0x0c4c8980(&uStack_68,0,0x40);
      if (uVar10 == 2) {
        uVar7 = EPSILON();
        uVar4 = FUN_0c125c54(0x2cb8c1f0,0x2cb8c1dc,uVar7);
        FUN_0c12a8bc(&uStack_68,0x3f,0x2cb75ab0,uVar7);
        iVar12 = func_0x0c4c85b0(&uStack_68);
        FUN_0c12a8bc((int)&uStack_68 + iVar12,0x3f - iVar12,0x2cb417c4,uVar4);
        func_0x0c4c9490(iVar5,0x2cb31d9c);
        uVar10 = 3;
        iVar11 = iVar11 + 1;
        iVar3 = iVar3 + 0x68;
        goto LAB_0c40cc02;
      }
      if (uVar10 == 3) {
        uVar7 = POSITIVE_INFINITY();
        uVar4 = FUN_0c125c54(0x2cb8c21c,0x2cb8c204,uVar7);
        FUN_0c12a8bc(&uStack_68,0x3f,0x2cb75ab0,uVar7);
        iVar3 = func_0x0c4c85b0(&uStack_68);
        FUN_0c12a8bc((int)&uStack_68 + iVar3,0x3f - iVar3,0x2cb417c4,uVar4);
        func_0x0c4c9490(iVar5,0x2cb31d9c);
        goto LAB_0c40cd4c;
      }
      if (uVar10 == 1) {
        uVar7 = MIN_VALUE();
        uVar4 = FUN_0c125c54(0x2cb8c1cc,0x2cb8c1b8,uVar7);
        FUN_0c12a8bc(&uStack_68,0x3f,0x2cb75ab0,uVar7);
        iVar12 = func_0x0c4c85b0(&uStack_68);
        FUN_0c12a8bc((int)&uStack_68 + iVar12,0x3f - iVar12,0x2cb417c4,uVar4);
        func_0x0c4c9490(iVar5,0x2cb31d9c);
        uVar10 = 2;
        iVar11 = iVar11 + 1;
        iVar3 = iVar3 + 0x68;
        goto LAB_0c40cc02;
      }
      uVar7 = MAX_VALUE();
      uVar4 = FUN_0c125c54(0x2cb8c1a4,0x2cb8c18c,uVar7);
      FUN_0c12a8bc(&uStack_68,0x3f,0x2cb75ab0,uVar7);
      iVar12 = func_0x0c4c85b0(&uStack_68);
      uVar10 = 1;
      FUN_0c12a8bc((int)&uStack_68 + iVar12,0x3f - iVar12,0x2cb417c4,uVar4);
      func_0x0c4c9490(iVar5,0x2cb31d9c);
      cVar1 = *(char *)(iVar3 + 0x69);
      iVar11 = iVar11 + 1;
      iVar3 = iVar3 + 0x68;
    }
    uVar6 = 99999;
    if (uVar9 < 100000) {
      uVar6 = uVar9;
    }
    func_0x0c4c8d60(uVar7,0x2cb75ab0,uVar6);
    iVar5 = func_0x0c4c86e0(iVar12,2);
    if (uVar10 != 2) goto LAB_0c40ccb2;
LAB_0c40ce3e:
    iVar12 = EPSILON();
    if (iVar12 != 0) goto LAB_0c40ccc8;
LAB_0c40ce48:
    func_0x0c4c8d60(iVar5,0x2cbc09d8);
LAB_0c40ce50:
    iVar11 = iVar11 + 1;
joined_r0x0c40ce5c:
    iVar3 = iVar3 + 0x68;
    uVar10 = uVar10 + 1;
    if (uVar10 == 4) {
LAB_0c40cd4c:
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cb8bd7c,0x2cb8bd6c,0x2cd1ae08);
      }
      else {
        aiStack_b4[3] = uRam2cd1b094;
        aiStack_b4[4] = uRam2cd1b098;
        uStack_a0 = uRam2cd1b09c;
        uStack_9c = uRam2cd1b0a0;
        uStack_98 = uRam2cd1b0a4;
        uStack_94 = uRam2cd1b0a8;
        if (cRam200cee75 == '\0') {
          uStack_d4 = CONCAT13(uStack_d4._3_1_,0x90000);
          uStack_d4 = CONCAT22(uStack_d4._2_2_,0x97e9);
          FUN_0c410d68(iVar2,&uStack_9c,3,uStack_d4);
        }
        else {
          uStack_c0 = CONCAT13(uStack_c0._3_1_,0x1af42);
          FUN_0c410d68(iVar2,aiStack_b4 + 3,3,uStack_c0);
        }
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
        uStack_68 = uRam200ceda8;
        uStack_64 = uRam200cee10;
        uStack_60 = uRam200ceee0;
        if (cRam200cee75 != '\0') {
          uStack_60 = uRam200cee78;
        }
        FUN_0c410c9c(iVar2,&uStack_90,3);
        FUN_0c410cbc(iVar2,&uStack_68,3);
      }
      func_0x0c4c9188(iVar2,9,0);
      func_0x0c4c9188(iVar2,2,0,0xc);
      return;
    }
  } while( true );
}


