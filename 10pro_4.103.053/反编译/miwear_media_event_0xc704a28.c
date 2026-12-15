// miwear_media_event @ 0xc704a28  (thumb)

void miwear_media_event(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  FUN_0c704564();
  iVar2 = FUN_0c7045c8();
  *(undefined4 *)(param_1 + 0xc) = 0xc704761;
  *(undefined4 *)(param_1 + 0x10) = 0xc7047ad;
  *(undefined4 *)(param_1 + 0x20) = 0xc7049ad;
  *(undefined4 *)(param_1 + 0x24) = 0xc70499d;
  *(undefined4 *)(param_1 + 0x28) = 0xc70498d;
  *(undefined4 *)(param_1 + 0x14) = 0xc704781;
  *(undefined4 *)(param_1 + 0x1c) = 0xc7049d9;
  *(undefined4 *)(param_1 + 0x2c) = 0xc70497d;
  *(undefined4 *)(param_1 + 0x30) = 0xc70496d;
  *(int *)(param_1 + 0x34) = iVar2;
  if (iVar2 == 0) {
    func_0x0c596b90(param_1 + 0x58,0);
    iVar2 = *(int *)(param_1 + 0x34);
  }
  else {
    uVar3 = (**(code **)(iVar2 + 0x38))();
    func_0x0c596b90(param_1 + 0x58,uVar3);
    iVar2 = *(int *)(param_1 + 0x34);
  }
  if (iVar2 == 0) {
    uVar3 = 1;
  }
  else {
    uVar3 = (**(code **)(iVar2 + 0x28))();
  }
  func_0x0c596b90(param_1 + 0x78,uVar3);
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    (**(code **)(*(int *)(param_1 + 0x34) + 0x30))(param_1 + 0xb8,param_1 + 0xbc);
  }
  func_0x0c597080(param_1 + 0x98,param_1 + 0xb8);
  func_0x0c596e18(param_1 + 0xc0,0,0x24c);
  FUN_0c7047ec(param_1 + 0x34);
  func_0x0c597080(param_1 + 0x38,param_1 + 0xc0);
  iVar2 = iRam20109d00;
  if (iRam20109d00 == 0) {
    uStack_24 = uRam2cdd570c;
    uStack_20 = uRam2cdd5710;
    uStack_1c = uRam2cdd5714;
    iRam20109d00 = FUN_0c5f5674(&uStack_24,0);
    if (iRam20109d00 == 0) {
      FUN_0ca4ef40(3,0,0x2cc79af0,0x2cc797a8,0x2cdd56f4);
      return;
    }
    (**(code **)(iRam200eb21c + 0xb8))(0x2cc4d45c,0x2cc4d4d4,0xc704535);
    iVar2 = iRam20109d00;
    *(undefined1 *)(iRam20109d00 + 0x40) = 1;
  }
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_0ca58054(0x14);
    if (piVar1 == (int *)0x0) {
      uStack_20 = 0x2cdc42a8;
      FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910);
    }
    else {
      piVar1[2] = 0xc704b11;
      piVar1[3] = param_1;
      *(undefined1 *)(piVar1 + 4) = 0;
      iVar4 = *(int *)(iVar2 + 0x10);
      *piVar1 = iVar2 + 0xc;
      piVar1[1] = iVar4;
      **(int **)(iVar2 + 0x10) = (int)piVar1;
      *(int **)(iVar2 + 0x10) = piVar1;
    }
    return;
  }
  uStack_20 = 0x2cdc42a8;
  FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910);
  return;
}


