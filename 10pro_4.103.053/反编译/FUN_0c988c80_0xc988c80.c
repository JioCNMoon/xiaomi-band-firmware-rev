// FUN_0c988c80 @ 0xc988c80  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c988c80(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte abStack_d8 [8];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  short sStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  
  if (param_2 == (byte *)0x0) {
    uStack_4 = param_4;
    iVar3 = FUN_0ca4efc4();
    if (iVar3 != 0) {
      apuStack_24[0] = &uStack_4;
      FUN_0c9fbb04(3,0,0x2ccf0a9c,apuStack_24);
    }
    return;
  }
  bVar1 = *param_2;
  switch(bVar1) {
  case 0:
    if (*(short *)(param_2 + 0x10) != 3) {
      return;
    }
    func_0x0c596e18(abStack_d8,0,0xc0);
    uVar4 = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0xa4) = uVar4;
    FUN_0ca4ef40(7,0,0x2ccf0ab8);
    sStack_c8 = 4;
    uStack_c0._0_4_ = 0;
    goto code_r0x0c988f22;
  case 1:
    if (*(short *)(param_2 + 0x10) != 5) {
      return;
    }
    func_0x0c596e18(abStack_d8,0,0xc0);
    uStack_c0._0_4_ = FUN_0c98bb40(param_2[0x18]);
    sStack_c8 = 6;
code_r0x0c988f22:
    abStack_d8[0] = *param_2;
    uVar4 = FUN_0c988644(abStack_d8);
    FUN_0c988a48(param_1 + 8,uVar4);
    return;
  default:
    goto LAB_0c988d14;
  case 3:
    func_0x0c596e18(abStack_d8,0,0xc0);
    abStack_d8[0] = 3;
    sStack_c8 = 8;
    uVar2 = FUN_0c98b974();
    goto code_r0x0c988cec;
  case 4:
    func_0x0c596e18(abStack_d8,0,0xc0);
    abStack_d8[0] = 4;
    sStack_c8 = 9;
    uVar2 = FUN_0c98b99c();
code_r0x0c988cec:
    uStack_c0._4_4_ = CONCAT31(uStack_c0._5_3_,uVar2);
    param_1 = param_1 + 8;
    if (abStack_d8[0] == 2) {
      if (sStack_c8 == 7) {
        uStack_b8 = FUN_0c988aa0(param_1);
      }
    }
    else {
      uStack_b8 = CONCAT44(uStack_b8._4_4_,(undefined4)uStack_b8);
      uStack_c0 = CONCAT44(uStack_c0._4_4_,(undefined4)uStack_c0);
      if ((abStack_d8[0] == 0x25) &&
         (uStack_b8 = CONCAT44(uStack_b8._4_4_,(undefined4)uStack_b8),
         uStack_c0 = CONCAT44(uStack_c0._4_4_,(undefined4)uStack_c0), sStack_c8 == 0x2e)) {
        uStack_c0 = FUN_0c988aa0(param_1);
      }
    }
    uVar4 = FUN_0c988644(abStack_d8);
    FUN_0c988a48(param_1,uVar4);
    return;
  case 5:
    if (*(short *)(param_2 + 0x10) != 10) {
      return;
    }
    if (param_2[1] == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar3 = FUN_0c98bcac(param_1 + 8,param_2 + 0x18,uVar4,uVar5,param_2 + 0x18);
    break;
  case 6:
    if (*(short *)(param_2 + 0x10) != 0xc) {
      return;
    }
    if (param_2[1] == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar3 = FUN_0c98bd38(param_1 + 8,param_2 + 0x18,uVar4,uVar5,param_2 + 0x18);
    break;
  case 7:
    if (*(short *)(param_2 + 0x10) != 0xe) {
      return;
    }
    if (param_2[1] == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar3 = FUN_0c98bdd8(param_1 + 8,param_2 + 0x18,uVar4,uVar5,param_2 + 0x18);
    break;
  case 8:
    if (*(short *)(param_2 + 0x10) != 0x10) {
      return;
    }
    if (param_2[1] == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar3 = FUN_0c98bf08(param_1 + 8,param_2 + 0x18,uVar4,uVar5,param_2 + 0x18);
    break;
  case 9:
    if (*(short *)(param_2 + 0x10) != 0x12) {
      return;
    }
    if (param_2[1] == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar3 = FUN_0c98bfa0(param_1 + 8,param_2 + 0x18,uVar4,uVar5,param_2 + 0x18);
    break;
  case 10:
    if (*(short *)(param_2 + 0x10) != 0x14) {
      return;
    }
    if (param_2[1] == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar3 = FUN_0c98c048(param_1 + 8,param_2 + 0x18,uVar4,uVar5,param_2 + 0x18);
    break;
  case 0xb:
    if (*(short *)(param_2 + 0x10) != 0x15) {
      return;
    }
    if (param_2[1] == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar3 = FUN_0c98c0e8(param_1 + 8,param_2 + 0x18,uVar4,uVar5,param_2 + 0x18);
    break;
  case 0xc:
    if (*(short *)(param_2 + 0x10) != 0x16) {
      return;
    }
    if (param_2[1] == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar3 = FUN_0c98c174(param_1 + 8,param_2 + 0x18,uVar4,uVar5,param_2 + 0x18);
    break;
  case 0xd:
  case 0xe:
  case 0xf:
    if (param_2[1] == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar3 = FUN_0c98c21c(param_1 + 8,bVar1,uVar4,uVar5,bVar1);
    break;
  case 0x10:
    if (*(short *)(param_2 + 0x10) != 0x18) {
      return;
    }
    if (param_2[1] == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar3 = FUN_0c98c2a8(param_1 + 8,param_2 + 0x18,uVar4,uVar5,param_2 + 0x18);
    break;
  case 0x11:
    if (*(short *)(param_2 + 0x10) != 0x19) {
      return;
    }
    if (param_2[1] == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar3 = FUN_0c98c354(param_1 + 8,param_2 + 0x18,uVar4,uVar5,param_2 + 0x18);
    break;
  case 0x12:
    if (*(short *)(param_2 + 0x10) != 0x1c) {
      return;
    }
    if (param_2[1] == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar3 = FUN_0c98c490(param_1 + 8,param_2 + 0x18,uVar4,uVar5,param_2 + 0x18);
    break;
  case 0x13:
    if (*(short *)(param_2 + 0x10) != 0x1b) {
      return;
    }
    if (param_2[1] == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar3 = FUN_0c98c3e4(param_1 + 8,param_2 + 0x18,uVar4,uVar5,param_2 + 0x18);
    break;
  case 0x14:
    if (*(short *)(param_2 + 0x10) != 0x1e) {
      return;
    }
    if (param_2[1] == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar3 = FUN_0c98c520(param_1 + 8,param_2 + 0x18,uVar4,uVar5,param_2 + 0x18);
    break;
  case 0x15:
  case 0x1c:
    if (*(short *)(param_2 + 0x10) != 0x20) {
      return;
    }
    if (param_2[1] == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar3 = FUN_0c98c5ac(param_1 + 8,bVar1,uVar4,uVar5,param_2 + 0x18);
    break;
  case 0x16:
    if (*(short *)(param_2 + 0x10) != 0x22) {
      return;
    }
    if (param_2[1] == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar3 = FUN_0c98c664(param_1 + 8,param_2 + 0x18,uVar4,uVar5,param_2 + 0x18);
    break;
  case 0x17:
    if (*(short *)(param_2 + 0x10) != 0x24) {
      return;
    }
    if (param_2[1] == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar3 = FUN_0c98c6f0(param_1 + 8,param_2 + 0x18,uVar4,uVar5,param_2 + 0x18);
    break;
  case 0x18:
    if (*(short *)(param_2 + 0x10) != 0x2f) {
      return;
    }
    if (param_2[1] == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar3 = FUN_0c98c814(param_1 + 8,param_2 + 0x18,uVar4,uVar5,param_2 + 0x18);
    break;
  case 0x19:
    if (*(short *)(param_2 + 0x10) != 0x31) {
      return;
    }
    if (param_2[1] == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar3 = FUN_0c98c8e0(param_1 + 8,param_2 + 0x18,uVar4,uVar5,param_2 + 0x18);
    break;
  case 0x1a:
    if (*(short *)(param_2 + 0x10) != 0x33) {
      return;
    }
    if (param_2[1] == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar3 = FUN_0c98c788(param_1 + 8,param_2 + 0x18,uVar4,uVar5,param_2 + 0x18);
    break;
  case 0x1b:
    if (*(short *)(param_2 + 0x10) != 0x35) {
      return;
    }
    if (param_2[1] == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar3 = FUN_0c98be7c(param_1 + 8,param_2 + 0x18,uVar4,uVar5,param_2 + 0x18);
    break;
  case 0x1d:
    if (*(short *)(param_2 + 0x10) != 0x39) {
      return;
    }
    if (param_2[1] == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar3 = FUN_0c98ca64(param_1 + 8,param_2 + 0x18,uVar4,uVar5,param_2 + 0x18);
  }
  if (iVar3 == 0) {
LAB_0c988d14:
    return;
  }
  param_1 = param_1 + 8;
  bVar1 = *param_2;
  if (param_2[1] == 0) {
    uVar4 = 0;
    uVar5 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(param_2 + 8);
    uVar5 = *(undefined4 *)(param_2 + 0xc);
  }
  func_0x0c596e18(abStack_d8,0,0xc0);
  abStack_d8[1] = 1;
  switch(bVar1) {
  case 5:
    sStack_c8 = 0xb;
    break;
  case 6:
    sStack_c8 = 0xd;
    break;
  case 7:
    sStack_c8 = 0xf;
    break;
  case 8:
    sStack_c8 = 0x11;
    break;
  case 9:
    sStack_c8 = 0x13;
    break;
  case 10:
  case 0xb:
  case 0xc:
    sStack_c8 = 0x17;
    break;
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
    sStack_c8 = 0x1a;
    break;
  case 0x12:
  case 0x13:
    sStack_c8 = 0x1d;
    break;
  case 0x14:
    sStack_c8 = 0x1f;
    break;
  case 0x15:
  case 0x1c:
    sStack_c8 = 0x21;
    break;
  case 0x16:
    sStack_c8 = 0x23;
    break;
  case 0x17:
    sStack_c8 = 0x25;
    break;
  case 0x18:
    sStack_c8 = 0x30;
    break;
  case 0x19:
    sStack_c8 = 0x32;
    break;
  case 0x1a:
    sStack_c8 = 0x34;
    break;
  case 0x1b:
    sStack_c8 = 0x36;
    break;
  case 0x1d:
    sStack_c8 = 0x3a;
    break;
  default:
    goto LAB_0c988b88;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
    sStack_c8 = 0x41;
  }
  uStack_c0._0_4_ = 0xffffffff;
  abStack_d8[0] = bVar1;
  uStack_d0 = uVar4;
  uStack_cc = uVar5;
  FUN_0ca4ef40(3,0,0x2ccf0a68,bVar1,0xffffffff);
  if (abStack_d8[0] == 2) {
    if (sStack_c8 == 7) {
      uStack_b8 = FUN_0c988aa0(param_1);
    }
  }
  else {
    uStack_b8 = CONCAT44(uStack_b8._4_4_,(undefined4)uStack_b8);
    uStack_c0 = CONCAT44(uStack_c0._4_4_,(undefined4)uStack_c0);
    if ((abStack_d8[0] == 0x25) &&
       (uStack_b8 = CONCAT44(uStack_b8._4_4_,(undefined4)uStack_b8),
       uStack_c0 = CONCAT44(uStack_c0._4_4_,(undefined4)uStack_c0), sStack_c8 == 0x2e)) {
      uStack_c0 = FUN_0c988aa0(param_1);
    }
  }
  uVar4 = FUN_0c988644(abStack_d8);
  FUN_0c988a48(param_1,uVar4);
LAB_0c988b88:
  return;
}


