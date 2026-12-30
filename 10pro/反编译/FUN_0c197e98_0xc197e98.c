// FUN_0c197e98 @ 0xc197e98  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c197e98(int *param_1,char param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 uStack_106;
  undefined1 uStack_105;
  undefined4 uStack_104;
  uint uStack_100;
  int aiStack_fc [2];
  undefined1 auStack_f4 [4];
  int iStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [12];
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c0;
  int iStack_bc;
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [32];
  int aiStack_8c [8];
  undefined1 auStack_6c [72];
  
  uStack_104 = 0;
  uStack_100 = 0;
  aiStack_fc[0] = param_1[2];
  aiStack_fc[1] = 0;
  iVar5 = aiStack_fc[0] + param_1[1];
  uStack_106 = 4;
  if (*param_1 != 0x30) {
    return -0x2f62;
  }
  iVar3 = FUN_0c183a8c(aiStack_fc,iVar5,auStack_f4,&iStack_dc);
  if (iVar3 != 0) goto LAB_0c197fba;
  if (iStack_f0 != 9) {
    return -0x2e80;
  }
  iVar3 = FUN_0c130b48(0x2cb32a10,uStack_ec);
  if (iVar3 != 0) {
    return -0x2e80;
  }
  aiStack_8c[0] = iStack_d4;
  iVar3 = iStack_d4 + iStack_d8;
  if (iStack_dc != 0x30) {
    return -0x2f62;
  }
  iVar4 = ALIPAY_WATCH(aiStack_8c,iVar3,&iStack_c0,4);
  if (iVar4 == 0) {
    iStack_bc = aiStack_8c[0];
    aiStack_8c[0] = aiStack_8c[0] + iStack_c0;
    iVar4 = ALIPAY_CARD(aiStack_8c,iVar3,&uStack_104);
    if (iVar4 != 0) goto LAB_0c197f1a;
    if (iVar3 != aiStack_8c[0]) {
      iVar4 = ALIPAY_CARD(aiStack_8c,iVar3,&uStack_100);
      if ((iVar4 != 0) && (iVar4 != -0x62)) goto LAB_0c197f1a;
      if (iVar3 != aiStack_8c[0]) {
        iVar4 = FUN_0c183c4c(aiStack_8c,iVar3,auStack_6c);
        if (iVar4 != 0) goto LAB_0c197f1a;
        iVar4 = FUN_0c196790(auStack_6c,&uStack_106);
        if (iVar4 != 0) {
          return -0x2e80;
        }
        if (iVar3 != aiStack_8c[0]) {
          return -0x2f66;
        }
      }
    }
  }
  else {
LAB_0c197f1a:
    if (iVar4 + -0x2f00 != 0) {
      return iVar4 + -0x2f00;
    }
  }
  iVar3 = FUN_0c183a8c(aiStack_fc,iVar5,auStack_e8,&iStack_d0);
  if (iVar3 == 0) {
    iVar5 = FUN_0c1966c0(auStack_e8,&uStack_105);
    if ((iVar5 != 0) || (iVar5 = FUN_0c18a5d8(uStack_105), iVar5 == 0)) {
      return -0x2e80;
    }
    uStack_100 = *(uint *)(iVar5 + 4) >> 3;
    if ((iStack_d0 == 4) && (iStack_cc == *(int *)(iVar5 + 0xc))) {
      h8F(auStack_6c);
      func_0x0c4c8db0(aiStack_8c,uStack_c8,iStack_cc);
      iVar3 = iStack_bc;
      uVar2 = uStack_100;
      uVar1 = uStack_104;
      iVar4 = FUN_0c1947d0(uStack_106);
      if (iVar4 == 0) {
        iVar4 = -0x2e80;
      }
      else {
        FUN_0c1947f4(auStack_b8);
        iVar4 = FUN_0c194908(auStack_b8,iVar4,1);
        if (iVar4 == 0) {
          iVar4 = FUN_0c197cc4(auStack_b8,param_3,param_4,iVar3,iStack_c0,uVar1,uVar2,auStack_ac);
          FUN_0c194808(auStack_b8);
          if ((((iVar4 == 0) && (iVar4 = FUN_0c18a67c(auStack_6c,iVar5), iVar4 == 0)) &&
              (iVar4 = FUN_0c18a6c4(auStack_6c,auStack_ac,uStack_100 << 3,(int)param_2), iVar4 == 0)
              ) && (iVar4 = FUN_0c18ac20(auStack_6c,aiStack_8c,iStack_cc,param_5,param_6,param_7,
                                         aiStack_fc + 1), iVar4 != 0)) {
            iVar4 = -0x2e00;
          }
        }
        else {
          FUN_0c194808(auStack_b8);
        }
      }
      FUN_0c18a64c(auStack_6c);
      return iVar4;
    }
    return -0x2f00;
  }
LAB_0c197fba:
  return iVar3 + -0x2f00;
}


