// FUN_0c4a555c @ 0xc4a555c  (thumb)

void FUN_0c4a555c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  uint uStack_d4;
  undefined1 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  
  bVar6 = bRam20112e10 & 1;
  if ((bRam20112e10 & 1) == 0) {
    bRam20112e10 = bRam20112e10 | 1;
    FUN_0c130d20(6,0x2cbad074,0x2cbace98,0x2cd257a4);
    func_0x0c4c8980(&uStack_cc,bVar6,0xa4);
    uStack_cc = 0x170015;
    uVar1 = 1;
    uStack_c8 = CONCAT31(uStack_c8._1_3_,1);
    FUN_0c130d20(6,0x2cbad08c,0x2cbace98,0x2cd257a4,1);
    FUN_0c9e52dc(&uStack_cc,bVar6,bVar6);
    if ((int)((uint)bRam20112e10 << 0x1a) < 0) {
      FUN_0c130d20(6,0x2cbad0a8,0x2cbace98,0x2cd25790,uVar1);
      func_0x0c4c8980(&uStack_cc,bVar6,0xa4);
      uStack_cc = 0x170015;
      uStack_c8 = CONCAT31(uStack_c8._1_3_,6);
      FUN_0c130d20(6,0x2cbad08c,0x2cbace98,0x2cd25790,6);
      FUN_0c9e52dc(&uStack_cc,bVar6,bVar6);
    }
  }
  if (iRam20112e04 == 0) {
    FUN_0c130d20(6,0x2cbad0c8,0x2cbace98,0x2cd25774);
    iRam20112e04 = FUN_0c981450(0x16001b,&UNK_0c56512d,0,0);
  }
  if (iRam20112e0c == 0) {
    iRam20112e0c = SCCWARC(0x15,&UNK_0c565e4d);
  }
  func_0x0c4c84c8(param_1,0);
  uVar1 = FUN_0c99fd64(param_1);
  if (iRam20112e14 == 0) {
    uVar2 = Keyboard(0x2010cf88);
    FUN_0c99fdf8(uVar1,uVar2,0x2cb2de68);
  }
  else {
    uStack_cc = 0;
    uStack_c8 = 0;
    uStack_c4 = 0;
    uStack_c0 = 0;
    iStack_bc = 0;
    FUN_0c12a83c(&uStack_cc,0x2cbbd668);
    uVar2 = Keyboard(0x2010cf88);
    FUN_0c99fdf8(uVar1,uVar2,&uStack_cc);
  }
  uVar2 = FUN_0c125c54(0x2cbacfcc,0x2cbacfac,0);
  uVar3 = Keyboard(0x2010cef8);
  FUN_0c99fdf8(uVar1,uVar3,uVar2);
  FUN_0c99fdcc(uVar1,0,0xffffff);
  FUN_0c99fdcc(uVar1,1,0x999999);
  func_0x0c4c9188(uVar1,2,0,0xaa);
  uVar1 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(uVar1,0x2cbad0ec);
  func_0x0c4c8628(uVar1,0x80,0x50);
  func_0x0c4c9188(uVar1,2,0,0x62);
  uVar1 = func_0x0c4c8f30(param_1);
  iVar4 = FUN_0c3ff2fc();
  uStack_cc = *(undefined4 *)(iVar4 + 0x20);
  uStack_c8 = *(undefined4 *)(iVar4 + 0x24);
  uStack_c4 = *(undefined4 *)(iVar4 + 0x28);
  uVar2 = *(undefined4 *)(iVar4 + 0x2c);
  iStack_bc = *(int *)(iVar4 + 0x30);
  uStack_d0 = 0;
  uStack_c0._0_2_ = (undefined2)uVar2;
  uStack_c0._3_1_ = (undefined1)((uint)uVar2 >> 0x18);
  uStack_d4 = (uint)CONCAT12(uStack_c0._3_1_,(undefined2)uStack_c0) | iStack_bc << 0x18;
  uStack_c0 = uVar2;
  FUN_0c130d20(6,0x2cbad120,0x2cbace98,0x2cd257b8,&uStack_cc,&uStack_d4,5);
  iVar5 = sgateway(iVar4 + 0x180,0,10);
  func_0x0c4c8420(uVar1,0x144);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c8a70(uVar1,0x999999,0);
  FUN_0c3ff898(uVar1,0x2010d030,0xff,0);
  func_0x0c4c9490(uVar1,iVar4 + 0xa0);
  func_0x0c4c8bf8(uVar1,3);
  if (iVar5 == 0x73a1) {
    uVar2 = 0x2cba8fd8;
    goto LAB_0c4a5720;
  }
  if (iVar5 < 0x73a2) {
    if (iVar5 == 0x739f) {
      uVar2 = 0x2cba9014;
      goto LAB_0c4a5720;
    }
    if (iVar5 == 0x73a0) {
      uVar2 = 0x2cba9028;
      goto LAB_0c4a5720;
    }
  }
  else if (iVar5 == 0x823f) {
    uVar2 = 0x2cba9000;
    goto LAB_0c4a5720;
  }
  uVar2 = 0x2cba8fec;
LAB_0c4a5720:
  uVar2 = FUN_0c125c38(uVar2);
  func_0x0c4c8d60(uVar1,0x2cb446b0,uVar2,&uStack_d4);
  func_0x0c4c9188(uVar1,2,0,0xf5);
  iVar4 = FUN_0c4ba2a4();
  uVar1 = FUN_0c988474(param_1);
  func_0x0c4c8628(uVar1,0x144,0x58);
  if (iVar4 == 0) {
    func_0x0c4c8cb8(uVar1,0x222222,0);
  }
  else {
    func_0x0c4c8cb8(uVar1,0x277af7,0);
  }
  func_0x0c4c83f8(uVar1,0xff,0);
  func_0x0c4c9188(uVar1,5,0,0xfffffff8);
  func_0x0c4c83f0(uVar1,&UNK_0c5652fd,7,0);
  uVar2 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8420(uVar2,0xa6);
  FUN_0c3ff898(uVar2,0x2010d054,0xff,0);
  func_0x0c4c8a70(uVar2,0xffffff,0);
  func_0x0c4c8830(uVar2,2,0);
  uVar3 = FUN_0c125c38(0x2cbad144);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c8bf8(uVar2,3);
  func_0x0c4c9188(uVar2,9,0);
  uVar2 = FUN_0c988474(param_1);
  func_0x0c4c8628(uVar2,0x144,0x58);
  if (iVar4 == 0) {
    func_0x0c4c8cb8(uVar2,0x277af7,0);
  }
  else {
    func_0x0c4c8cb8(uVar2,0x222222,0);
  }
  func_0x0c4c83f8(uVar2,0xff,0);
  func_0x0c4c8ef0(uVar2,uVar1,0xb,0,0xfffffff8);
  func_0x0c4c83f0(uVar2,&UNK_0c564d5d,7,0);
  uVar1 = func_0x0c4c8f30(uVar2);
  func_0x0c4c8420(uVar1,0xa6);
  FUN_0c3ff898(uVar1,0x2010d054,0xff,0);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  func_0x0c4c8830(uVar1,2,0);
  uVar2 = FUN_0c125c38(0x2cbad16c);
  func_0x0c4c9490(uVar1,uVar2);
  func_0x0c4c8bf8(uVar1,3);
  func_0x0c4c9188(uVar1,9,0);
  iVar4 = FUN_0c3fb858();
  if (iVar4 == 9) {
    func_0x0c4c80e8(uVar1,0x38);
  }
  uVar1 = FUN_0c125c38(0x2cbad190);
  FUN_0c40a6c4(param_1,uVar1,1,0,0);
  return;
}


