// FUN_0c5a6e58 @ 0xc5a6e58  (thumb)

void FUN_0c5a6e58(void)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  undefined4 uVar3;
  undefined4 *unaff_r7;
  
  if (*(int *)(*unaff_r4 + 0x1c) == 0) {
    FUN_0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e050);
    iVar2 = *(int *)(*unaff_r4 + 0x30);
  }
  else {
    func_0x0c4c91b0(*(int *)(*unaff_r4 + 0x1c),1);
    iVar2 = *(int *)(*unaff_r4 + 0x30);
  }
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e050);
  }
  else {
    func_0x0c4c91b0(iVar2,1);
  }
  if (*(int *)(*unaff_r4 + 0xc) == 0) {
    FUN_0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e050);
  }
  else {
    func_0x0c4c91b0(*(int *)(*unaff_r4 + 0xc),1);
  }
  func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x30),0);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0x30);
  uVar1 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar3,uVar1,0);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0x30);
  uVar1 = FUN_0c125c38(0x2cbe64d4);
  func_0x0c4c9490(uVar3,uVar1);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x30),2,0,0xe4);
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  ROW_REVERSE();
  iVar2 = func_0x0c4c9518();
  if (iVar2 == 0) {
    func_0x0c4c9160(*(undefined4 *)(*unaff_r4 + 0x1c),0,0);
    func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x1c),3,0);
  }
  else {
    iVar2 = func_0x0c4c9518();
    if (iVar2 == 0) {
      func_0x0c4c9160(*(undefined4 *)(*unaff_r4 + 0x1c),1,0);
      func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x1c),1,0);
    }
    else {
      func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x1c),0,0);
    }
  }
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x1c),2,0,0x168);
  FUN_0c9908dc(*(undefined4 *)(*unaff_r4 + 0x40));
  if ((iRam2011f978 != 0) && (iVar2 = (**(code **)(iRam200eb688 + 0xc))(), iVar2 != 0)) {
    *(undefined4 *)(iVar2 + 0x18) = 5;
  }
  return;
}


