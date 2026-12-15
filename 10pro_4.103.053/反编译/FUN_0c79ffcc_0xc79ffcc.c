// FUN_0c79ffcc @ 0xc79ffcc  (thumb)

void FUN_0c79ffcc(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if ((piRam20111538 == (int *)0x0) &&
     (piRam20111538 = (int *)func_0x0c596910(0xc), piRam20111538 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc98a08,0x2cc966e4,0x2cde3038);
    return;
  }
  FUN_0c797c20();
  FUN_0ca4ef40(6,0,0x2cc98a24,0x2cc966e4,0x2cde3024);
  if (piRam20111538 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc98a48,0x2cc966e4,0x2cde3024);
  }
  else if (*piRam20111538 == 0) {
    uVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc93290);
    iVar2 = FUN_0c1ff808(uVar1,0x2cc93290);
    if ((iVar2 == 0) || (iVar3 = FUN_0c200298(), iVar3 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc98784,0x2cc966e4,0x2cde3008);
      iVar2 = 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x18) * 0x14 + 4;
    }
    FUN_0c1feff0(uVar1);
    iVar2 = func_0x0c596910(iVar2);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc98a80,0x2cc966e4,0x2cde3024);
    }
    else {
      *piRam20111538 = iVar2;
      iVar3 = FUN_0c8eea70(0xc79fc8d,iVar2,0);
      if (iVar3 < 0) {
        FUN_0ca4ef40(4,0,0x2cc79a1c,0x2cc966e4,0x2cde3024);
        FUN_0c79fc8c(iVar2);
      }
      FUN_0ca4ef40(6,0,0x2cc98a9c,0x2cc966e4,0x2cde3024);
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc98a60,0x2cc966e4,0x2cde3024);
  }
  piRam20111538[2] = 0;
  return;
}


