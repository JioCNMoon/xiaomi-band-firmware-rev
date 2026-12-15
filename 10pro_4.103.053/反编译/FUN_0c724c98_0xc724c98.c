// FUN_0c724c98 @ 0xc724c98  (thumb)

void FUN_0c724c98(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0ca4ef40(6,0,0x2cc80cac,0x2cc805e4,0x2cdd7884);
  *(undefined4 *)(iRam2010bf18 + 0x114) = 0;
  FUN_0ca4ef40(6,0,0x2cc80c9c,0x2cc805e4,0x2cdd7868);
  iVar5 = iRam2010bf18;
  uVar3 = FUN_0ca284b8(0x2cbd3cb0,3);
  iVar4 = iRam2010bf18;
  *(undefined4 *)(iVar5 + 0xb4) = uVar3;
  iVar5 = *(int *)(iVar4 + 0xb4);
  if (-1 < iVar5) {
    uVar2 = FUN_0c8d8cd0();
    *(undefined1 *)(iVar4 + 0x111) = uVar2;
    iVar5 = iRam2010bf18;
    uVar2 = FUN_0c8d8f18();
    iVar4 = iRam2010bf18;
    *(undefined1 *)(iVar5 + 0x112) = uVar2;
    *(undefined1 *)(iVar4 + 0x113) = 1;
    if (*(char *)(iVar4 + 0x111) == '\0') {
      cVar1 = *(char *)(iVar4 + 0x112);
    }
    else {
      FUN_0c8d8c24(0);
      cVar1 = *(char *)(iRam2010bf18 + 0x112);
    }
    if (cVar1 != '\0') {
      FUN_0c8d8e68(0);
    }
    FUN_0c8da4b0(0x2cc80ce4);
    iVar5 = iRam2010bf18;
    uStack_38 = 6;
    uStack_34 = 0;
    uStack_24 = 0;
    uStack_2c = 0xc724a85;
    uStack_30 = 0;
    uStack_28 = 1;
    uVar6 = FUN_0c8ed49c(&uStack_38);
    *(undefined8 *)(iVar5 + 0xb8) = uVar6;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc80cc8,0x2cc805e4,0x2cdd7868,iVar5);
  FUN_0c7240e4();
  uStack_38 = CONCAT22(uStack_38._2_2_,0x17);
  if (*(short *)(iRam2010bf18 + 0x44) == 0) {
    uStack_30 = 0x2cdd77fc;
    FUN_0ca4ef40(6,0,0x2cc8093c,0x2cc805e4);
    iVar5 = iRam2010bf18;
    *(undefined4 *)(iRam2010bf18 + 0x40) = 0;
    *(undefined2 *)(iVar5 + 0x44) = 0xe;
  }
  else if (0x31 < *(int *)(iRam2010bf18 + 0x40)) {
    uStack_30 = 0x2cdd77fc;
    FUN_0ca4ef40(3,0,0x2cc80960,0x2cc805e4);
    return;
  }
  uStack_28 = 0;
  uStack_2c = 0x17;
  uStack_30 = 0x2cdd77fc;
  FUN_0ca4ef40(6,0,0x2cc80984,0x2cc805e4);
  iVar5 = iRam2010bf18;
  iVar4 = *(int *)(iRam2010bf18 + 0x40);
  *(undefined2 *)(iRam2010bf18 + iVar4 * 2 + 0x46) = 0x17;
  *(int *)(iVar5 + 0x40) = iVar4 + 1;
  return;
}


