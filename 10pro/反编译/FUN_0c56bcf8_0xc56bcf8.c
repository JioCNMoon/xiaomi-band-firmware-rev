// FUN_0c56bcf8 @ 0xc56bcf8  (thumb)

void FUN_0c56bcf8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbda444,0x2cb8629c,0x2cd37b98);
    return;
  }
  iRam2011d114 = func_0x0c4c7a40(0x18);
  if (iRam2011d114 == 0) {
    FUN_0c130d20(3,0x2cb9997c,0x2cbda2cc,0x2cd37b98);
    return;
  }
  FUN_0c130d20(6,0x2cbda49c,0x2cbda48c,0x2cd37b98);
  func_0x0c4c9520(iRam2011d114,0,0x18);
  iVar2 = FUN_0c56b180();
  if (iVar2 == 0) {
    uVar3 = FUN_0c125c38(0x2cbd9cb4);
  }
  else if (iVar2 == 1) {
    uVar3 = FUN_0c125c38(0x2cbd9cc4);
  }
  else {
    if (iVar2 == 2) {
      uVar3 = 0x2cbd9cd8;
    }
    else {
      uVar3 = 0x2cbd9cec;
    }
    uVar3 = FUN_0c125c38(uVar3);
  }
  iVar2 = iRam2011d114;
  uVar3 = FUN_0c40a6c4(param_1,uVar3,1,&UNK_0c62bfcd,2);
  *(undefined4 *)(iVar2 + 4) = uVar3;
  iVar2 = iRam2011d114;
  uVar3 = FUN_0c9a7fe0(param_1);
  iVar1 = iRam2011d114;
  *(undefined4 *)(iVar2 + 8) = uVar3;
  FUN_0c9a81a8(*(undefined4 *)(iVar1 + 8),0x2cbda4b8);
  func_0x0c4c9188(*(undefined4 *)(iRam2011d114 + 8),1,0x10,0x8c);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c9188(*(undefined4 *)(iRam2011d114 + 8),3,0xfffffff0,0x8c);
  }
  func_0x0c4c83f0(*(undefined4 *)(iRam2011d114 + 8),&UNK_0c62bfcd,7,0);
  iVar2 = iRam2011d114;
  uVar3 = FUN_0c9a7fe0(param_1);
  iVar1 = iRam2011d114;
  *(undefined4 *)(iVar2 + 0xc) = uVar3;
  FUN_0c9a81a8(*(undefined4 *)(iVar1 + 0xc),0x2cbda4d8);
  func_0x0c4c9188(*(undefined4 *)(iRam2011d114 + 0xc),3,0xfffffff0,0x8c);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c9188(*(undefined4 *)(iRam2011d114 + 0xc),1,0x10,0x8c);
  }
  func_0x0c4c83f0(*(undefined4 *)(iRam2011d114 + 0xc),&UNK_0c62bfcd,7,1);
  iVar2 = iRam2011d114;
  uVar3 = func_0x0c4c8f30(param_1);
  iVar1 = iRam2011d114;
  *(undefined4 *)(iVar2 + 0x10) = uVar3;
  func_0x0c4c8420(*(undefined4 *)(iVar1 + 0x10),0x80);
  func_0x0c4c8bf8(*(undefined4 *)(iRam2011d114 + 0x10),3);
  uVar4 = *(undefined4 *)(iRam2011d114 + 0x10);
  uVar3 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar4,uVar3,0);
  func_0x0c4c8830(*(undefined4 *)(iRam2011d114 + 0x10),2,0);
  uVar4 = *(undefined4 *)(iRam2011d114 + 0x10);
  uVar3 = FUN_0c125c38(0x2cbda4fc);
  func_0x0c4c9490(uVar4,uVar3);
  func_0x0c4c8ef0(*(undefined4 *)(iRam2011d114 + 0x10),*(undefined4 *)(iRam2011d114 + 8),0xe,0,0x12)
  ;
  iVar2 = iRam2011d114;
  uVar3 = func_0x0c4c8f30(param_1);
  iVar1 = iRam2011d114;
  *(undefined4 *)(iVar2 + 0x14) = uVar3;
  func_0x0c4c8420(*(undefined4 *)(iVar1 + 0x14),0x80);
  func_0x0c4c8bf8(*(undefined4 *)(iRam2011d114 + 0x14),3);
  uVar4 = *(undefined4 *)(iRam2011d114 + 0x14);
  uVar3 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar4,uVar3,0);
  func_0x0c4c8830(*(undefined4 *)(iRam2011d114 + 0x10),2,0);
  uVar4 = *(undefined4 *)(iRam2011d114 + 0x14);
  uVar3 = FUN_0c125c38(0x2cbda510);
  func_0x0c4c9490(uVar4,uVar3);
  func_0x0c4c8ef0(*(undefined4 *)(iRam2011d114 + 0x14),*(undefined4 *)(iRam2011d114 + 0xc),0xe,0,
                  0x12);
  return;
}


