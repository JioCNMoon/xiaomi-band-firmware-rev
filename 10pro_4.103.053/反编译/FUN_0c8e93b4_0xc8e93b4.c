// FUN_0c8e93b4 @ 0xc8e93b4  (thumb)

undefined4 FUN_0c8e93b4(undefined4 param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  int iStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined1 auStack_250 [280];
  undefined1 auStack_138 [284];
  
  func_0x0c596e18(&uStack_27c,0,0x2c);
  func_0x0c596e18(auStack_250,0,0x118);
  func_0x0c596e18(auStack_138,0,0x118);
  iVar4 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar4 != 5) {
    FUN_0c19fc20(param_1,0xffffffff,0x2cccdb64);
    return 0;
  }
  FUN_0c19e420(param_1,0xffffffff,0x2cccdb78);
  iVar4 = FUN_0c19d6c0(param_1,0xffffffff);
  if (0 < iVar4) {
    uVar3 = FUN_0c19dc40(param_1,0xffffffff,0);
    uStack_278 = CONCAT22(uVar3,(undefined2)uStack_278);
  }
  FUN_0c19d3c4(param_1,0xfffffffe);
  FUN_0c19e420(param_1,0xffffffff,0x2cc13678);
  iVar4 = FUN_0c19d6c0(param_1,0xffffffff);
  if (0 < iVar4) {
    iStack_26c = FUN_0c19dd60(param_1,0xffffffff,0);
  }
  FUN_0c19d3c4(param_1,0xfffffffe);
  FUN_0c19e420(param_1,0xffffffff,0x2cc6e0f4);
  iVar4 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar4 < 1) {
    uVar2 = 9;
  }
  else {
    uVar2 = FUN_0c19dc40(param_1,0xffffffff,0);
  }
  uStack_274 = CONCAT31(uStack_274._1_3_,uVar2);
  FUN_0c19d3c4(param_1,0xfffffffe);
  FUN_0c19e420(param_1,0xffffffff,0x2cc2bd88);
  iVar4 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar4 < 1) {
    uVar8 = 0;
  }
  else {
    uVar8 = FUN_0c19dc40(param_1,0xffffffff,0);
  }
  FUN_0c19d3c4(param_1,0xfffffffe);
  FUN_0c19e420(param_1,0xffffffff,0x2cc0cb0c);
  iVar4 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar4 < 1) {
    FUN_0c19d3c4(param_1,0xfffffffe);
LAB_0c8e94e0:
    uVar2 = 1;
    uVar1 = uVar2;
    if (uStack_278._2_2_ == 0xff) goto LAB_0c8e95de;
LAB_0c8e94ec:
    if (iStack_26c != 0) {
      if (uStack_278._2_2_ != 0) {
        if (uStack_278._2_2_ != 0x42) {
          if (uStack_278._2_2_ != 0xf) {
            if (uStack_278._2_2_ == 0x16) goto LAB_0c8e961a;
            goto LAB_0c8e9500;
          }
          goto LAB_0c8e968c;
        }
        goto LAB_0c8e966e;
      }
      goto LAB_0c8e94f8;
    }
    if (uStack_278._2_2_ == 0x42) {
LAB_0c8e966e:
      iStack_26c = 0x2ccca8a4;
      goto LAB_0c8e94f8;
    }
    if (uStack_278._2_2_ == 0xf) {
LAB_0c8e968c:
      puVar5 = (undefined4 *)FUN_0ca57fd4(0x124);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e96c4;
      uVar7 = func_0x0c595e30(puVar5 + 2,auStack_250,0x118);
      *puVar5 = uVar8;
      puVar5[1] = uVar7;
      *(undefined1 *)(puVar5 + 0x48) = uVar2;
      iVar4 = func_0x0c596d60(0xc8e9349,puVar5);
joined_r0x0c8e96be:
      if (iVar4 == 1) {
        return 0;
      }
      goto LAB_0c8e958e;
    }
    if (uStack_278._2_2_ == 0x16) {
LAB_0c8e961a:
      puVar5 = (undefined4 *)FUN_0ca57fd4(0x244);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e96c4;
      func_0x0c595e30(puVar5 + 4,auStack_250,0x118);
      uVar7 = func_0x0c595e30(puVar5 + 0x4a,auStack_138,0x118);
      puVar5[2] = puVar5 + 4;
      puVar5[3] = uVar7;
      puVar5[1] = uVar8;
      *(undefined1 *)(puVar5 + 0x90) = uVar2;
      *(undefined2 *)puVar5 = 0x16;
      iVar4 = func_0x0c596d60(0xc8e92dd,puVar5);
      goto joined_r0x0c8e96be;
    }
    if (uStack_278._2_2_ == 0) {
      FUN_0c19fbac(param_1,0x2ccd0b08);
      return 0;
    }
  }
  else {
    iVar4 = FUN_0c8e3f90(param_1,0xffffffff);
    FUN_0c19d3c4(param_1,0xfffffffe);
    if (iVar4 == 0) goto LAB_0c8e94e0;
    FUN_0c8fd92c(iVar4,&uStack_27c,auStack_250,auStack_138);
    uVar2 = 0;
    uVar1 = 0;
    if (uStack_278._2_2_ != 0xff) goto LAB_0c8e94ec;
LAB_0c8e95de:
    uVar2 = uVar1;
    if (iStack_26c == 0) {
      FUN_0c19fbac(param_1,0x2ccd0ad4);
      return 0;
    }
LAB_0c8e94f8:
    uStack_278 = uStack_278 & 0xffff;
    uStack_274 = CONCAT31(uStack_274._1_3_,9);
  }
LAB_0c8e9500:
  puVar5 = (undefined4 *)FUN_0ca57fd4(0x260);
  if (puVar5 == (undefined4 *)0x0) {
LAB_0c8e96c4:
    FUN_0c19fbac(param_1,0x2cccf438);
    return 0;
  }
  iVar4 = iStack_26c;
  if ((iStack_26c != 0) && (iVar4 = FUN_0ca4e878(iStack_26c), iVar4 == 0)) {
    FUN_0ca57f88(puVar5);
    FUN_0c19fbac(param_1,0x2cccf438);
    return 0;
  }
  *puVar5 = uStack_27c;
  puVar5[1] = uStack_278;
  puVar5[2] = uStack_274;
  puVar5[3] = uStack_270;
  puVar5[4] = iStack_26c;
  puVar5[5] = uStack_268;
  puVar5[6] = uStack_264;
  puVar5[7] = uStack_260;
  puVar5[8] = uStack_25c;
  puVar5[9] = uStack_258;
  puVar5[10] = uStack_254;
  puVar5[4] = iVar4;
  func_0x0c595e30(puVar5 + 0xb,auStack_250,0x118);
  uVar8 = func_0x0c595e30(puVar5 + 0x51,auStack_138,0x118);
  *(undefined1 *)(puVar5 + 0x97) = uVar2;
  if (puVar5[6] != 0) {
    puVar5[6] = puVar5 + 0xb;
  }
  if (puVar5[9] != 0) {
    puVar5[9] = uVar8;
  }
  iVar6 = func_0x0c596d60(0xc8e9245,puVar5);
  if (iVar6 == 1) {
    return 0;
  }
  FUN_0ca57f88(iVar4);
LAB_0c8e958e:
  FUN_0ca57f88(puVar5);
  FUN_0c19fbac(param_1,0x2ccd0af0);
  return 0;
}


