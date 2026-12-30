// FUN_0c4e32e8 @ 0xc4e32e8  (thumb)

int FUN_0c4e32e8(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined1 uStack_1ed;
  float fStack_1ec;
  char acStack_1e8 [8];
  undefined1 auStack_1e0 [32];
  undefined1 auStack_1c0 [4];
  undefined4 uStack_1bc;
  uint uStack_1b8;
  uint uStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  uint uStack_188;
  int iStack_184;
  int iStack_180;
  undefined4 uStack_168;
  int iStack_164;
  char cStack_160;
  undefined4 uStack_15c;
  char cStack_157;
  undefined1 auStack_150 [40];
  undefined1 auStack_128 [128];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined2 uStack_9c;
  
  iVar3 = FUN_0c4e1a24();
  iVar9 = param_3;
  if (iVar3 != 0) {
    iVar9 = param_3 + -1;
  }
  func_0x0c4c8980(&uStack_168,0,0x40);
  iVar3 = FUN_0c4e1d60(iVar9,&uStack_168,1);
  if (iVar3 < 0) {
    FUN_0c130d20(4,0x2cbb0318,0x2cbb0238,0x2cd2abf4,param_3);
    return 0;
  }
  bVar2 = uStack_168._3_1_;
  uVar8 = (uint)uStack_168._3_1_;
  if (uVar8 == 0xfd) {
    uVar5 = FUN_0c4cddbc(iStack_164);
    puVar4 = auStack_150;
    func_0x0c4c8980(auStack_128,0,0x80);
LAB_0c4e3376:
    FUN_0c130ab8(auStack_128,puVar4,0x80);
    cVar1 = cStack_160;
  }
  else {
    if (uVar8 - 1 < 10) {
      puVar4 = (undefined1 *)FUN_0c4cc2c4(uVar8,0);
      func_0x0c4c9520(&uStack_a8,0,4);
      uStack_a8._0_2_ = CONCAT11(bVar2,(undefined1)uStack_a8);
      uVar5 = FUN_0c4cc270(&uStack_a8);
    }
    else {
      func_0x0c4c9520(&uStack_a8,0,0x10);
      uVar5 = FUN_0c4cde84(iStack_164);
      func_0x0c4c89d0(&uStack_a8,uVar5,0x10);
      puVar4 = (undefined1 *)FUN_0c125c38(uStack_a4);
      uVar5 = FUN_0c4ce424(uStack_a8,0x40);
    }
    func_0x0c4c8980(auStack_128,0,0x80);
    if (puVar4 != (undefined1 *)0x0) goto LAB_0c4e3376;
    FUN_0c130ab8(auStack_128,0x2cbe2a88,5);
    cVar1 = cStack_160;
  }
  func_0x0c4c8980(auStack_1e0,0,0x20);
  uVar6 = FUN_0c4e1e08(iStack_164);
  fStack_1ec = (float)(uStack_168 & 0xffffff);
  uStack_1ed = 0;
  uVar6 = adv_fast_interval1_max(uVar6,&fStack_1ec,&uStack_1ed,iStack_164);
  uVar10 = FUN_0c67ddfc(fStack_1ec);
  FUN_0c12a8bc(auStack_1e0,0x20,uVar6,uStack_1ed,uVar10);
  if (iStack_164 == 0x32b) {
    uVar7 = uStack_168 & 0xffffff;
    uStack_194 = 0;
    uStack_190 = 0;
    uVar8 = (uVar7 % 0xe10) / 0x3c;
    uStack_18c = 0;
    uStack_188 = uStack_188 & 0xffff0000;
    uVar6 = FUN_0c125c54(uRam2cd27718,uRam2cd2771c,uVar7 / 0xe10);
    FUN_0c12a8bc(&uStack_194,0xe,uVar6,uVar7 / 0xe10,uVar10);
    uStack_a8 = 0;
    uStack_a4 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    uVar6 = FUN_0c125c54(uRam2cd27710,uRam2cd27714,uVar8);
    FUN_0c12a8bc(&uStack_a8,0xe,uVar6,uVar8);
    if (uVar7 < 0xe10) {
      FUN_0c12a8bc(auStack_1e0,0x20,0x2cb417c4,&uStack_a8);
    }
    else {
      FUN_0c12a8bc(auStack_1e0,0x20,0x2cb446b0,&uStack_194,&uStack_a8);
    }
  }
  func_0x0c4c8980(&uStack_a8,0,0x80);
  func_0x0c4c8980(auStack_1c0,0,0x2c);
  FUN_0c4bb168(uStack_15c,0,(int)cStack_157,auStack_1c0);
  func_0x0c4c8980(&uStack_194,0,0x2c);
  uVar10 = FUN_0c131664(0);
  FUN_0c4bb168((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)cStack_157,&uStack_194);
  if (((uStack_1b4 == uStack_188) && (iStack_1b0 == iStack_184)) && (iStack_1ac == iStack_180)) {
    readjust_scroll(acStack_1e8,10);
    if (acStack_1e8[0] == '\x01') {
      uVar8 = uStack_1b8 & 0xff;
      if (uVar8 - 1 < 0xc) {
        if (uVar8 != 0xc) goto LAB_0c4e371a;
LAB_0c4e369e:
        iVar3 = FUN_0c3fb834();
        if (iVar3 == 0) {
          uVar6 = 0x2cbbb104;
LAB_0c4e3778:
          uVar6 = FUN_0c125c38(uVar6);
          FUN_0c12a8bc(&uStack_a8,0x7f,uVar6,uVar8,uStack_1bc);
          goto LAB_0c4e346c;
        }
        uVar6 = 0x2cbbb104;
      }
      else {
        if (uVar8 - 0xd < 0xb) {
          uVar8 = uVar8 - 0xc & 0xff;
          goto LAB_0c4e369e;
        }
        uVar8 = 0xc;
LAB_0c4e371a:
        iVar3 = FUN_0c3fb834();
        if (iVar3 == 0) {
          uVar6 = 0x2cbbb0f4;
          goto LAB_0c4e3778;
        }
        uVar6 = 0x2cbbb0f4;
      }
      uVar6 = FUN_0c125c38(uVar6);
      FUN_0c12a8bc(&uStack_a8,0x7f,uVar6,uStack_1bc,uVar8);
    }
    else {
      iVar3 = FUN_0c3fb834();
      if (iVar3 == 0) {
        uVar6 = FUN_0c125c38(0x2cbbb114);
        FUN_0c12a8bc(&uStack_a8,0x7f,uVar6,uStack_1b8,uStack_1bc);
      }
      else {
        uVar6 = FUN_0c125c38(0x2cbbb114);
        FUN_0c12a8bc(&uStack_a8,0x7f,uVar6,uStack_1bc,uStack_1b8);
      }
    }
  }
  else {
    uVar6 = FUN_0c125c38(0x2cbbb128);
    FUN_0c12a8bc(&uStack_a8,0x7f,uVar6,iStack_1b0,uStack_1b4);
  }
LAB_0c4e346c:
  if (iStack_164 == 0x32b) {
    uVar6 = FUN_0c125c38(0x2cbb03c8);
    FUN_0c130ab8(auStack_128,uVar6,0x80);
  }
  if (param_2 != 0) {
    FUN_0c4e2dac(param_2,uVar5,auStack_128,auStack_1e0,&uStack_a8);
    func_0x0c4c9570(param_2,&UNK_0c5a2831);
    goto LAB_0c4e3492;
  }
  param_2 = func_0x0c4c91f8(0x2cd2ac98,param_1);
  func_0x0c4c7d40(param_2,0);
  FUN_0c4e2dac(param_2,uVar5,auStack_128,auStack_1e0,&uStack_a8);
  if (cVar1 == '\0') {
    iVar3 = FUN_0c4e1a24();
    if ((iVar3 != 0) && (*(int *)(param_2 + 0x48) == 0)) {
      uVar5 = func_0x0c4c8d58(param_2,0);
      *(undefined4 *)(param_2 + 0x48) = uVar5;
      func_0x0c4c7fa0(uVar5,0x2cbbb13c);
      if (*(int *)(param_2 + 0x38) != 0) {
        func_0x0c4c8420(*(int *)(param_2 + 0x38),0xa0);
        func_0x0c4c8ef0(*(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x38),0x13,8,0);
        FUN_0c9a66d8(*(undefined4 *)(param_2 + 0x38));
      }
      goto LAB_0c4e3492;
    }
    iVar3 = FUN_0c4e1a24();
    if (iVar3 != 0) goto LAB_0c4e3492;
  }
  iVar3 = *(int *)(param_2 + 0x48);
  if (iVar3 != 0) {
    if (*(int *)(param_2 + 0x38) != 0) {
      func_0x0c4c8420(*(int *)(param_2 + 0x38),0xe4);
      FUN_0c9a66d8(*(undefined4 *)(param_2 + 0x38));
      iVar3 = *(int *)(param_2 + 0x48);
      if (iVar3 == 0) goto LAB_0c4e3492;
    }
    func_0x0c4c8de8(iVar3);
    *(undefined4 *)(param_2 + 0x48) = 0;
  }
LAB_0c4e3492:
  func_0x0c4c83f0(param_2,&UNK_0c5a2831,7,iVar9);
  return param_2;
}


