// FUN_0c80389c @ 0xc80389c  (thumb)

void FUN_0c80389c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (iRam20114120 == 0) {
    FUN_0ca4ef40(3,0,0x2ccaa9bc,0x2cc85440,0x2cdea880);
    return;
  }
  uVar1 = func_0x0c597408();
  uStack_20 = 0;
  iStack_1c = 0;
  uVar2 = func_0x0c595b88(param_1);
  func_0x0c5968d0(uVar2,&uStack_20);
  iVar3 = func_0x0c596998(param_1);
  iVar4 = iRam20114120;
  if (iVar3 == 2) {
    if (*(char *)(iRam20114120 + 0x90) != '\0') {
      return;
    }
    if (*(int *)(iRam20114120 + 0x84) != 0) {
      func_0x0c596470();
    }
    iVar3 = (iStack_1c - *(int *)(iRam20114120 + 0x88)) + *(int *)(iRam20114120 + 0x8c);
    iVar4 = iVar3;
    if (iVar3 < 0x1a) {
      iVar4 = 0x1a;
    }
    if (0x132 < iVar4) {
      iVar4 = 0x133;
    }
    func_0x0c5970e8(uVar1,iVar4);
    if (0x1a < iVar3) {
      return;
    }
  }
  else {
    if (iVar3 != 8) {
      if (iVar3 != 1) {
        return;
      }
      *(int *)(iRam20114120 + 0x88) = iStack_1c;
      uVar1 = func_0x0c597850(uVar1);
      iVar3 = iRam20114120;
      *(undefined4 *)(iVar4 + 0x8c) = uVar1;
      if (*(int *)(iVar3 + 0x84) == 0) {
        return;
      }
      func_0x0c596470();
      return;
    }
    if (*(char *)(iRam20114120 + 0x90) != '\0') {
      return;
    }
    if (*(int *)(iRam20114120 + 0x88) - iStack_1c < 0x65) {
      func_0x0c5970e8(uVar1,0x133);
      return;
    }
  }
  FUN_0c803814(uVar1);
  return;
}


