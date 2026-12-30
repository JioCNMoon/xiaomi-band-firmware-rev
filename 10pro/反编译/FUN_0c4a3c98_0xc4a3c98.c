// FUN_0c4a3c98 @ 0xc4a3c98  (thumb)

void FUN_0c4a3c98(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_c4;
  undefined2 uStack_c0;
  undefined2 uStack_54;
  
  FUN_0c130d20(6,0x2cb88160,0x2cba5818,0x2cd251d0);
  if (param_3 == 0) {
    uRam20112d54 = 0;
  }
  else {
    uRam20112d54 = 1;
    FUN_0c130d20(6,0x2cbacbc4,0x2cba5818,0x2cd251d0,1);
  }
  iRam20112d8c = param_2;
  uRam20112d90 = FUN_0c9a7244(param_2);
  uRam20112d88 = FUN_0c9a7244(param_2);
  uRam20112d84 = FUN_0c9a7244(param_2);
  if (iRam20112d6c == 0) {
    iRam20112d6c = FUN_0c9b2a54(0x2cbf90a0);
  }
  iRam20112d68 = FUN_0c9b22dc();
  if (iRam20112d6c != 0) {
    FUN_0c9b2cbc(iRam20112d6c,2);
    FUN_0c9b2d10(iRam20112d6c,2);
    FUN_0c9b2c70(iRam20112d6c,iRam20112d68 + 20000);
    FUN_0c9b2b6c(iRam20112d6c,1);
  }
  uRam20112d70 = FUN_0c981450(0x160005,&UNK_0c562b51,0,param_2);
  if (iRam20112d60 == 0) {
    iRam20112d60 = FUN_0c980f68();
    if (iRam20112d60 == 0) {
      FUN_0c130d20(3,0x2cbacbec,0x2cba5818,0x2cd255b4);
    }
    else {
      iVar1 = __stopPropagation__(iRam20112d60,0x200d3368);
      if (iVar1 != 0) goto LAB_0c4a3d4e;
      FUN_0c130d20(3,0x2cbacc0c,0x2cba5818,0x2cd255b4);
    }
  }
  else {
LAB_0c4a3d4e:
    iVar1 = FUN_0c2ef4f4(iRam20112d60);
    if (iVar1 == 4) {
      cRam200d33b0 = '\x01';
      VelaDFX();
      if (cRam200d33b0 != '\0') {
        FUN_0c4a1840();
        FUN_0c130d20(6,0x2cbaca18,0x2cba5818,0x2cd255d4,1);
        func_0x0c4c8980(&uStack_c4,0,0xa4);
        uStack_c4 = 0xb0009;
        uStack_c0 = 0x701;
        uStack_54 = 0x101;
        FUN_0c9e52dc(&uStack_c4,0);
        FUN_0c4a3950(0x2cb92374);
      }
      goto LAB_0c4a3d70;
    }
    FUN_0c130d20(6,0x2cbacc30,0x2cba5818,0x2cd251d0,iVar1);
  }
  cRam200d33b0 = '\0';
LAB_0c4a3d70:
  uVar2 = uRam20112d90;
  if (iRam20112d8c != 0) {
    if (iRam20112d94 == 0) {
      uVar3 = FUN_0c125c38(0x2cbaca60);
      iRam20112d94 = FUN_0c9a7260(uVar2,uVar3,1,0,0);
    }
    if (iRam20112d98 == 0) {
      iVar1 = FUN_0c408514(uRam20112d90);
      iRam20112d98 = iVar1;
      uVar2 = FUN_0c125c38(0x2cbaca60);
      FUN_0c408560(iVar1,0,uVar2,0,0,cRam200d33b0,1);
    }
    func_0x0c4c8ef0(iRam20112d98,iRam20112d94,0xe,0,0x14);
    uVar2 = FUN_0c408c60(iRam20112d98);
    func_0x0c4c83f0(uVar2,&UNK_0c563181,7,0);
    func_0x0c4c91b0(uVar2,4);
    if (iRam20112d9c == 0) {
      iRam20112d9c = func_0x0c4c8f30(uRam20112d90);
      PanelPmState(iRam20112d9c,0);
      func_0x0c4c8420(iRam20112d9c,0x172);
      iVar1 = iRam20112d9c;
      uVar2 = FUN_0c125c38(0x2cbacc50);
      func_0x0c4c9490(iVar1,uVar2);
    }
    func_0x0c4c8ef0(iRam20112d9c,iRam20112d98,0xe,0,0x10);
    if (iRam20112d8c != 0) {
      FUN_0c4a29a0(1);
    }
  }
  FUN_0c981584(0x4e000c,0,1);
  FUN_0c9a7288(param_2,1);
  return;
}


