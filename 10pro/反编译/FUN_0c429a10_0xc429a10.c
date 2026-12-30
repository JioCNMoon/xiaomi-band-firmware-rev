// FUN_0c429a10 @ 0xc429a10  (thumb)

undefined4 FUN_0c429a10(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 auStack_190 [4];
  char acStack_18c [8];
  undefined1 auStack_184 [12];
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined1 auStack_168 [20];
  undefined1 auStack_154 [20];
  undefined4 auStack_140 [5];
  undefined1 auStack_12c [12];
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined1 auStack_100 [4];
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  undefined1 auStack_d4 [4];
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined1 auStack_a8 [132];
  
  uVar1 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar1,0x2010cf28,0xff,0);
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c8bf8(uVar1,0);
  }
  else {
    func_0x0c4c8bf8(uVar1,3);
  }
  func_0x0c4c8628(uVar1,0x144,0x200007d1);
  func_0x0c4c9188(uVar1,2,0);
  func_0x0c4c8830(uVar1,2,0);
  FUN_0c141fe0(0,&uStack_178);
  const_object_test_onRegister(uStack_178,uStack_174,auStack_12c);
  const_object_test_onRegister(*(undefined4 *)(param_2 + 0xc),0,auStack_100);
  const_object_test_onRegister(*(undefined4 *)(param_2 + 0x10),0,auStack_d4);
  func_0x0c4c8980(auStack_a8,0,0x80);
  if (*(char *)(param_2 + 0x14) != '\0') {
    if (*(int *)(param_2 + 0x10) + -0x15180 == *(int *)(param_2 + 0xc)) {
      uVar3 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(auStack_140,0x13,uVar3,iStack_f0 + 1,iStack_f4);
      uVar3 = FUN_0c125c38(0x2cb93648);
      FUN_0c12a8bc(auStack_a8,0x80,0x2cb446b0,auStack_140,uVar3);
    }
    else {
      uVar3 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(auStack_154,0x13,uVar3,iStack_f0 + 1,iStack_f4);
      uVar3 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(auStack_140,0x13,uVar3,iStack_c4 + 1,iStack_c8);
      uVar3 = FUN_0c125c38(0x2cb93648);
      FUN_0c12a8bc(auStack_a8,0x80,0x2cb93aa4,auStack_154,auStack_140,uVar3);
    }
    goto LAB_0c429b08;
  }
  readjust_scroll(acStack_18c,10);
  uVar3 = uRam2cd1a69c;
  if (((iStack_f4 == iStack_c8) && (iStack_f0 == iStack_c4)) && (iStack_ec == iStack_c0)) {
    if (((iStack_f4 == iStack_120) && (iStack_f0 == iStack_11c)) && (iStack_ec == iStack_118)) {
      if (acStack_18c[0] != '\x01') {
        iVar2 = FUN_0c3fb834();
        if (iVar2 == 0) {
          uVar3 = FUN_0c125c38(uVar3);
          FUN_0c12a8bc(auStack_a8,0x80,0x2cb93ab0,uVar3,iStack_f8,iStack_fc,iStack_cc,iStack_d0);
        }
        else {
          uVar3 = FUN_0c125c38(uVar3);
          FUN_0c12a8bc(auStack_a8,0x80,0x2cb93ab0,uVar3,iStack_fc,iStack_f8,iStack_d0,iStack_cc);
        }
        goto LAB_0c429b08;
      }
      iVar2 = iStack_cc;
      if (iStack_f8 < 0xc) {
        iVar7 = iStack_f8;
        if (iStack_f8 == 0) {
          iVar7 = 0xc;
        }
        if (iStack_cc < 0xc) {
          if (iStack_cc == 0) {
            iVar2 = 0xc;
          }
          uVar5 = FUN_0c125c38(0x2cb9366c);
          goto LAB_0c42a1ec;
        }
        if (iStack_cc == 0xc) {
          iVar2 = 0x18;
        }
        uVar5 = FUN_0c125c38(0x2cb9366c);
LAB_0c42a170:
        FUN_0c12a8bc(auStack_154,0x13,uVar5,iVar7,iStack_fc);
        uVar5 = FUN_0c125c38(0x2cb93688);
        iVar2 = iVar2 + -0xc;
      }
      else {
        iVar7 = iStack_f8;
        if (iStack_f8 == 0xc) {
          iVar7 = 0x18;
        }
        if (0xb < iStack_cc) {
          if (iStack_cc == 0xc) {
            iVar2 = 0x18;
          }
          uVar5 = FUN_0c125c38(0x2cb93688);
          iVar7 = iVar7 + -0xc;
          goto LAB_0c42a170;
        }
        if (iStack_cc == 0) {
          iVar2 = 0xc;
        }
        uVar5 = FUN_0c125c38(0x2cb93688);
        iVar7 = iVar7 + -0xc;
LAB_0c42a1ec:
        FUN_0c12a8bc(auStack_154,0x13,uVar5,iVar7,iStack_fc);
        uVar5 = FUN_0c125c38(0x2cb9366c);
      }
      FUN_0c12a8bc(auStack_140,0x13,uVar5,iVar2,iStack_d0);
      puVar6 = (undefined1 *)FUN_0c125c38(uVar3);
    }
    else {
      if (acStack_18c[0] != '\x01') {
        uVar3 = FUN_0c125c38(0x2cb93628);
        FUN_0c12a8bc(auStack_140,0x13,uVar3,iStack_f0 + 1,iStack_f4);
        iVar4 = FUN_0c3fb834();
        iVar2 = iStack_f8;
        iVar7 = iStack_cc;
        if (iVar4 != 0) {
          iVar2 = iStack_fc;
          iStack_fc = iStack_f8;
          iVar7 = iStack_d0;
          iStack_d0 = iStack_cc;
        }
        FUN_0c12a8bc(auStack_a8,0x80,0x2cb93ab0,auStack_140,iVar2,iStack_fc,iVar7,iStack_d0);
        goto LAB_0c429b08;
      }
      iVar2 = iStack_cc;
      if (iStack_f8 < 0xc) {
        iVar7 = iStack_f8;
        if (iStack_f8 == 0) {
          iVar7 = 0xc;
        }
        if (iStack_cc < 0xc) {
          if (iStack_cc == 0) {
            iVar2 = 0xc;
          }
          uVar3 = FUN_0c125c38(0x2cb9366c);
          goto LAB_0c42a04e;
        }
        if (iStack_cc == 0xc) {
          iVar2 = 0x18;
        }
        uVar3 = FUN_0c125c38(0x2cb9366c);
LAB_0c429f14:
        FUN_0c12a8bc(auStack_154,0x13,uVar3,iVar7,iStack_fc);
        uVar3 = FUN_0c125c38(0x2cb93688);
        iVar2 = iVar2 + -0xc;
      }
      else {
        iVar7 = iStack_f8;
        if (iStack_f8 == 0xc) {
          iVar7 = 0x18;
        }
        if (0xb < iStack_cc) {
          if (iStack_cc == 0xc) {
            iVar2 = 0x18;
          }
          uVar3 = FUN_0c125c38(0x2cb93688);
          iVar7 = iVar7 + -0xc;
          goto LAB_0c429f14;
        }
        if (iStack_cc == 0) {
          iVar2 = 0xc;
        }
        uVar3 = FUN_0c125c38(0x2cb93688);
        iVar7 = iVar7 + -0xc;
LAB_0c42a04e:
        FUN_0c12a8bc(auStack_154,0x13,uVar3,iVar7,iStack_fc);
        uVar3 = FUN_0c125c38(0x2cb9366c);
      }
      FUN_0c12a8bc(auStack_140,0x13,uVar3,iVar2,iStack_d0);
      uVar3 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(auStack_168,9,uVar3,iStack_f0 + 1,iStack_f4);
      puVar6 = auStack_168;
    }
    FUN_0c12a8bc(auStack_a8,0x80,0x2cb93ac8,puVar6,auStack_154,auStack_140);
    goto LAB_0c429b08;
  }
  if (((iStack_f4 == iStack_120) && (iStack_f0 == iStack_11c)) && (iStack_ec == iStack_118)) {
    if (acStack_18c[0] != '\x01') goto LAB_0c429bfc;
    iVar2 = iStack_cc;
    if (iStack_f8 < 0xc) {
      iVar7 = iStack_f8;
      if (iStack_f8 == 0) {
        iVar7 = 0xc;
      }
      if (iStack_cc < 0xc) {
        if (iStack_cc == 0) {
          iVar2 = 0xc;
        }
        uVar3 = FUN_0c125c38(0x2cb93628);
        FUN_0c12a8bc(auStack_168,0x13,uVar3,iStack_f0 + 1,iStack_f4);
        uVar3 = FUN_0c125c38(0x2cb9366c);
        goto LAB_0c42a00e;
      }
      if (iStack_cc == 0xc) {
        iVar2 = 0x18;
      }
      uVar3 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(auStack_168,0x13,uVar3,iStack_f0 + 1,iStack_f4);
      uVar3 = FUN_0c125c38(0x2cb9366c);
LAB_0c429dac:
      FUN_0c12a8bc(auStack_154,0x13,uVar3,iVar7,iStack_fc);
      uVar3 = FUN_0c125c38(0x2cb93688);
      iVar2 = iVar2 + -0xc;
    }
    else {
      iVar7 = iStack_f8;
      if (iStack_f8 == 0xc) {
        iVar7 = 0x18;
      }
      if (0xb < iStack_cc) {
        if (iStack_cc == 0xc) {
          iVar2 = 0x18;
        }
        uVar3 = FUN_0c125c38(0x2cb93628);
        FUN_0c12a8bc(auStack_168,0x13,uVar3,iStack_f0 + 1,iStack_f4);
        uVar3 = FUN_0c125c38(0x2cb93688);
        iVar7 = iVar7 + -0xc;
        goto LAB_0c429dac;
      }
      if (iStack_cc == 0) {
        iVar2 = 0xc;
      }
      uVar3 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(auStack_168,0x13,uVar3,iStack_f0 + 1,iStack_f4);
      uVar3 = FUN_0c125c38(0x2cb93688);
      iVar7 = iVar7 + -0xc;
LAB_0c42a00e:
      FUN_0c12a8bc(auStack_154,0x13,uVar3,iVar7,iStack_fc);
      uVar3 = FUN_0c125c38(0x2cb9366c);
    }
    FUN_0c12a8bc(auStack_140,0x13,uVar3,iVar2,iStack_d0);
    uVar3 = FUN_0c125c38(0x2cb93628);
    puVar6 = auStack_184;
    FUN_0c12a8bc(puVar6,9,uVar3,iStack_c4 + 1,iStack_c8);
    iVar2 = 0x28;
  }
  else {
    if (acStack_18c[0] != '\x01') {
LAB_0c429bfc:
      uVar3 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(auStack_154,0x13,uVar3,iStack_f0 + 1,iStack_f4);
      uVar3 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(auStack_140,0x13,uVar3,iStack_c4 + 1,iStack_c8);
      iVar4 = FUN_0c3fb834();
      iVar2 = iStack_f8;
      iVar7 = iStack_cc;
      if (iVar4 != 0) {
        iVar2 = iStack_fc;
        iStack_fc = iStack_f8;
        iVar7 = iStack_d0;
        iStack_d0 = iStack_cc;
      }
      FUN_0c12a8bc(auStack_a8,0x80,0x2cb93ad4,auStack_154,iVar2,iStack_fc,auStack_140,iVar7,iStack_d0);
      goto LAB_0c429b08;
    }
    iVar2 = iStack_cc;
    if (iStack_f8 < 0xc) {
      iVar7 = iStack_f8;
      if (iStack_f8 == 0) {
        iVar7 = 0xc;
      }
      if (0xb < iStack_cc) {
        uVar3 = 0x2cb9366c;
        if (iStack_cc != 0xc) {
          iVar2 = iStack_cc + -0xc;
        }
        goto LAB_0c429e16;
      }
      if (iStack_cc == 0) {
        iStack_cc = 0xc;
      }
      uVar3 = 0x2cb9366c;
      iVar2 = iStack_cc;
LAB_0c429be0:
      uVar3 = FUN_0c125c38(uVar3);
      FUN_0c12a8bc(auStack_154,0x13,uVar3,iVar7,iStack_fc);
      uVar3 = 0x2cb9366c;
    }
    else {
      if (iStack_cc < 0xc) {
        if (iStack_f8 != 0xc) {
          iStack_f8 = iStack_f8 + -0xc;
        }
        if (iStack_cc == 0) {
          iStack_cc = 0xc;
        }
        uVar3 = 0x2cb93688;
        iVar7 = iStack_f8;
        iVar2 = iStack_cc;
        goto LAB_0c429be0;
      }
      if (iStack_f8 != 0xc) {
        iStack_f8 = iStack_f8 + -0xc;
      }
      uVar3 = 0x2cb93688;
      iVar7 = iStack_f8;
      if (iStack_cc != 0xc) {
        iVar2 = iStack_cc + -0xc;
      }
LAB_0c429e16:
      uVar3 = FUN_0c125c38(uVar3);
      FUN_0c12a8bc(auStack_154,0x13,uVar3,iVar7,iStack_fc);
      uVar3 = 0x2cb93688;
    }
    uVar3 = FUN_0c125c38(uVar3);
    FUN_0c12a8bc(auStack_140,0x13,uVar3,iVar2,iStack_d0);
    uVar3 = FUN_0c125c38(0x2cb93628);
    FUN_0c12a8bc(auStack_184,9,uVar3,iStack_f0 + 1,iStack_f4);
    uVar3 = FUN_0c125c38(0x2cb93628);
    puVar6 = auStack_168;
    FUN_0c12a8bc(puVar6,9,uVar3,iStack_c4 + 1,iStack_c8);
    iVar2 = 0xc;
  }
  FUN_0c12a8bc(auStack_a8,0x80,0x2cb9369c,auStack_190 + iVar2,auStack_154,puVar6,auStack_140);
LAB_0c429b08:
  auStack_140[0] = CONCAT13(auStack_140[0]._3_1_,0x277af7);
  func_0x0c4c8a70(uVar1,auStack_140[0],0);
  func_0x0c4c9490(uVar1,auStack_a8);
  func_0x0c4c8090(param_1);
  iVar2 = func_0x0c4c79b0(uVar1);
  if ((((0x30 < iVar2) && (iStack_f4 == iStack_120)) && (iStack_f0 == iStack_11c)) &&
     (iStack_ec == iStack_118)) {
    func_0x0c4c8628(uVar1,0x118,0x200007d1);
  }
  return uVar1;
}


