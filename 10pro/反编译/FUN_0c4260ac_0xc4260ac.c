// FUN_0c4260ac @ 0xc4260ac  (thumb)

undefined4 FUN_0c4260ac(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uStack_198;
  uint auStack_190 [2];
  undefined4 auStack_188 [3];
  uint auStack_17c [3];
  uint uStack_170;
  int iStack_16c;
  undefined1 auStack_158 [4];
  undefined4 uStack_154;
  int iStack_150;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  int iStack_13c;
  undefined1 auStack_12c [4];
  undefined4 uStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_110;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined1 auStack_a8 [132];
  
  func_0x0c4c8980(auStack_a8,0,0x80);
  const_object_test_onRegister(*(undefined4 *)(param_2 + 0xc),0,auStack_158);
  const_object_test_onRegister(*(undefined4 *)(param_2 + 0x10),0,auStack_12c);
  uStack_198 = FUN_0c131664(0);
  puVar2 = (undefined4 *)FUN_0c134990(&uStack_198);
  uStack_100 = *puVar2;
  uStack_fc = puVar2[1];
  uStack_f8 = puVar2[2];
  uStack_f4 = puVar2[3];
  uStack_f0 = puVar2[4];
  iStack_ec = puVar2[5];
  uStack_e8 = puVar2[6];
  iStack_e4 = puVar2[7];
  uStack_e0 = puVar2[8];
  uStack_dc = puVar2[9];
  uStack_d8 = puVar2[10];
  FUN_0c134b24(&uStack_100);
  iVar6 = iStack_e4;
  iVar9 = iStack_13c - iStack_e4;
  iVar8 = iStack_144 - iStack_ec;
  if (0 < iVar8) {
    iVar3 = FUN_0c42c958(iStack_ec + 0x76c);
    iVar9 = iVar8 * (iVar3 + 0x16d) + iVar9;
  }
  uVar4 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar4,0x2010cf10,0xff,0);
  func_0x0c4c8628(uVar4,0x130,0x200007d1);
  if (*(char *)(param_2 + 0x14) == '\0') {
    if (((iStack_14c == iStack_120) && (iStack_148 == iStack_11c)) && (iStack_144 == iStack_118)) {
      if (iVar9 == 0) {
        uVar5 = FUN_0c125c38(uRam2cd1a69c);
        FUN_0c12a8bc(auStack_a8,0x80,0x2cb4342c,uVar5);
      }
      else {
        uVar5 = FUN_0c125c38(0x2cb93628);
        FUN_0c12a8bc(&uStack_d4,0x13,uVar5,iStack_148 + 1,iStack_14c);
        FUN_0c12a8bc(auStack_a8,0x80,0x2cb4342c,&uStack_d4);
      }
      readjust_scroll(auStack_17c,10);
      if ((auStack_17c[0] & 0xff) != 1) {
        iVar8 = FUN_0c3fb834();
        if (iVar8 == 0) {
          iVar8 = func_0x0c4c85b0(auStack_a8);
          FUN_0c12a8bc(auStack_a8 + iVar8,0x80 - iVar8,0x2cb93658,iStack_150,uStack_154,iStack_124,uStack_128)
          ;
        }
        else {
          iVar8 = func_0x0c4c85b0(auStack_a8);
          FUN_0c12a8bc(auStack_a8 + iVar8,0x80 - iVar8,0x2cb93658,uStack_154,iStack_150,uStack_128,iStack_124)
          ;
        }
        goto LAB_0c4261c4;
      }
      iVar8 = iStack_124;
      if (iStack_150 < 0xc) {
        iVar3 = iStack_150;
        if (iStack_150 == 0) {
          iVar3 = 0xc;
        }
        if (iStack_124 < 0xc) {
          if (iStack_124 == 0) {
            iVar8 = 0xc;
          }
          uVar5 = FUN_0c125c38(0x2cb9366c);
LAB_0c42679a:
          FUN_0c12a8bc(&uStack_170,0x13,uVar5,iVar3,uStack_154);
          uVar5 = 0x2cb9366c;
          goto LAB_0c4267a6;
        }
        if (iStack_124 == 0xc) {
          iVar8 = 0x18;
        }
        uVar5 = FUN_0c125c38(0x2cb9366c);
        FUN_0c12a8bc(&uStack_170,0x13,uVar5,iVar3,uStack_154);
        uVar5 = FUN_0c125c38(0x2cb93688);
        iVar8 = iVar8 + -0xc;
      }
      else {
        if (iStack_124 < 0xc) {
          iVar3 = iStack_150;
          if (iStack_150 == 0xc) {
            iVar3 = 0x18;
          }
          if (iStack_124 == 0) {
            iVar8 = 0xc;
          }
          uVar5 = FUN_0c125c38(0x2cb93688);
          iVar3 = iVar3 + -0xc;
          goto LAB_0c42679a;
        }
        iVar3 = iStack_150;
        if (iStack_150 != 0xc) {
          iVar3 = iStack_150 + -0xc;
        }
        if (iStack_124 != 0xc) {
          iVar8 = iStack_124 + -0xc;
        }
        uVar5 = FUN_0c125c38(0x2cb93688);
        FUN_0c12a8bc(&uStack_170,0x13,uVar5,iVar3,uStack_154);
        uVar5 = 0x2cb93688;
LAB_0c4267a6:
        uVar5 = FUN_0c125c38(uVar5);
      }
      FUN_0c12a8bc(&uStack_d4,0x13,uVar5,iVar8,uStack_128);
      iVar8 = func_0x0c4c85b0(auStack_a8);
      FUN_0c12a8bc(auStack_a8 + iVar8,0x80 - iVar8,0x2cb93680,&uStack_170,&uStack_d4);
      goto LAB_0c4261c4;
    }
    readjust_scroll(auStack_190,10);
    if ((auStack_190[0] & 0xff) == 1) {
      iVar8 = iStack_124;
      if (iStack_150 < 0xc) {
        if (0xb < iStack_124) {
          iVar3 = iStack_150;
          if (iStack_150 == 0) {
            iVar3 = 0xc;
          }
          uVar5 = 0x2cb9366c;
          if (iStack_124 != 0xc) {
            iVar8 = iStack_124 + -0xc;
          }
          goto LAB_0c42639e;
        }
        if (iStack_150 == 0) {
          iStack_150 = 0xc;
        }
        if (iStack_124 == 0) {
          iStack_124 = 0xc;
        }
        uVar5 = 0x2cb9366c;
        iVar8 = iStack_124;
        iVar3 = iStack_150;
LAB_0c426504:
        uVar5 = FUN_0c125c38(uVar5);
        FUN_0c12a8bc(&uStack_170,0x13,uVar5,iVar3,uStack_154);
        uVar5 = 0x2cb9366c;
      }
      else {
        if (iStack_124 < 0xc) {
          iVar3 = iStack_150;
          if (iStack_150 != 0xc) {
            iVar3 = iStack_150 + -0xc;
          }
          if (iStack_124 == 0) {
            iVar8 = 0xc;
          }
          uVar5 = 0x2cb93688;
          goto LAB_0c426504;
        }
        if (iStack_150 != 0xc) {
          iStack_150 = iStack_150 + -0xc;
        }
        uVar5 = 0x2cb93688;
        iVar3 = iStack_150;
        if (iStack_124 != 0xc) {
          iVar8 = iStack_124 + -0xc;
        }
LAB_0c42639e:
        uVar5 = FUN_0c125c38(uVar5);
        FUN_0c12a8bc(&uStack_170,0x13,uVar5,iVar3,uStack_154);
        uVar5 = 0x2cb93688;
      }
      uVar5 = FUN_0c125c38(uVar5);
      FUN_0c12a8bc(&uStack_d4,0x13,uVar5,iVar8,uStack_128);
      uVar5 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(auStack_188,9,uVar5,iStack_148 + 1,iStack_14c);
      uVar5 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(auStack_17c,9,uVar5,iStack_11c + 1,iStack_120);
      iVar8 = func_0x0c4c85b0(auStack_a8);
      FUN_0c12a8bc(auStack_a8 + iVar8,0x80 - iVar8,0x2cb9369c,auStack_188,&uStack_170,auStack_17c,&uStack_d4);
      goto LAB_0c4261c4;
    }
    iVar8 = FUN_0c3fb834();
    if (iVar8 == 0) {
      FUN_0c12a8bc(&uStack_170,0x13,0x2cbe5ea4,iStack_150,uStack_154);
      FUN_0c12a8bc(&uStack_d4,0x13,0x2cbe5ea4,iStack_124,uStack_128);
    }
    else {
      FUN_0c12a8bc(&uStack_170,0x13,0x2cbe5ea4,uStack_154,iStack_150);
      FUN_0c12a8bc(&uStack_d4,0x13,0x2cbe5ea4,uStack_128,iStack_124);
    }
    uVar5 = FUN_0c125c38(0x2cb93628);
    FUN_0c12a8bc(auStack_188,9,uVar5,iStack_148 + 1,iStack_14c);
    uVar5 = FUN_0c125c38(0x2cb93628);
    FUN_0c12a8bc(auStack_17c,9,uVar5,iStack_11c + 1,iStack_120);
    FUN_0c12a8bc(auStack_a8,0x80,0x2cb9369c,auStack_188,&uStack_170,auStack_17c,&uStack_d4);
    cVar1 = *(char *)(param_2 + 0x14);
  }
  else {
    if (iVar9 == 0) {
      uVar5 = FUN_0c125c38(uRam2cd1a69c);
      FUN_0c12a8bc(auStack_a8,0x80,0x2cb4342c,uVar5);
    }
    else if ((uint)(*(int *)(param_2 + 0x10) - *(int *)(param_2 + 0xc)) < 0x15181) {
      uVar5 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(&uStack_d4,0x13,uVar5,iStack_148 + 1,iStack_14c);
      FUN_0c12a8bc(auStack_a8,0x80,0x2cb4342c,&uStack_d4);
    }
    else {
      const_object_test_onRegister(*(int *)(param_2 + 0x10) + -0x3c,0,auStack_12c);
      uVar5 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(&uStack_170,0x13,uVar5,iStack_148 + 1,iStack_14c);
      uVar5 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(&uStack_d4,0x13,uVar5,iStack_11c + 1,iStack_120);
      FUN_0c12a8bc(auStack_a8,0x80,0x2cb93640,&uStack_170,&uStack_d4);
    }
    iVar8 = func_0x0c4c85b0(auStack_a8);
    uVar5 = FUN_0c125c38(0x2cb93648);
    FUN_0c12a8bc(auStack_a8 + iVar8,0x80 - iVar8,0x2cb417c4,uVar5);
LAB_0c4261c4:
    cVar1 = *(char *)(param_2 + 0x14);
  }
  if (cVar1 != '\0') {
    uVar7 = (uint)uStack_d4 >> 0x18;
    uStack_d4 = CONCAT13((char)uVar7,0x277af7);
    func_0x0c4c8a70(uVar4,uStack_d4,0);
    goto LAB_0c4261ea;
  }
  FUN_0c141fe0(0,&uStack_170);
  const_object_test_onRegister(uStack_170,iStack_16c,&uStack_d4);
  const_object_test_onRegister(*(undefined4 *)(param_2 + 0xc),0,auStack_158);
  const_object_test_onRegister(*(undefined4 *)(param_2 + 0x10),0,auStack_12c);
  if (((iStack_14c == iStack_c8) && (iStack_148 == iStack_c4)) && (iStack_144 == iStack_c0)) {
    uVar7 = *(uint *)(param_2 + 0xc);
LAB_0c4265e4:
    if (iStack_16c < (int)(uint)(uStack_170 < uVar7)) {
      auStack_188[0] = CONCAT13(auStack_188[0]._3_1_,0x277af7);
      func_0x0c4c8a70(uVar4,auStack_188[0],0);
      goto LAB_0c4261ea;
    }
    uVar7 = *(uint *)(param_2 + 0x10);
  }
  else {
    uVar7 = *(uint *)(param_2 + 0xc);
    if ((int)(uint)(uVar7 < uStack_170) <= -iStack_16c) goto LAB_0c4265e4;
    uVar7 = *(uint *)(param_2 + 0x10);
    if ((((iStack_c8 != iStack_120) || (iStack_11c != iStack_c4)) || (iStack_118 != iStack_c0)) &&
       (iStack_16c < (int)(uint)(uStack_170 < uVar7))) {
      auStack_17c[0] = CONCAT13(auStack_17c[0]._3_1_,0x277af7);
      func_0x0c4c8a70(uVar4,auStack_17c[0],0);
      goto LAB_0c4261ea;
    }
  }
  if (-iStack_16c < (int)(uint)(uVar7 < uStack_170)) {
    if ((iVar9 == 0) || (iVar6 == iStack_110)) {
      auStack_190[0] = CONCAT13(auStack_190[0]._3_1_,0xffffff);
      func_0x0c4c8a70(uVar4,auStack_190[0],0);
      FUN_0c3ff898(uVar4,0x2010cf10,0x66,0);
      goto LAB_0c4261ea;
    }
  }
  else if (iVar9 == 0) {
    func_0x0c4c8a70(uVar4,0x277af7,0);
    goto LAB_0c4261ea;
  }
  FUN_0c130d20(3,0x2cb936a8,0x2cb9406c,0x2cd1dc0c);
LAB_0c4261ea:
  func_0x0c4c9490(uVar4,auStack_a8);
  iVar6 = FUN_0c3fb834();
  if (iVar6 == 0) {
    func_0x0c4c8bf8(uVar4,0);
  }
  else {
    func_0x0c4c8bf8(uVar4,3);
  }
  func_0x0c4c9188(uVar4,2,0,0x38);
  func_0x0c4c8090(param_1);
  return uVar4;
}


