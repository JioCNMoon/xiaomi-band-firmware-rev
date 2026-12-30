// FUN_0c571b84 @ 0xc571b84  (thumb)

void FUN_0c571b84(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (iRam2011d230 == 0) {
    iRam2011d230 = FUN_0c9ae7d4(0xe0000006,0x2cbdbd28);
  }
  FUN_0c9ae9dc();
  FUN_0c9d9d20(0x2cbdbd38,&UNK_0c631db9,3);
  FUN_0c56d7a0(1,5,0);
  iVar3 = iRam2011d234;
  uRam2011d224 = 0;
  uRam2011d21c = 0;
  uRam2011d220 = 0;
  uVar2 = FUN_0c566f4c(param_1,param_1,2,0,0x2e);
  *(undefined4 *)(iVar3 + 0x10) = uVar2;
  iVar3 = iRam2011d234;
  uVar2 = FUN_0c9904d4(param_1);
  iVar1 = iRam2011d234;
  *(undefined4 *)(iVar3 + 0x1c) = uVar2;
  func_0x0c4c7fa0(*(undefined4 *)(iVar1 + 0x1c),0x2cbd93a4);
  func_0x0c4c8ef0(*(undefined4 *)(iRam2011d234 + 0x1c),*(undefined4 *)(iRam2011d234 + 0x10),0xe,0,4)
  ;
  iVar3 = iRam2011d234;
  uVar2 = func_0x0c4c8f30(param_1);
  iVar1 = iRam2011d234;
  *(undefined4 *)(iVar3 + 0x14) = uVar2;
  uVar4 = *(undefined4 *)(iVar1 + 0x14);
  uVar2 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar4,uVar2,0);
  func_0x0c4c8420(*(undefined4 *)(iRam2011d234 + 0x14),0x134);
  iVar3 = FUN_0c3fb858();
  if ((((iVar3 == 5) || (iVar3 = FUN_0c3fb858(), iVar3 == 0x16)) ||
      (iVar3 = FUN_0c3fb858(), iVar3 == 7)) ||
     ((iVar3 = FUN_0c3fb858(), iVar3 == 0xf || (iVar3 = FUN_0c3fb858(), iVar3 == 0x10)))) {
    func_0x0c4c8420(*(undefined4 *)(iRam2011d234 + 0x14),0x13e);
    uVar2 = 0x2010cef8;
  }
  else {
    iVar3 = FUN_0c3fb858();
    if ((iVar3 != 0x11) &&
       ((iVar3 = FUN_0c3fb858(), iVar3 != 0x13 && (iVar3 = FUN_0c3fb858(), iVar3 != 0xc))))
    goto LAB_0c571c66;
    func_0x0c4c8420(*(undefined4 *)(iRam2011d234 + 0x14),0x13e);
    uVar2 = 0x2010cee0;
  }
  uVar4 = *(undefined4 *)(iRam2011d234 + 0x14);
  uVar2 = Keyboard(uVar2);
  func_0x0c4c8e78(uVar4,uVar2,0);
LAB_0c571c66:
  func_0x0c4c8830(*(undefined4 *)(iRam2011d234 + 0x14),2,0);
  uVar4 = *(undefined4 *)(iRam2011d234 + 0x14);
  uVar2 = FUN_0c125c38(0x2cbdbd4c);
  func_0x0c4c9490(uVar4,uVar2);
  func_0x0c4c8ef0(*(undefined4 *)(iRam2011d234 + 0x14),*(undefined4 *)(iRam2011d234 + 0x1c),0xe,0,
                  0x18);
  iVar3 = iRam2011d234;
  uVar2 = func_0x0c4c8f30(param_1);
  iVar1 = iRam2011d234;
  *(undefined4 *)(iVar3 + 0x18) = uVar2;
  uVar4 = *(undefined4 *)(iVar1 + 0x18);
  uVar2 = Keyboard(0x2010d144);
  func_0x0c4c8e78(uVar4,uVar2,0);
  func_0x0c4c8628(*(undefined4 *)(iRam2011d234 + 0x18),0x3d,0x4e);
  func_0x0c4c8ef0(*(undefined4 *)(iRam2011d234 + 0x18),*(undefined4 *)(iRam2011d234 + 0x14),0xe,0,
                  0xfffffffa);
  uRam2011d214 = 3;
  func_0x0c4c8d60(*(undefined4 *)(iRam2011d234 + 0x18),0x2cbbd668);
  if (iRam2011d218 != 0) {
    func_0x0c4c80f0();
    func_0x0c4c82c0(iRam2011d218);
    LOG10E(0x13);
    return;
  }
  iRam2011d218 = func_0x0c4c7ed0(&UNK_0c6323a1,1000,0);
  LOG10E(0x13);
  return;
}


