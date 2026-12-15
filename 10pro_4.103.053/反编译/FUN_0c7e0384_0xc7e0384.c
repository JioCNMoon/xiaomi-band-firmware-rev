// FUN_0c7e0384 @ 0xc7e0384  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7dfc3c) */

int FUN_0c7e0384(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  char cVar9;
  undefined4 uVar10;
  int iStack_2a4;
  int aiStack_294 [2];
  int aiStack_28c [11];
  undefined4 uStack_260;
  undefined2 uStack_254;
  undefined1 uStack_252;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined1 uStack_234;
  undefined1 uStack_232;
  byte bStack_230;
  undefined1 auStack_228 [128];
  undefined1 auStack_1a8 [128];
  undefined1 auStack_128 [128];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_94 [8];
  undefined1 auStack_8c [44];
  undefined4 uStack_60;
  undefined2 uStack_54;
  undefined1 uStack_52;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 uStack_34;
  undefined1 uStack_32;
  byte bStack_30;
  
  if (param_1 == 0) {
    uStack_a8 = 0x2cde73c0;
    FUN_0ca4ef40(3,0,0x2cc9cfc0,0x2cc946f0);
    return 0;
  }
  if (iRam20112220 == 0) {
    uStack_a8 = 0x2cde73b0;
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc946f0);
  }
  else {
    iVar6 = param_2;
    if ((*(undefined4 **)(iRam20112220 + 0x40) != (undefined4 *)0x0) &&
       (iVar5 = func_0x0c596428(**(undefined4 **)(iRam20112220 + 0x40)), 0 < iVar5)) {
      if (param_2 == 0) {
        iVar6 = func_0x0c595fc8(0x2cde74e0,param_1);
        func_0x0c596460();
        if (((iRam20112220 == 0) || (*(undefined4 **)(iRam20112220 + 0x44) == (undefined4 *)0x0)) ||
           (iVar5 = func_0x0c5970e0(**(undefined4 **)(iRam20112220 + 0x44)), iVar5 == 0)) {
          iVar5 = 0x2ccef414;
        }
        FUN_0c7df9dc(iVar6,iVar5);
        return iVar6;
      }
      iVar6 = param_2 + -1;
    }
    if (*(int *)(iRam20112220 + 0x34) == iVar6) {
      iVar6 = func_0x0c595fc8(0x2cde74e0,param_1);
      func_0x0c596460();
      uVar7 = FUN_0ca41974(0x2cca3b60);
      FUN_0c7df9dc(iVar6,uVar7);
      return iVar6;
    }
    if ((*(int *)(iRam20112220 + 0x2c) != 0) && (*(int *)(iRam20112220 + 0x50) != 0)) {
      (**(code **)(*(int *)(iRam20112220 + 0x2c) + 0x40))();
      iVar6 = func_0x0c595db0(**(undefined4 **)(iRam20112220 + 0x50));
      if ((iVar6 != 0) && (*(char *)(iVar6 + 4) != '\0')) {
        func_0x0c597250(auStack_8c);
        bStack_30 = bStack_30 & 0xf8;
        uStack_34 = 0;
        uStack_54 = 0;
        uStack_52 = 0;
        uStack_60 = FUN_0c909348(0x20119ea8);
        uStack_a0 = 0;
        uStack_a4 = 0x1fffffff;
        uStack_32 = 1;
        uStack_a8 = uStack_48;
        func_0x0c596f78(auStack_94,iVar6 + 7,uStack_60,uStack_44);
        func_0x0c597250(auStack_8c);
        bStack_30 = bStack_30 & 0xf8;
        uStack_34 = 0;
        uStack_54 = 0;
        uStack_52 = 0;
        uStack_60 = FUN_0c909348(0x20119ea8);
        uStack_a4 = 0x1fffffff;
        uStack_a0 = 0;
        uStack_32 = 1;
        uStack_a8 = uStack_48;
        func_0x0c596f78(auStack_94,iVar6 + 0x87,uStack_60,uStack_44);
        if (((*(char *)(iVar6 + 5) == '\0') && (iRam20112220 != 0)) &&
           (*(undefined4 **)(iRam20112220 + 0x40) != (undefined4 *)0x0)) {
          func_0x0c596428(**(undefined4 **)(iRam20112220 + 0x40));
        }
      }
    }
  }
  if (iRam20112220 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc946f0,0x2cde73e8);
    return 0;
  }
  iStack_2a4 = param_2;
  if (*(undefined4 **)(iRam20112220 + 0x40) != (undefined4 *)0x0) {
    iVar6 = func_0x0c596428(**(undefined4 **)(iRam20112220 + 0x40));
    if (0 < iVar6) {
      iStack_2a4 = param_2 + -1;
    }
    if (iRam20112220 == 0) {
      return 0;
    }
  }
  iVar6 = *(int *)(iRam20112220 + 0x2c);
  if (iVar6 == 0) {
    return 0;
  }
  if (*(int *)(iRam20112220 + 0x4c) == 0) {
    return 0;
  }
  (**(code **)(iVar6 + 0x38))(iVar6,iStack_2a4);
  iVar6 = func_0x0c595db0(**(undefined4 **)(iRam20112220 + 0x4c));
  if (iVar6 == 0) {
    return 0;
  }
  cVar2 = *(char *)(iVar6 + 4);
  if (cVar2 == '\0') {
    return 0;
  }
  func_0x0c596e18(auStack_228,0,0x80);
  func_0x0c596e18(auStack_1a8,0,0x80);
  func_0x0c596e18(auStack_128,0,0x80);
  func_0x0c596e18(&uStack_a8,0,0x80);
  cVar1 = *(char *)(iVar6 + 0x10);
  FUN_0ca46938(auStack_228,0x80,0x2cbe8de4,iVar6 + 0x12);
  iVar5 = *(int *)(iVar6 + 0x94);
  if (iVar5 == 0) {
    iVar5 = 0x2ccef414;
  }
  FUN_0ca46938(auStack_1a8,0x80,0x2cbe8de4,iVar5);
  FUN_0ca46938(auStack_128,0x80,0x2cbe8de4,iVar6 + 0x118);
  FUN_0ca46938(&uStack_a8,0x80,0x2cbe8de4,iVar6 + 0x198);
  iVar6 = func_0x0c595fc8(0x2cde74e0,param_1);
  func_0x0c596460();
  if (iVar6 == 0) {
    FUN_0ca4ef40(3,0,0x2cc958fc,0x2cc946f0,0x2cde73d4);
  }
  else {
    if (*(int *)(iVar6 + 200) != 0) {
      func_0x0c597748();
      *(undefined4 *)(iVar6 + 200) = 0;
    }
    if (*(int *)(iVar6 + 0x34) == 0) {
      uVar7 = FUN_0c87f110(iVar6);
      *(undefined1 *)(iVar6 + 0x38) = 0;
      *(undefined4 *)(iVar6 + 0x34) = uVar7;
LAB_0c7dff48:
      FUN_0ca46938(iVar6 + 0x39,0x80,0x2cbe8de4,auStack_1a8);
      FUN_0c87f12c(*(undefined4 *)(iVar6 + 0x34),iVar6 + 0x39);
      *(undefined1 *)(iVar6 + 0x38) = 1;
    }
    else if ((*(char *)(iVar6 + 0x38) == '\0') ||
            (iVar5 = func_0x0c597140(iVar6 + 0x39,auStack_1a8), iVar5 != 0)) goto LAB_0c7dff48;
    if (*(int *)(iVar6 + 0xbc) == 0) {
      uVar7 = FUN_0c89d658(iVar6);
      *(undefined4 *)(iVar6 + 0xbc) = uVar7;
      func_0x0c597388();
      uVar10 = *(undefined4 *)(iVar6 + 0xbc);
      uVar7 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(uVar10,uVar7,0);
      func_0x0c5966a0(*(undefined4 *)(iVar6 + 0xbc),0xffffff,0);
      func_0x0c5964c0(*(undefined4 *)(iVar6 + 0xbc),0xe4);
      func_0x0c596ca0(*(undefined4 *)(iVar6 + 0xbc),3);
      cVar3 = cVar2;
    }
    else {
      cVar3 = '\0';
    }
    if (*(int *)(iVar6 + 0xc0) == 0) {
      uVar7 = FUN_0c89d658(iVar6);
      *(undefined4 *)(iVar6 + 0xc0) = uVar7;
      func_0x0c597388();
      uVar10 = *(undefined4 *)(iVar6 + 0xc0);
      uVar7 = FUN_0c909348(0x20119ea8);
      func_0x0c595d58(uVar10,uVar7,0);
      func_0x0c5966a0(*(undefined4 *)(iVar6 + 0xc0),0xaaaaaa,0);
      cVar4 = cVar2;
    }
    else {
      cVar4 = '\0';
    }
    if (*(int *)(iVar6 + 0xc4) == 0) {
      uVar7 = FUN_0c89d658(iVar6);
      *(undefined4 *)(iVar6 + 0xc4) = uVar7;
      func_0x0c597388();
      uVar10 = *(undefined4 *)(iVar6 + 0xc4);
      uVar7 = FUN_0c909348(0x20119ea8);
      func_0x0c595d58(uVar10,uVar7,0);
      func_0x0c5966a0(*(undefined4 *)(iVar6 + 0xc4),0xaaaaaa,0);
      cVar9 = cVar2;
    }
    else {
      cVar9 = '\0';
    }
    uVar7 = *(undefined4 *)(iVar6 + 0xbc);
    iVar5 = func_0x0c5971a8(uVar7);
    if ((iVar5 == 0) || (iVar5 = func_0x0c597140(iVar5,auStack_128), iVar5 != 0)) {
      func_0x0c595c20(uVar7,auStack_128);
      cVar3 = cVar2;
    }
    uVar7 = *(undefined4 *)(iVar6 + 0xc0);
    iVar5 = func_0x0c5971a8(uVar7);
    if ((iVar5 == 0) || (iVar5 = func_0x0c597140(iVar5,auStack_228), iVar5 != 0)) {
      func_0x0c595c20(uVar7,auStack_228);
      cVar4 = cVar2;
    }
    uVar7 = *(undefined4 *)(iVar6 + 0xc4);
    iVar5 = func_0x0c5971a8(uVar7);
    if ((iVar5 == 0) || (iVar5 = func_0x0c597140(iVar5,&uStack_a8), iVar5 != 0)) {
      func_0x0c595c20(uVar7,&uStack_a8);
      cVar9 = cVar2;
    }
    func_0x0c5964c0(*(undefined4 *)(iVar6 + 0xc0),0x200007d1);
    func_0x0c5964c0(*(undefined4 *)(iVar6 + 0xc4),0x200007d1);
    func_0x0c5975c0(iVar6,0xc,0);
    func_0x0c595bc8(iVar6,0xc,0);
    func_0x0c597250(aiStack_28c);
    bStack_230 = bStack_230 & 0xf8;
    uStack_234 = 0;
    uStack_254 = 0;
    uStack_252 = 0;
    uStack_260 = FUN_0c909348(0x20119ea8);
    uStack_232 = 1;
    func_0x0c596f78(aiStack_294,auStack_228,uStack_260,uStack_244,uStack_248,0x1fffffff,0);
    iVar5 = aiStack_294[0];
    func_0x0c597250(aiStack_28c);
    bStack_230 = bStack_230 & 0xf8;
    uStack_234 = 0;
    uStack_254 = 0;
    uStack_252 = 0;
    uStack_260 = FUN_0c909348(0x20119ea8);
    uStack_232 = 1;
    func_0x0c596f78(aiStack_294,&uStack_a8,uStack_260,uStack_244,uStack_248,0x1fffffff,0);
    if (iVar5 + 8 + aiStack_294[0] < 0xe5) {
      func_0x0c597290(*(undefined4 *)(iVar6 + 0xbc),1,0x4c,0);
      func_0x0c596670(iVar6,0x70);
      func_0x0c596568(iVar6,0xc,0);
      func_0x0c595d88(iVar6,0xc,0);
      func_0x0c597290(*(undefined4 *)(iVar6 + 0xc0),4,0x4c,0);
      func_0x0c596ac8(*(undefined4 *)(iVar6 + 0xc4),*(undefined4 *)(iVar6 + 0xc0),0x15,8,0);
      func_0x0c595b38(*(undefined4 *)(iVar6 + 0xc4),1,0);
    }
    else {
      func_0x0c596670(iVar6,0x8e);
      func_0x0c596568(iVar6,8,0);
      func_0x0c595d88(iVar6,8,0);
      func_0x0c5964c0(*(undefined4 *)(iVar6 + 0xc0),0xe4);
      func_0x0c596ca0(*(undefined4 *)(iVar6 + 0xc0),3);
      func_0x0c597290(*(undefined4 *)(iVar6 + 0xbc),1,0x4c,2);
      func_0x0c597290(*(undefined4 *)(iVar6 + 0xc4),4,0x4c,0);
      func_0x0c595b38(*(undefined4 *)(iVar6 + 0xc4),1,0);
      func_0x0c596ac8(*(undefined4 *)(iVar6 + 0xc0),*(undefined4 *)(iVar6 + 0xc4),10,0,0xfffffffe);
    }
    func_0x0c597290(*(undefined4 *)(iVar6 + 0x34),7,0);
    aiStack_294[0] = CONCAT13(aiStack_294[0]._3_1_,0x222222);
    func_0x0c5964d0(iVar6,aiStack_294[0],0);
    func_0x0c596f60(iVar6,0xff,0);
    func_0x0c5964c0(iVar6,0x148);
    func_0x0c597238(iVar6,0x20,0);
    if (cVar3 != '\0') {
      FUN_0c89d674(*(undefined4 *)(iVar6 + 0xbc));
    }
    if (cVar4 != '\0') {
      FUN_0c89d674(*(undefined4 *)(iVar6 + 0xc0));
    }
    if (cVar9 != '\0') {
      FUN_0c89d674(*(undefined4 *)(iVar6 + 0xc4));
    }
  }
  if ((((cVar1 == '\0') && (iRam20112220 != 0)) &&
      (*(undefined4 **)(iRam20112220 + 0x40) != (undefined4 *)0x0)) &&
     (iVar5 = func_0x0c596428(**(undefined4 **)(iRam20112220 + 0x40)), 0 < iVar5)) {
    if (*(int *)(iVar6 + 0xcc) == 0) {
      uVar7 = func_0x0c5965a8(iVar6);
      *(undefined4 *)(iVar6 + 0xcc) = uVar7;
      func_0x0c5963e8(uVar7,0x2cca3b38);
    }
    iVar5 = *(int *)(iVar6 + 0xbc);
    if (iVar5 == 0) goto LAB_0c7dff08;
    iVar8 = 0x200007d1;
  }
  else {
    if (*(int *)(iVar6 + 0xcc) == 0) {
      iVar5 = *(int *)(iVar6 + 0xbc);
    }
    else {
      func_0x0c597748();
      iVar5 = *(int *)(iVar6 + 0xbc);
      *(undefined4 *)(iVar6 + 0xcc) = 0;
    }
    if (iVar5 == 0) goto LAB_0c7dff08;
    iVar8 = 0xe4;
  }
  aiStack_28c[0] = func_0x0c596100(iVar5,0,1);
  if (aiStack_28c[0] != iVar8) {
    func_0x0c5964c0(*(undefined4 *)(iVar6 + 0xbc),iVar8);
    FUN_0c89d674(*(undefined4 *)(iVar6 + 0xbc));
  }
  if ((*(int *)(iVar6 + 0xcc) != 0) && (*(int *)(iVar6 + 0xbc) != 0)) {
    func_0x0c5974f0();
    func_0x0c596ac8(*(undefined4 *)(iVar6 + 0xcc),*(undefined4 *)(iVar6 + 0xbc),0x13,0,0);
  }
LAB_0c7dff08:
  func_0x0c595e50(iVar6,0xc7df2ed,7,iStack_2a4);
  return iVar6;
}


