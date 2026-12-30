// FUN_0c4272d4 @ 0xc4272d4  (thumb)

void FUN_0c4272d4(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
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
  undefined4 auStack_d4 [3];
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
  if (*(char *)(param_2 + 0x14) != '\0') {
    iVar5 = iStack_144 - iStack_ec;
    if (0 < iVar5) goto LAB_0c427562;
    if (param_3 == 0) goto LAB_0c42757e;
LAB_0c4274dc:
    if ((uint)(*(int *)(param_2 + 0x10) - *(int *)(param_2 + 0xc)) < 0x15181) {
      uVar3 = FUN_0c125c38(0x2cb9348c);
      FUN_0c12a8bc(auStack_d4,0x13,uVar3,iStack_148 + 1,iStack_14c);
      FUN_0c12a8bc(auStack_a8,0x80,0x2cb4342c,auStack_d4);
    }
    else {
      const_object_test_onRegister(*(int *)(param_2 + 0x10) + -0x3c,0,auStack_12c);
      uVar3 = FUN_0c125c38(0x2cb9348c);
      FUN_0c12a8bc(&uStack_170,0x13,uVar3,iStack_148 + 1,iStack_14c);
      uVar3 = FUN_0c125c38(0x2cb9348c);
      FUN_0c12a8bc(auStack_d4,0x13,uVar3,iStack_11c + 1,iStack_120);
      FUN_0c12a8bc(auStack_a8,0x80,0x2cb93640,&uStack_170,auStack_d4);
    }
LAB_0c427512:
    auStack_d4[0] = CONCAT13(auStack_d4[0]._3_1_,0x990000);
    auStack_d4[0] = CONCAT22(auStack_d4[0]._2_2_,0x9999);
    func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x38),auStack_d4[0],0);
    iVar5 = func_0x0c4c85b0(auStack_a8);
    uVar3 = FUN_0c125c38(0x2cb93648);
    FUN_0c12a8bc(auStack_a8 + iVar5,0x80 - iVar5,0x2cb417c4,uVar3);
    goto LAB_0c42754e;
  }
  iVar5 = iStack_144 - iStack_ec;
  param_3 = iStack_13c - iStack_e4;
  if (0 < iVar5) {
LAB_0c427562:
    iVar6 = FUN_0c42c958(iStack_ec + 0x76c);
    param_3 = iVar5 * (iVar6 + 0x16d) + param_3;
    if (*(char *)(param_2 + 0x14) != '\0') {
      if (param_3 != 0) goto LAB_0c4274dc;
LAB_0c42757e:
      uVar3 = FUN_0c125c38(0x2cb937c0);
      FUN_0c12a8bc(auStack_a8,0x80,0x2cb4342c,uVar3);
      goto LAB_0c427512;
    }
  }
  if (((iStack_14c == iStack_120) && (iStack_148 == iStack_11c)) && (iStack_144 == iStack_118)) {
    if (param_3 == 0) {
      uVar3 = FUN_0c125c38(0x2cb937c0);
      FUN_0c12a8bc(auStack_a8,0x80,0x2cb4342c,uVar3);
    }
    else {
      uVar3 = FUN_0c125c38(0x2cb9348c);
      FUN_0c12a8bc(auStack_d4,0x13,uVar3,iStack_148 + 1,iStack_14c);
      FUN_0c12a8bc(auStack_a8,0x80,0x2cb4342c,auStack_d4);
    }
    readjust_scroll(auStack_17c,10);
    if ((auStack_17c[0] & 0xff) == 1) {
      iVar5 = iStack_124;
      if (iStack_150 < 0xc) {
        iVar6 = iStack_150;
        if (iStack_150 == 0) {
          iVar6 = 0xc;
        }
        if (iStack_124 < 0xc) {
          if (iStack_124 == 0) {
            iVar5 = 0xc;
          }
          uVar3 = FUN_0c125c38(0x2cb9366c);
LAB_0c4279a8:
          FUN_0c12a8bc(&uStack_170,0x13,uVar3,iVar6,uStack_154);
          uVar3 = 0x2cb9366c;
          goto LAB_0c4279b6;
        }
        if (iStack_124 == 0xc) {
          iVar5 = 0x18;
        }
        uVar3 = FUN_0c125c38(0x2cb9366c);
        FUN_0c12a8bc(&uStack_170,0x13,uVar3,iVar6,uStack_154);
        uVar3 = FUN_0c125c38(0x2cb93688);
        iVar5 = iVar5 + -0xc;
      }
      else {
        if (iStack_124 < 0xc) {
          iVar6 = iStack_150;
          if (iStack_150 == 0xc) {
            iVar6 = 0x18;
          }
          if (iStack_124 == 0) {
            iVar5 = 0xc;
          }
          uVar3 = FUN_0c125c38(0x2cb93688);
          iVar6 = iVar6 + -0xc;
          goto LAB_0c4279a8;
        }
        iVar6 = iStack_150;
        if (iStack_150 != 0xc) {
          iVar6 = iStack_150 + -0xc;
        }
        if (iStack_124 != 0xc) {
          iVar5 = iStack_124 + -0xc;
        }
        uVar3 = FUN_0c125c38(0x2cb93688);
        FUN_0c12a8bc(&uStack_170,0x13,uVar3,iVar6,uStack_154);
        uVar3 = 0x2cb93688;
LAB_0c4279b6:
        uVar3 = FUN_0c125c38(uVar3);
      }
      FUN_0c12a8bc(auStack_d4,0x13,uVar3,iVar5,uStack_128);
      iVar5 = func_0x0c4c85b0(auStack_a8);
      FUN_0c12a8bc(auStack_a8 + iVar5,0x80 - iVar5,0x2cb93680,&uStack_170,auStack_d4);
    }
    else {
      iVar5 = FUN_0c3fb834();
      if (iVar5 == 0) {
        iVar5 = func_0x0c4c85b0(auStack_a8);
        FUN_0c12a8bc(auStack_a8 + iVar5,0x80,0x2cb93658,iStack_150,uStack_154,iStack_124,uStack_128);
      }
      else {
        iVar5 = func_0x0c4c85b0(auStack_a8);
        FUN_0c12a8bc(auStack_a8 + iVar5,0x80,0x2cb93658,uStack_154,iStack_150,uStack_128,iStack_124);
      }
    }
  }
  else {
    readjust_scroll(auStack_190,10);
    if ((auStack_190[0] & 0xff) != 1) {
      iVar5 = FUN_0c3fb834();
      if (iVar5 == 0) {
        FUN_0c12a8bc(&uStack_170,0x13,0x2cbe5ea4,iStack_150,uStack_154);
        FUN_0c12a8bc(auStack_d4,0x13,0x2cbe5ea4,iStack_124,uStack_128);
      }
      else {
        FUN_0c12a8bc(&uStack_170,0x13,0x2cbe5ea4,uStack_154,iStack_150);
        FUN_0c12a8bc(auStack_d4,0x13,0x2cbe5ea4,uStack_128,iStack_124);
      }
      uVar3 = FUN_0c125c38(0x2cb9348c);
      FUN_0c12a8bc(auStack_188,9,uVar3,iStack_148 + 1,iStack_14c);
      uVar3 = FUN_0c125c38(0x2cb9348c);
      FUN_0c12a8bc(auStack_17c,9,uVar3,iStack_11c + 1,iStack_120);
      FUN_0c12a8bc(auStack_a8,0x80,0x2cb9369c,auStack_188,&uStack_170,auStack_17c,auStack_d4);
      goto LAB_0c427414;
    }
    iVar5 = iStack_124;
    if (iStack_150 < 0xc) {
      if (iStack_150 == 0) {
        iStack_150 = 0xc;
      }
      if (0xb < iStack_124) {
        uVar3 = 0x2cb9366c;
        iVar6 = iStack_150;
        if (iStack_124 != 0xc) {
          iVar5 = iStack_124 + -0xc;
        }
        goto LAB_0c4275c8;
      }
      if (iStack_124 == 0) {
        iStack_124 = 0xc;
      }
      uVar3 = 0x2cb9366c;
      iVar6 = iStack_150;
      iVar5 = iStack_124;
LAB_0c427658:
      uVar3 = FUN_0c125c38(uVar3);
      FUN_0c12a8bc(&uStack_170,0x13,uVar3,iVar6,uStack_154);
      uVar3 = 0x2cb9366c;
    }
    else {
      if (iStack_124 < 0xc) {
        if (iStack_150 != 0xc) {
          iStack_150 = iStack_150 + -0xc;
        }
        if (iStack_124 == 0) {
          iVar5 = 0xc;
        }
        uVar3 = 0x2cb93688;
        iVar6 = iStack_150;
        goto LAB_0c427658;
      }
      if (iStack_150 != 0xc) {
        iStack_150 = iStack_150 + -0xc;
      }
      uVar3 = 0x2cb93688;
      iVar6 = iStack_150;
      if (iStack_124 != 0xc) {
        iVar5 = iStack_124 + -0xc;
      }
LAB_0c4275c8:
      uVar3 = FUN_0c125c38(uVar3);
      FUN_0c12a8bc(&uStack_170,0x13,uVar3,iVar6,uStack_154);
      uVar3 = 0x2cb93688;
    }
    uVar3 = FUN_0c125c38(uVar3);
    FUN_0c12a8bc(auStack_d4,0x13,uVar3,iVar5,uStack_128);
    uVar3 = FUN_0c125c38(0x2cb9348c);
    FUN_0c12a8bc(auStack_188,9,uVar3,iStack_148 + 1,iStack_14c);
    uVar3 = FUN_0c125c38(0x2cb9348c);
    FUN_0c12a8bc(auStack_17c,9,uVar3,iStack_11c + 1,iStack_120);
    iVar5 = func_0x0c4c85b0(auStack_a8);
    FUN_0c12a8bc(auStack_a8 + iVar5,0x80 - iVar5,0x2cb9369c,auStack_188,&uStack_170,auStack_17c,auStack_d4);
  }
LAB_0c427414:
  FUN_0c141fe0(0,&uStack_170);
  const_object_test_onRegister(uStack_170,iStack_16c,auStack_d4);
  const_object_test_onRegister(*(undefined4 *)(param_2 + 0xc),0,auStack_158);
  const_object_test_onRegister(*(undefined4 *)(param_2 + 0x10),0,auStack_12c);
  if (((iStack_14c == iStack_c8) && (iStack_148 == iStack_c4)) && (iStack_144 == iStack_c0)) {
    uVar4 = *(uint *)(param_2 + 0xc);
LAB_0c4277e4:
    if ((int)(uint)(uStack_170 < uVar4) <= iStack_16c) {
      uVar4 = *(uint *)(param_2 + 0x10);
      goto LAB_0c427476;
    }
    func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x38),0x277af7,0);
LAB_0c427800:
    if (*(char *)(param_2 + 0x14) != '\0') {
      if (param_3 == 0) goto LAB_0c42780a;
      goto LAB_0c427496;
    }
    if (param_3 == 0) goto LAB_0c42754e;
  }
  else {
    uVar4 = *(uint *)(param_2 + 0xc);
    if ((int)(uint)(uVar4 < uStack_170) <= -iStack_16c) goto LAB_0c4277e4;
    uVar4 = *(uint *)(param_2 + 0x10);
    if ((((iStack_c8 != iStack_120) || (iStack_11c != iStack_c4)) || (iStack_118 != iStack_c0)) &&
       (iStack_16c < (int)(uint)(uStack_170 < uVar4))) {
      func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x38),0x999999,0);
      goto LAB_0c427800;
    }
LAB_0c427476:
    if (-iStack_16c < (int)(uint)(uVar4 < uStack_170)) {
      if (param_3 == 0) {
        uStack_1a0 = CONCAT13(uStack_1a0._3_1_,0x4e0000);
        uStack_1a0 = CONCAT22(uStack_1a0._2_2_,0x4e4e);
        func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x38),uStack_1a0,0);
        cVar1 = *(char *)(param_2 + 0x14);
        goto joined_r0x0c427848;
      }
    }
    else if (param_3 == 0) {
      uStack_19c = CONCAT13(uStack_19c._3_1_,0x270000);
      uStack_19c = CONCAT22(uStack_19c._2_2_,0x7af7);
      func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x38),uStack_19c,0);
      cVar1 = *(char *)(param_2 + 0x14);
joined_r0x0c427848:
      if (cVar1 == '\0') goto LAB_0c42754e;
LAB_0c42780a:
      auStack_190[0] = CONCAT13(auStack_190[0]._3_1_,0x277af7);
      func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x38),auStack_190[0],0);
      goto LAB_0c42754e;
    }
    FUN_0c130d20(3,0x2cb936a8,0x2cb9406c,0x2cd1dcb8);
    if (*(char *)(param_2 + 0x14) != '\0') {
LAB_0c427496:
      auStack_188[0] = CONCAT13(auStack_188[0]._3_1_,0x999999);
      func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x38),auStack_188[0],0);
    }
  }
  auStack_17c[0] = CONCAT13(auStack_17c[0]._3_1_,0x277af7);
  func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x38),auStack_17c[0],0);
LAB_0c42754e:
  func_0x0c4c9490(*(undefined4 *)(param_1 + 0x38),auStack_a8);
  return;
}


