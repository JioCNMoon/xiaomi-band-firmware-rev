// FUN_0c436138 @ 0xc436138  (thumb)

undefined4 FUN_0c436138(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint auStack_188 [2];
  undefined4 auStack_180 [3];
  undefined4 auStack_174 [3];
  uint uStack_168;
  int iStack_164;
  undefined4 auStack_154 [5];
  undefined4 auStack_140 [5];
  undefined1 auStack_12c [4];
  undefined4 uStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined1 auStack_100 [4];
  undefined4 uStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  undefined1 auStack_d4 [12];
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined1 auStack_a8 [132];
  
  func_0x0c4c8980(auStack_a8,0,0x80);
  FUN_0c141fe0(0,&uStack_168);
  const_object_test_onRegister(uStack_168,iStack_164,auStack_d4);
  const_object_test_onRegister(*(undefined4 *)(param_2 + 0xc),0,auStack_12c);
  const_object_test_onRegister(*(undefined4 *)(param_2 + 0x10),0,auStack_100);
  uVar1 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar1,0x2010cf1c,0xff,0);
  func_0x0c4c8628(uVar1,0x13e,0x200007d1);
  if (*(char *)(param_2 + 0x14) == '\0') {
    readjust_scroll(auStack_188,10);
    uVar6 = auStack_188[0] & 0xff;
    if (((iStack_120 == iStack_f4) && (iStack_11c == iStack_f0)) && (iStack_118 == iStack_ec)) {
      if (((iStack_120 == iStack_c8) && (iStack_11c == iStack_c4)) && (iStack_118 == iStack_c0)) {
        uVar3 = FUN_0c125c38(uRam2cd1a69c);
        FUN_0c12a8bc(auStack_a8,0x80,0x2cb4342c,uVar3);
      }
      if (uVar6 != 1) {
        iVar2 = func_0x0c4c85b0(auStack_a8);
        FUN_0c12a8bc(auStack_a8 + iVar2,0x80 - iVar2,0x2cb93658,iStack_124,uStack_128,iStack_f8,uStack_fc);
        goto LAB_0c4361f2;
      }
      iVar2 = iStack_f8;
      if (iStack_124 < 0xc) {
        iVar7 = iStack_124;
        if (iStack_124 == 0) {
          iVar7 = 0xc;
        }
        if (iStack_f8 < 0xc) {
          if (iStack_f8 == 0) {
            iVar2 = 0xc;
          }
          uVar3 = FUN_0c125c38(0x2cb93d3c);
          goto LAB_0c4366ca;
        }
        if (iStack_f8 == 0xc) {
          iVar2 = 0x18;
        }
        uVar3 = FUN_0c125c38(0x2cb93d3c);
LAB_0c436636:
        FUN_0c12a8bc(auStack_154,0x13,uVar3,iVar7,uStack_128);
        uVar3 = FUN_0c125c38(0x2cb93d54);
        iVar2 = iVar2 + -0xc;
      }
      else {
        iVar7 = iStack_124;
        if (iStack_124 == 0xc) {
          iVar7 = 0x18;
        }
        if (0xb < iStack_f8) {
          if (iStack_f8 == 0xc) {
            iVar2 = 0x18;
          }
          uVar3 = FUN_0c125c38(0x2cb93d54);
          iVar7 = iVar7 + -0xc;
          goto LAB_0c436636;
        }
        if (iStack_f8 == 0) {
          iVar2 = 0xc;
        }
        uVar3 = FUN_0c125c38(0x2cb93d54);
        iVar7 = iVar7 + -0xc;
LAB_0c4366ca:
        FUN_0c12a8bc(auStack_154,0x13,uVar3,iVar7,uStack_128);
        uVar3 = FUN_0c125c38(0x2cb93d3c);
      }
      FUN_0c12a8bc(auStack_140,0x13,uVar3,iVar2,uStack_fc);
      iVar2 = func_0x0c4c85b0(auStack_a8);
      FUN_0c12a8bc(auStack_a8 + iVar2,0x80 - iVar2,0x2cb93680,auStack_154,auStack_140);
    }
    else {
      if (uVar6 != 1) {
        FUN_0c12a8bc(auStack_a8,0x80,0x2cb94714,iStack_11c + 1,iStack_120,iStack_124,uStack_128,iStack_f0 + 1,
           iStack_f4,iStack_f8,uStack_fc);
        goto LAB_0c4361f2;
      }
      iVar2 = iStack_f8;
      if (iStack_124 < 0xc) {
        if (0xb < iStack_f8) {
          iVar7 = iStack_124;
          if (iStack_124 == 0) {
            iVar7 = 0xc;
          }
          if (iStack_f8 != 0xc) {
            iVar2 = iStack_f8 + -0xc;
          }
          iVar4 = FUN_0c125c38(0x2cb93d3c);
          FUN_0c12a8bc(auStack_154,0x14,iVar4 + -1,iVar7,uStack_128);
          uVar3 = 0x2cb93d54;
          goto LAB_0c4365a6;
        }
        iVar2 = iStack_124;
        if (iStack_124 == 0) {
          iVar2 = 0xc;
        }
        iVar7 = iStack_f8;
        if (iStack_f8 == 0) {
          iVar7 = 0xc;
        }
        uVar3 = FUN_0c125c38(0x2cb93d3c);
        FUN_0c12a8bc(auStack_154,0x13,uVar3,iVar2,uStack_128);
        uVar3 = FUN_0c125c38(0x2cb93d3c);
        FUN_0c12a8bc(auStack_140,0x13,uVar3,iVar7,uStack_fc);
        uVar3 = FUN_0c125c38(0x2cb93628);
        uVar5 = 4;
LAB_0c436524:
        FUN_0c12a8bc(auStack_180,uVar5,uVar3,iStack_11c + 1,iStack_120);
        iVar2 = FUN_0c125c38(0x2cb93628);
        uVar3 = 9;
      }
      else {
        if (0xb < iStack_f8) {
          iVar2 = iStack_124;
          if (iStack_124 != 0xc) {
            iVar2 = iStack_124 + -0xc;
          }
          iVar7 = iStack_f8;
          if (iStack_f8 != 0xc) {
            iVar7 = iStack_f8 + -0xc;
          }
          uVar3 = FUN_0c125c38(0x2cb93d54);
          FUN_0c12a8bc(auStack_154,0x13,uVar3,iVar2,uStack_128);
          uVar3 = FUN_0c125c38(0x2cb93d54);
          FUN_0c12a8bc(auStack_140,0x13,uVar3,iVar7,uStack_fc);
          uVar3 = FUN_0c125c38(0x2cb93628);
          uVar5 = 9;
          goto LAB_0c436524;
        }
        iVar7 = iStack_124;
        if (iStack_124 != 0xc) {
          iVar7 = iStack_124 + -0xc;
        }
        if (iStack_f8 == 0) {
          iVar2 = 0xc;
        }
        iVar4 = FUN_0c125c38(0x2cb93d54);
        FUN_0c12a8bc(auStack_154,0x14,iVar4 + -1,iVar7,uStack_128);
        uVar3 = 0x2cb93d3c;
LAB_0c4365a6:
        iVar7 = FUN_0c125c38(uVar3);
        FUN_0c12a8bc(auStack_140,0x14,iVar7 + -1,iVar2,uStack_fc);
        iVar2 = FUN_0c125c38(0x2cb93628);
        FUN_0c12a8bc(auStack_180,10,iVar2 + -1,iStack_11c + 1,iStack_120);
        iVar2 = FUN_0c125c38(0x2cb93628);
        uVar3 = 10;
        iVar2 = iVar2 + -1;
      }
      FUN_0c12a8bc(auStack_174,uVar3,iVar2,iStack_f0 + 1,iStack_f4);
      iVar2 = func_0x0c4c85b0(auStack_a8);
      FUN_0c12a8bc(auStack_a8 + iVar2,0x80 - iVar2,0x2cb9369c,auStack_180,auStack_154,auStack_174,auStack_140)
      ;
    }
  }
  else {
    if (((iStack_120 == iStack_c8) && (iStack_11c == iStack_c4)) && (iStack_118 == iStack_c0)) {
      uVar3 = FUN_0c125c38(uRam2cd1a69c);
      FUN_0c12a8bc(auStack_a8,0x80,0x2cb4342c,uVar3);
    }
    else if ((uint)(*(int *)(param_2 + 0x10) - *(int *)(param_2 + 0xc)) < 0x15181) {
      FUN_0c12a8bc(auStack_a8,0x80,0x2cb94708,iStack_11c + 1,iStack_120);
    }
    else {
      const_object_test_onRegister(*(int *)(param_2 + 0x10) + -0x3c,0,auStack_100);
      FUN_0c12a8bc(auStack_a8,0x80,0x2cb946f0,iStack_11c + 1,iStack_120,iStack_f0 + 1,iStack_f4);
    }
    iVar2 = func_0x0c4c85b0(auStack_a8);
    uVar3 = FUN_0c125c38(0x2cb93648);
    FUN_0c12a8bc(auStack_a8 + iVar2,0x80 - iVar2,0x2cb417c4,uVar3);
  }
LAB_0c4361f2:
  if (*(char *)(param_2 + 0x14) != '\0') {
    auStack_188[0] = CONCAT13(auStack_188[0]._3_1_,0xaaaaaa);
    func_0x0c4c8a70(uVar1,auStack_188[0],0);
    goto LAB_0c43620c;
  }
  const_object_test_onRegister(*(undefined4 *)(param_2 + 0xc),0,auStack_12c);
  const_object_test_onRegister(*(undefined4 *)(param_2 + 0x10),0,auStack_100);
  if (((iStack_120 == iStack_c8) && (iStack_11c == iStack_c4)) && (iStack_118 == iStack_c0)) {
    uVar6 = *(uint *)(param_2 + 0xc);
LAB_0c4363a4:
    if (iStack_164 < (int)(uint)(uStack_168 < uVar6)) {
      auStack_174[0] = CONCAT13(auStack_174[0]._3_1_,0xaaaaaa);
      func_0x0c4c8a70(uVar1,auStack_174[0],0);
      goto LAB_0c43620c;
    }
    if ((int)(uint)(*(uint *)(param_2 + 0x10) < uStack_168) <= -iStack_164) {
LAB_0c4363e8:
      auStack_140[0] = CONCAT13(auStack_140[0]._3_1_,0x277af7);
      func_0x0c4c8a70(uVar1,auStack_140[0],0);
      goto LAB_0c43620c;
    }
  }
  else {
    uVar6 = *(uint *)(param_2 + 0xc);
    if ((int)(uint)(uVar6 < uStack_168) <= -iStack_164) goto LAB_0c4363a4;
    if ((((iStack_c8 != iStack_f4) || (iStack_f0 != iStack_c4)) || (iStack_ec != iStack_c0)) &&
       (iStack_164 < (int)(uint)(uStack_168 < *(uint *)(param_2 + 0x10)))) {
      auStack_180[0] = CONCAT13(auStack_180[0]._3_1_,0xaaaaaa);
      func_0x0c4c8a70(uVar1,auStack_180[0],0);
      goto LAB_0c43620c;
    }
    if ((int)(uint)(*(uint *)(param_2 + 0x10) < uStack_168) <= -iStack_164) goto LAB_0c4363e8;
  }
  auStack_154[0] = CONCAT13(auStack_154[0]._3_1_,0xaa0000);
  auStack_154[0] = CONCAT22(auStack_154[0]._2_2_,0xaaaa);
  func_0x0c4c8a70(uVar1,auStack_154[0],0);
  FUN_0c3ff898(uVar1,0x2010cf1c,0x66,0);
LAB_0c43620c:
  func_0x0c4c9490(uVar1,auStack_a8);
  func_0x0c4c8bf8(uVar1,0);
  func_0x0c4c9188(uVar1,1,0x2d,100);
  return uVar1;
}


