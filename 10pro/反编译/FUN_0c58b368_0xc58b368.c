// FUN_0c58b368 @ 0xc58b368  (thumb)

void FUN_0c58b368(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_2c;
  
  if (param_1 != 0) {
    if (*(int *)(iRam2011e6d8 + 0xc) == 0) {
      uVar3 = FUN_0c58b21c(*(undefined4 *)(iRam2011e6d8 + 8));
      iVar5 = iRam2011e6d8;
      uVar7 = FUN_0c98a9e0();
      *(undefined4 *)(iVar5 + 0x1c) = uVar7;
      cli_parse_options(uVar3,*(undefined4 *)(iRam2011e6d8 + 0x1c));
      func_0x0c4c8960(*(undefined4 *)(iRam2011e6d8 + 0x1c),0x80000);
      func_0x0c4c83f0(*(undefined4 *)(iRam2011e6d8 + 0x1c),&UNK_0c626205,0x1d,0);
      uVar3 = FUN_0c98e00c(*(undefined4 *)(iRam2011e6d8 + 0x1c),0xff2750,1);
      FUN_0c98e144(*(undefined4 *)(iRam2011e6d8 + 0x1c),uVar3,1);
      iVar5 = iRam2011e6d8;
      *(undefined4 *)(*(int *)(iRam2011e6d8 + 0x1c) + 0x18) = uVar3;
      func_0x0c4c8960(*(undefined4 *)(iVar5 + 0xc),1);
      func_0x0c4c8960(*(undefined4 *)(iRam2011e6d8 + 0x1c),1);
      iVar6 = *(int *)(iRam2011e6d8 + 0x20);
      iVar5 = iRam2011e6d8;
    }
    else {
      iVar6 = *(int *)(iRam2011e6d8 + 0x20);
      iVar5 = iRam2011e6d8;
    }
    if (iVar6 == 0) {
      iRam2011e6d8 = iVar5;
      uVar3 = func_0x0c4c8f30(*(undefined4 *)(iVar5 + 8));
      iVar6 = iRam2011e6d8;
      *(undefined4 *)(iVar5 + 0x20) = uVar3;
      uVar7 = *(undefined4 *)(iVar6 + 0x20);
      uVar3 = Keyboard(0x2010ce5c);
      func_0x0c4c8e78(uVar7,uVar3,0);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x990000);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0x9999);
      func_0x0c4c8a70(*(undefined4 *)(iRam2011e6d8 + 0x20),uStack_2c,0);
      func_0x0c4c9188(*(undefined4 *)(iRam2011e6d8 + 0x20),1,10,0x123);
      func_0x0c4c8960(*(undefined4 *)(iRam2011e6d8 + 0x20),1);
      iVar6 = *(int *)(iRam2011e6d8 + 0x18);
      iVar5 = iRam2011e6d8;
    }
    else {
      iVar6 = *(int *)(iVar5 + 0x18);
    }
    iRam2011e6d8 = iVar5;
    if (iVar6 == 0) {
      uVar3 = func_0x0c4c94c0(*(undefined4 *)(iVar5 + 8));
      iVar6 = iRam2011e6d8;
      *(undefined4 *)(iVar5 + 0x18) = uVar3;
      uVar7 = *(undefined4 *)(iVar6 + 0x18);
      uVar3 = Keyboard(0x2010d0fc);
      func_0x0c4c90d8(uVar7,uVar3,0xffffff,0x2cbbd668,0);
      uVar7 = *(undefined4 *)(iRam2011e6d8 + 0x18);
      uVar3 = Keyboard(0x2010cf10);
      func_0x0c4c90d8(uVar7,uVar3,0xffffff,0x2cb417c4,0x2cbdfc00);
      func_0x0c4c9188(*(undefined4 *)(iRam2011e6d8 + 0x18),1,6,0xce);
      func_0x0c4c8960(*(undefined4 *)(iRam2011e6d8 + 0x18),1);
      iVar5 = FUN_0c3fb858();
      if ((iVar5 == 9) || (iVar5 == 0x12)) {
        func_0x0c4c9188(*(undefined4 *)(iRam2011e6d8 + 0x18),3,0xfffffffa,0xce);
      }
    }
    puRam2011e6d4 = (undefined4 *)func_0x0c4c7a40(0xc);
    if (puRam2011e6d4 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cbe1374,0x2cbe1664,0x2cd3bc78);
    }
    else {
      func_0x0c4c9520(puRam2011e6d4,0,0xc);
      puVar1 = puRam2011e6d4;
      uVar3 = FUN_0c408514(param_1);
      puVar2 = puRam2011e6d4;
      *puVar1 = uVar3;
      uVar7 = *puVar2;
      uVar3 = FUN_0c125c38(0x2cbe1394);
      FUN_0c408560(uVar7,0x2cbe13a4,uVar3,0,0,0,0);
      func_0x0c4c83f0(*puRam2011e6d4,&UNK_0c64ab4d,7,6);
      puVar1 = puRam2011e6d4;
      uVar3 = FUN_0c408514(param_1);
      puVar1[1] = uVar3;
      uVar7 = puRam2011e6d4[1];
      uVar3 = FUN_0c125c38(0x2cbe13d0);
      FUN_0c408560(uVar7,0x2cbe13e4,uVar3,0,0,0,0);
      func_0x0c4c83f0(puRam2011e6d4[1],&UNK_0c64ab4d,7,0);
      puVar1 = puRam2011e6d4;
      uVar3 = FUN_0c408514(param_1);
      puVar2 = puRam2011e6d4;
      puVar1[2] = uVar3;
      uVar7 = puVar2[2];
      uVar3 = FUN_0c125c38(0x2cbe140c);
      FUN_0c408560(uVar7,0x2cbe141c,uVar3,0,0,0,0);
      func_0x0c4c83f0(puRam2011e6d4[2],&UNK_0c64ab4d,7,2);
    }
    pcVar4 = (char *)FUN_0c5880f4();
    iVar5 = FUN_0c5fa47c(0x2011e6b0);
    if ((*pcVar4 == '\x01') && (0 < iVar5)) {
      func_0x0c4c8ef0(*puRam2011e6d4,*(undefined4 *)(iRam2011e6d8 + 8),0xe,0,8);
      func_0x0c4c8ef0(puRam2011e6d4[1],*puRam2011e6d4,0xe,0,8);
    }
    else {
      func_0x0c4c8960(*puRam2011e6d4,1);
      func_0x0c4c8ef0(puRam2011e6d4[1],*(undefined4 *)(iRam2011e6d8 + 8),0xe,0,8);
    }
    func_0x0c4c8ef0(puRam2011e6d4[2],puRam2011e6d4[1],0xe,0,8);
    FUN_0c408ce0(*puRam2011e6d4,1);
    FUN_0c408ce0(puRam2011e6d4[1],1);
    FUN_0c408ce0(puRam2011e6d4[2],1);
    FUN_0c566870();
    return;
  }
  return;
}


