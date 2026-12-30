// FUN_0c42aa78 @ 0xc42aa78  (thumb)

void FUN_0c42aa78(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  char acStack_18c [8];
  undefined1 auStack_184 [12];
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined1 auStack_168 [20];
  undefined1 auStack_154 [20];
  undefined1 auStack_140 [20];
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
  undefined4 uStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined1 auStack_a8 [132];
  
  func_0x0c4c9520(0x2010ed70,0,0x58);
  uVar6 = FUN_0c9da774(0x1b,0);
  uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
  FUN_0c9da790(0x2010ed70,uVar1,(int)uVar6,uVar1);
  FUN_0c141fe0(0,&uStack_178);
  const_object_test_onRegister(uStack_178,uStack_174,auStack_12c);
  const_object_test_onRegister(param_1[3],0,auStack_100);
  const_object_test_onRegister(param_1[4],0,&uStack_d4);
  func_0x0c4c8980(auStack_a8,0,0x80);
  if (*(char *)(param_1 + 5) != '\0') {
    if (param_1[4] + -0x15180 == param_1[3]) {
      uVar1 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(auStack_140,0x13,uVar1,iStack_f0 + 1,iStack_f4);
      uVar1 = FUN_0c125c38(0x2cb93648);
      FUN_0c12a8bc(auStack_a8,0x80,0x2cb446b0,auStack_140,uVar1);
    }
    else {
      uVar1 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(auStack_154,0x13,uVar1,iStack_f0 + 1,iStack_f4);
      uVar1 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(auStack_140,0x13,uVar1,iStack_c4 + 1,iStack_c8);
      uVar1 = FUN_0c125c38(0x2cb93648);
      FUN_0c12a8bc(auStack_a8,0x80,0x2cb93aa4,auStack_154,auStack_140,uVar1);
    }
    goto LAB_0c42ab4a;
  }
  readjust_scroll(acStack_18c,10);
  uVar1 = uRam2cd1a69c;
  if (((iStack_f4 == iStack_c8) && (iStack_f0 == iStack_c4)) && (iStack_ec == iStack_c0)) {
    if (((iStack_f4 == iStack_120) && (iStack_f0 == iStack_11c)) && (iStack_ec == iStack_118)) {
      if (acStack_18c[0] != '\x01') {
        iVar4 = FUN_0c3fb834();
        if (iVar4 == 0) {
          uVar1 = FUN_0c125c38(uVar1);
          FUN_0c12a8bc(auStack_a8,0x80,0x2cb93ab0,uVar1,iStack_f8,iStack_fc,iStack_cc,iStack_d0);
        }
        else {
          uVar1 = FUN_0c125c38(uVar1);
          FUN_0c12a8bc(auStack_a8,0x80,0x2cb93ab0,uVar1,iStack_fc,iStack_f8,iStack_d0,iStack_cc);
        }
        goto LAB_0c42ab4a;
      }
      iVar4 = iStack_cc;
      if (iStack_f8 < 0xc) {
        iVar5 = iStack_f8;
        if (iStack_f8 == 0) {
          iVar5 = 0xc;
        }
        if (iStack_cc < 0xc) {
          if (iStack_cc == 0) {
            iVar4 = 0xc;
          }
          uVar3 = FUN_0c125c38(0x2cb9366c);
          goto LAB_0c42b25a;
        }
        if (iStack_cc == 0xc) {
          iVar4 = 0x18;
        }
        uVar3 = FUN_0c125c38(0x2cb9366c);
LAB_0c42b1da:
        FUN_0c12a8bc(auStack_154,0x13,uVar3,iVar5,iStack_fc);
        uVar3 = FUN_0c125c38(0x2cb93688);
        iVar4 = iVar4 + -0xc;
      }
      else {
        iVar5 = iStack_f8;
        if (iStack_f8 == 0xc) {
          iVar5 = 0x18;
        }
        if (0xb < iStack_cc) {
          if (iStack_cc == 0xc) {
            iVar4 = 0x18;
          }
          uVar3 = FUN_0c125c38(0x2cb93688);
          iVar5 = iVar5 + -0xc;
          goto LAB_0c42b1da;
        }
        if (iStack_cc == 0) {
          iVar4 = 0xc;
        }
        uVar3 = FUN_0c125c38(0x2cb93688);
        iVar5 = iVar5 + -0xc;
LAB_0c42b25a:
        FUN_0c12a8bc(auStack_154,0x13,uVar3,iVar5,iStack_fc);
        uVar3 = FUN_0c125c38(0x2cb9366c);
      }
      FUN_0c12a8bc(auStack_140,0x13,uVar3,iVar4,iStack_d0);
      uVar1 = FUN_0c125c38(uVar1);
      FUN_0c12a8bc(auStack_a8,0x80,0x2cb93ac8,uVar1,auStack_154,auStack_140);
      goto LAB_0c42ab4a;
    }
    if (acStack_18c[0] != '\x01') {
      uVar1 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(auStack_140,0x13,uVar1,iStack_f0 + 1,iStack_f4);
      iVar2 = FUN_0c3fb834();
      iVar4 = iStack_f8;
      iVar5 = iStack_cc;
      if (iVar2 != 0) {
        iVar4 = iStack_fc;
        iStack_fc = iStack_f8;
        iVar5 = iStack_d0;
        iStack_d0 = iStack_cc;
      }
      FUN_0c12a8bc(auStack_a8,0x80,0x2cb93ab0,auStack_140,iVar4,iStack_fc,iVar5,iStack_d0);
      goto LAB_0c42ab4a;
    }
    iVar4 = iStack_cc;
    if (iStack_f8 < 0xc) {
      iVar5 = iStack_f8;
      if (iStack_f8 == 0) {
        iVar5 = 0xc;
      }
      if (iStack_cc < 0xc) {
        if (iStack_cc == 0) {
          iVar4 = 0xc;
        }
        uVar1 = FUN_0c125c38(0x2cb93688);
        goto LAB_0c42b0b4;
      }
      if (iStack_cc == 0xc) {
        iVar4 = 0x18;
      }
      uVar1 = FUN_0c125c38(0x2cb93688);
LAB_0c42af84:
      FUN_0c12a8bc(auStack_154,0x13,uVar1,iVar5,iStack_fc);
      uVar1 = FUN_0c125c38(0x2cb9366c);
      iVar4 = iVar4 + -0xc;
    }
    else {
      iVar5 = iStack_f8;
      if (iStack_f8 == 0xc) {
        iVar5 = 0x18;
      }
      if (0xb < iStack_cc) {
        if (iStack_cc == 0xc) {
          iVar4 = 0x18;
        }
        uVar1 = FUN_0c125c38(0x2cb93688);
        iVar5 = iVar5 + -0xc;
        goto LAB_0c42af84;
      }
      if (iStack_cc == 0) {
        iVar4 = 0xc;
      }
      uVar1 = FUN_0c125c38(0x2cb93688);
      iVar5 = iVar5 + -0xc;
LAB_0c42b0b4:
      FUN_0c12a8bc(auStack_154,0x13,uVar1,iVar5,iStack_fc);
      uVar1 = FUN_0c125c38(0x2cb9366c);
    }
    FUN_0c12a8bc(auStack_140,0x13,uVar1,iVar4,iStack_d0);
    uVar1 = FUN_0c125c38(0x2cb93628);
    FUN_0c12a8bc(auStack_168,9,uVar1,iStack_f0 + 1,iStack_f4);
    FUN_0c12a8bc(auStack_a8,0x80,0x2cb93ac8,auStack_168,auStack_154,auStack_140);
    goto LAB_0c42ab4a;
  }
  if (((iStack_f4 == iStack_120) && (iStack_f0 == iStack_11c)) && (iStack_ec == iStack_118)) {
    if (acStack_18c[0] != '\x01') goto LAB_0c42acfa;
    iVar4 = iStack_cc;
    if (iStack_f8 < 0xc) {
      iVar5 = iStack_f8;
      if (iStack_f8 == 0) {
        iVar5 = 0xc;
      }
      if (iStack_cc < 0xc) {
        if (iStack_cc == 0) {
          iVar4 = 0xc;
        }
        uVar1 = FUN_0c125c38(0x2cb93628);
        FUN_0c12a8bc(auStack_168,0x13,uVar1,iStack_f0 + 1,iStack_f4);
        uVar1 = FUN_0c125c38(0x2cb93688);
        goto LAB_0c42b074;
      }
      if (iStack_cc == 0xc) {
        iVar4 = 0x18;
      }
      uVar1 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(auStack_168,0x13,uVar1,iStack_f0 + 1,iStack_f4);
      uVar1 = FUN_0c125c38(0x2cb93688);
LAB_0c42aeba:
      FUN_0c12a8bc(auStack_154,0x13,uVar1,iVar5,iStack_fc);
      uVar1 = FUN_0c125c38(0x2cb9366c);
      iVar4 = iVar4 + -0xc;
    }
    else {
      iVar5 = iStack_f8;
      if (iStack_f8 == 0xc) {
        iVar5 = 0x18;
      }
      if (0xb < iStack_cc) {
        if (iStack_cc == 0xc) {
          iVar4 = 0x18;
        }
        uVar1 = FUN_0c125c38(0x2cb93628);
        FUN_0c12a8bc(auStack_168,0x13,uVar1,iStack_f0 + 1,iStack_f4);
        uVar1 = FUN_0c125c38(0x2cb93688);
        iVar5 = iVar5 + -0xc;
        goto LAB_0c42aeba;
      }
      if (iStack_cc == 0) {
        iVar4 = 0xc;
      }
      uVar1 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(auStack_168,0x13,uVar1,iStack_f0 + 1,iStack_f4);
      uVar1 = FUN_0c125c38(0x2cb93688);
      iVar5 = iVar5 + -0xc;
LAB_0c42b074:
      FUN_0c12a8bc(auStack_154,0x13,uVar1,iVar5,iStack_fc);
      uVar1 = FUN_0c125c38(0x2cb9366c);
    }
    FUN_0c12a8bc(auStack_140,0x13,uVar1,iVar4,iStack_d0);
    uVar1 = FUN_0c125c38(0x2cb93628);
    FUN_0c12a8bc(auStack_184,9,uVar1,iStack_c4 + 1,iStack_c8);
    FUN_0c12a8bc(auStack_a8,0x80,0x2cb9369c,auStack_168,auStack_154,auStack_184,auStack_140);
    goto LAB_0c42ab4a;
  }
  if (acStack_18c[0] != '\x01') {
LAB_0c42acfa:
    uVar1 = FUN_0c125c38(0x2cb93628);
    FUN_0c12a8bc(auStack_154,0x13,uVar1,iStack_f0 + 1,iStack_f4);
    uVar1 = FUN_0c125c38(0x2cb93628);
    FUN_0c12a8bc(auStack_140,0x13,uVar1,iStack_c4 + 1,iStack_c8);
    iVar4 = FUN_0c3fb834();
    if (iVar4 == 0) {
      FUN_0c12a8bc(auStack_a8,0x80,0x2cb93ad4,auStack_154,iStack_f8,iStack_fc,auStack_140,iStack_cc,iStack_d0)
      ;
    }
    else {
      FUN_0c12a8bc(auStack_a8,0x80,0x2cb93ad4,auStack_154,iStack_fc,iStack_f8,auStack_140,iStack_d0,iStack_cc)
      ;
    }
    goto LAB_0c42ab4a;
  }
  iVar4 = iStack_cc;
  if (iStack_f8 < 0xc) {
    if (iStack_f8 == 0) {
      iStack_f8 = 0xc;
    }
    if (0xb < iStack_cc) goto LAB_0c42ad76;
LAB_0c42ac68:
    iVar5 = iStack_f8;
    if (iStack_cc == 0) {
      iVar4 = 0xc;
    }
  }
  else {
    if (iStack_cc < 0xc) {
      if (iStack_f8 != 0xc) {
        iStack_f8 = iStack_f8 + -0xc;
      }
      goto LAB_0c42ac68;
    }
    if (iStack_f8 != 0xc) {
      iStack_f8 = iStack_f8 + -0xc;
    }
LAB_0c42ad76:
    iVar5 = iStack_f8;
    if (iStack_cc != 0xc) {
      iVar4 = iStack_cc + -0xc;
    }
  }
  uVar1 = FUN_0c125c38(0x2cb93688);
  FUN_0c12a8bc(auStack_154,0x13,uVar1,iVar5,iStack_fc);
  uVar1 = FUN_0c125c38(0x2cb9366c);
  FUN_0c12a8bc(auStack_140,0x13,uVar1,iVar4,iStack_d0);
  uVar1 = FUN_0c125c38(0x2cb93628);
  FUN_0c12a8bc(auStack_184,9,uVar1,iStack_f0 + 1,iStack_f4);
  uVar1 = FUN_0c125c38(0x2cb93628);
  FUN_0c12a8bc(auStack_168,9,uVar1,iStack_c4 + 1,iStack_c8);
  FUN_0c12a8bc(auStack_a8,0x80,0x2cb9369c,auStack_184,auStack_154,auStack_168,auStack_140);
LAB_0c42ab4a:
  FUN_0c130d20(6,0x2cb93b3c,0x2cb9406c,0x2cd1de04,auStack_a8);
  FUN_0c9da7c0(0x2010ed70,auStack_a8);
  if (*(char *)*param_1 == '\0') {
    uVar1 = FUN_0c125c38(0x2cb9391c);
    FUN_0c9da7d0(0x2010ed70,uVar1);
  }
  else {
    FUN_0c9da7d0(0x2010ed70);
  }
  uVar1 = FUN_0c125c38(0x2cb935b4);
  FUN_0c9da7b0(0x2010ed70,uVar1);
  FUN_0c9da7f0(0x2010ed70,0x2cb93b58);
  FUN_0c9da810(0x2010ed70,0);
  FUN_0c9da878(0x2010ed70,&UNK_0c4ea44d);
  FUN_0c9da888(0x2010ed70,&UNK_0c4e97d9);
  FUN_0c9da858(0x2010ed70,param_1);
  FUN_0c9da7e0(0x2010ed70,0x2cb93a70);
  uStack_d4 = CONCAT13(uStack_d4._3_1_,0x277af7);
  FUN_0c9da840(0x2010ed70,uStack_d4);
  FUN_0c9da820(0x2010ed70,1);
  FUN_0c9da898(0x2010ed70);
  return;
}


