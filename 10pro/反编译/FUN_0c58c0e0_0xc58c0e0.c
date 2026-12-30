// FUN_0c58c0e0 @ 0xc58c0e0  (thumb)

void FUN_0c58c0e0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0c9d9d20(0x2cbe154c,&UNK_0c64c0bd,3);
  uRam2011e70c = FUN_0c9ae7d4(0xe0000006,0x2cbe155c);
  FUN_0c9ae9dc();
  FUN_0c5881c0();
  FUN_0c5883fc(1,5,0);
  iVar3 = iRam2011e718;
  uRam2011e6dc = 5;
  uRam2011e6fc = 0;
  uRam2011e700 = 0;
  uRam2011e704 = 0;
  uRam2011e708 = 0;
  uRam2011e6f8 = 0;
  uVar2 = FUN_0c566f4c(param_1,param_1,2,0,0x2e);
  *(undefined4 *)(iVar3 + 4) = uVar2;
  iVar3 = iRam2011e718;
  uVar2 = func_0x0c4c8d58(param_1,0);
  iVar1 = iRam2011e718;
  *(undefined4 *)(iVar3 + 0x10) = uVar2;
  func_0x0c4c7fa0(*(undefined4 *)(iVar1 + 0x10),0x2cbd93a4);
  func_0x0c4c8ef0(*(undefined4 *)(iRam2011e718 + 0x10),*(undefined4 *)(iRam2011e718 + 4),0xe,0,4);
  iVar3 = iRam2011e718;
  uVar2 = func_0x0c4c8f30(param_1);
  iVar1 = iRam2011e718;
  *(undefined4 *)(iVar3 + 8) = uVar2;
  uVar4 = *(undefined4 *)(iVar1 + 8);
  uVar2 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar4,uVar2,0);
  func_0x0c4c8420(*(undefined4 *)(iRam2011e718 + 8),0x134);
  iVar3 = FUN_0c3fb858();
  if ((((iVar3 == 5) || (iVar3 = FUN_0c3fb858(), iVar3 == 0x16)) ||
      (iVar3 = FUN_0c3fb858(), iVar3 == 7)) ||
     ((iVar3 = FUN_0c3fb858(), iVar3 == 0xf || (iVar3 = FUN_0c3fb858(), iVar3 == 0x10)))) {
    func_0x0c4c8420(*(undefined4 *)(iRam2011e718 + 8),0x13e);
    uVar2 = 0x2010cef8;
  }
  else {
    iVar3 = FUN_0c3fb858();
    if ((iVar3 != 0x11) &&
       ((iVar3 = FUN_0c3fb858(), iVar3 != 0x13 && (iVar3 = FUN_0c3fb858(), iVar3 != 0xc))))
    goto LAB_0c58c1d2;
    func_0x0c4c8420(*(undefined4 *)(iRam2011e718 + 8),0x13e);
    uVar2 = 0x2010cee0;
  }
  uVar4 = *(undefined4 *)(iRam2011e718 + 8);
  uVar2 = Keyboard(uVar2);
  func_0x0c4c8e78(uVar4,uVar2,0);
LAB_0c58c1d2:
  func_0x0c4c8830(*(undefined4 *)(iRam2011e718 + 8),2,0);
  uVar4 = *(undefined4 *)(iRam2011e718 + 8);
  uVar2 = FUN_0c125c38(0x2cbdbd4c);
  func_0x0c4c9490(uVar4,uVar2);
  func_0x0c4c8ef0(*(undefined4 *)(iRam2011e718 + 8),*(undefined4 *)(iRam2011e718 + 0x10),0xe,0,0x18)
  ;
  iVar3 = iRam2011e718;
  uVar2 = func_0x0c4c8f30(param_1);
  iVar1 = iRam2011e718;
  *(undefined4 *)(iVar3 + 0xc) = uVar2;
  uVar4 = *(undefined4 *)(iVar1 + 0xc);
  uVar2 = Keyboard(0x2010d144);
  func_0x0c4c8e78(uVar4,uVar2,0);
  func_0x0c4c8628(*(undefined4 *)(iRam2011e718 + 0xc),0x3d,0x4e);
  func_0x0c4c8ef0(*(undefined4 *)(iRam2011e718 + 0xc),*(undefined4 *)(iRam2011e718 + 8),0xe,0,
                  0xfffffffa);
  uRam2011e6f4 = 3;
  func_0x0c4c8d60(*(undefined4 *)(iRam2011e718 + 0xc),0x2cbbd668);
  LOG10E(0x13);
  if (iRam2011e6f0 != 0) {
    return;
  }
  iRam2011e6f0 = func_0x0c4c7ed0(&UNK_0c64cda1,1000);
  return;
}


