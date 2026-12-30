// FUN_0c42a44c @ 0xc42a44c  (thumb)

void FUN_0c42a44c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint auStack_68 [17];
  
  uRam2010ed9c = *(undefined4 *)(param_1 + 0x2c);
  uRam2010ed68 = FUN_0c9b2a54(0x2cb9406c);
  FUN_0c9b2b6c(uRam2010ed68,0);
  FUN_0c9b2e74(uRam2010ed68,2);
  FUN_0c9b2cbc(uRam2010ed68,1);
  FUN_0c9b2d10(uRam2010ed68,1);
  backIn(&UNK_0c4ea2b9);
  uRam2010edcc = param_2;
  func_0x0c4c8090(param_2);
  func_0x0c4c80a0(param_2,0x18,0);
  uVar1 = func_0x0c4c81e0(param_2,0);
  chartDataSetsParse();
  func_0x0c4c8960(uVar1,0x10);
  func_0x0c4c8628(uVar1,0x150,0x200007d1);
  func_0x0c4c9188(uVar1,2,0);
  uVar2 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(uVar2,0x2cb93a70);
  func_0x0c4c8628(uVar2,0x50);
  func_0x0c4c81b8(uVar2,0x8f);
  func_0x0c4c9188(uVar2,2,0,0x18);
  puRam2010ed6c = param_3;
  uVar3 = func_0x0c4c81e0(uVar1,0);
  if (cRam2010ed58 == '\0') {
    func_0x0c4c9398(0x2010ed4c);
    func_0x0c4c90b8(0x2010ed4c,0);
    func_0x0c4c7e40(0x2010ed4c,0);
    func_0x0c4c9028(0x2010ed4c,0);
    func_0x0c4c8e38(0x2010ed4c,0);
    func_0x0c4c7cd0(0x2010ed4c,0);
    func_0x0c4c7cc0(0x2010ed4c,0);
    func_0x0c4c79d0(0x2010ed4c,0);
    func_0x0c4c8ca0(0x2010ed4c,0);
    func_0x0c4c7a80(0x2010ed4c,0);
    cRam2010ed58 = '\x01';
  }
  func_0x0c4c89f0(uVar3,0x2010ed4c,0);
  func_0x0c4c91b0(uVar3,0x10);
  func_0x0c4c8628(uVar3,0x144,0x200007d1);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x18);
  if (param_3 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1de30,0x2cb93b30);
  }
  else {
    uVar2 = FUN_0c429a10(uVar3,param_3);
    uVar4 = func_0x0c4c8f30(uVar3);
    func_0x0c4c8bf8(uVar4,0);
    func_0x0c4c8628(uVar4,0x144,0x200007d1);
    FUN_0c3ff898(uVar4,0x2010cf28,0xff,0);
    func_0x0c4c8a70(uVar4,0xffffff,0);
    if (*(char *)*param_3 == '\0') {
      uVar6 = FUN_0c125c38(0x2cb9391c);
      func_0x0c4c9490(uVar4,uVar6);
    }
    else {
      func_0x0c4c9490(uVar4);
    }
    func_0x0c4c8ef0(uVar4,uVar2,0xe,0,8);
    func_0x0c4c8090(uVar4);
    func_0x0c4c8830(uVar4,2,0);
    func_0x0c4c8090(uVar3);
    iVar5 = func_0x0c4c79b0(uVar4);
    if (0x30 < iVar5) {
      func_0x0c4c8830(uVar4,1,0);
    }
    uVar2 = uVar4;
    if (((char *)param_3[2] != (char *)0x0) && (*(char *)param_3[2] != '\0')) {
      uVar2 = func_0x0c4c8d58(uVar3,0);
      func_0x0c4c7fa0(uVar2,0x2cb93704);
      auStack_68[0] = func_0x0c4c9448(uVar3,0,0x27);
      uVar6 = 0x10;
      func_0x0c4c8ef0(uVar2,uVar4);
      uVar4 = func_0x0c4c8f30(uVar3);
      FUN_0c3ff898(uVar4,0x2010cef8,0x66,0,uVar6);
      func_0x0c4c9490(uVar4,param_3[2]);
      func_0x0c4c8bf8(uVar4,1);
      func_0x0c4c8628(uVar4,0x122,0x25);
      auStack_68[0] = func_0x0c4c9448(uVar3,0,0x27);
      func_0x0c4c8ef0(uVar4,uVar2);
    }
    if (((char *)param_3[1] != (char *)0x0) && (*(char *)param_3[1] != '\0')) {
      uVar4 = func_0x0c4c8d58(uVar3,0);
      func_0x0c4c7fa0(uVar4,0x2cb9374c);
      auStack_68[0] = func_0x0c4c9448(uVar3,0,0x27);
      if ((auStack_68[0] & 0xff) == 1) {
        if (*(char *)param_3[2] == '\0') {
          func_0x0c4c8ef0(uVar4,uVar2,0xf,0,0x10);
        }
        else {
          func_0x0c4c8ef0(uVar4,uVar2,0xf,0,0xb);
        }
      }
      else if (*(char *)param_3[2] == '\0') {
        func_0x0c4c8ef0(uVar4,uVar2,0xd,0,0x10);
      }
      else {
        func_0x0c4c8ef0(uVar4,uVar2,0xd,0,0xb);
      }
      uVar2 = func_0x0c4c8f30(uVar3);
      FUN_0c3ff898(uVar2,0x2010cef8,0x66,0);
      func_0x0c4c9490(uVar2,param_3[1]);
      func_0x0c4c8bf8(uVar2,1);
      func_0x0c4c8628(uVar2,0x122,0x25);
      auStack_68[0] = func_0x0c4c9448(uVar3,0,0x27);
      func_0x0c4c8ef0(uVar2,uVar4);
      func_0x0c4c8090(uVar2);
    }
    uVar4 = func_0x0c4c8f30(uVar1);
    func_0x0c4c8420(uVar4,0x130);
    func_0x0c4c8830(uVar4,2,0);
    FUN_0c3ff898(uVar4,0x2010cef8,0xff,0);
    func_0x0c4c8a70(uVar4,0x999999,0);
    FUN_0c465344(uRam2010ed9c,0,auStack_68,0x40);
    func_0x0c4c9490(uVar4,auStack_68);
    func_0x0c4c8ef0(uVar4,uVar3,0xe,0,0x10);
    uVar2 = uRam2cd1a6fc;
    if (*(char *)(param_3 + 0xc) == '\x01') {
      iVar5 = FUN_0c988474(uVar1);
      func_0x0c4c8628(iVar5,0x144,0x58);
      func_0x0c4c8ef0(iVar5,uVar4,0xe,0,0x18);
      FUN_0c988510(iVar5,0x4788ff);
      binary_parse_get_sprite(iVar5,0);
      uVar3 = FUN_0c125c38(uRam2cd1a6f8);
      FUN_0c988688(iVar5,uVar3);
      FUN_0c9885b4(iVar5,0xffffff);
      func_0x0c4c8420(*(undefined4 *)(iVar5 + 0x34),0x114);
      func_0x0c4c8bf8(*(undefined4 *)(iVar5 + 0x34),3);
      func_0x0c4c8960(iVar5,2);
      func_0x0c4c83f0(iVar5,&UNK_0c4ea3cd,7,param_3);
      uVar1 = FUN_0c988474(uVar1);
      func_0x0c4c8628(uVar1,0x144,0x58);
      FUN_0c988510(uVar1,0xffffff);
      func_0x0c4c83f8(uVar1,0x19,0);
      binary_parse_get_sprite(uVar1,0);
      uVar2 = FUN_0c125c38(uVar2);
      FUN_0c988688(uVar1,uVar2);
      FUN_0c9885b4(uVar1,0xffffff);
      func_0x0c4c8960(uVar1,2);
      func_0x0c4c83f0(uVar1,&UNK_0c4ea259,7,param_3);
      func_0x0c4c8ef0(uVar1,iVar5,0xe,0,8);
    }
    else {
      uVar1 = FUN_0c988474(uVar1);
      func_0x0c4c8628(uVar1,0x144,0x58);
      FUN_0c988510(uVar1,0xffffff);
      func_0x0c4c83f8(uVar1,0x19,0);
      binary_parse_get_sprite(uVar1,0);
      uVar2 = FUN_0c125c38(uVar2);
      FUN_0c988688(uVar1,uVar2);
      FUN_0c9885b4(uVar1,0xffffff);
      func_0x0c4c8960(uVar1,2);
      func_0x0c4c83f0(uVar1,&UNK_0c4ea259,7,param_3);
      func_0x0c4c8ef0(uVar1,uVar4,0xe,0,0x18);
    }
    uStack_70 = 0;
    uStack_6c = 0;
    puStack_74 = &UNK_0c4ea369;
    uStack_80 = 0x1e;
    uStack_7c = 0;
    puStack_78 = param_3;
    uRam200cf690 = FUN_0c980370(&uStack_80);
  }
  uRam2010ed60 = FUN_0c131664(0);
  return;
}


