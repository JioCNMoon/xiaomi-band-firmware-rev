// FUN_0c6d79c4 @ 0xc6d79c4  (thumb)

void FUN_0c6d79c4(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)func_0x0c597408();
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc6f35c,0x2cdd2a0c);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc6ef7c,0x2cc6f35c,0x2cdd2a0c);
  func_0x0c5972e8(*piVar2);
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    if (piVar2[8] == 0) {
      FUN_0ca4ef40(3,0,0x2cc6ecd8,0x2cc6f35c,0x2cdd29e0);
    }
    else if (piVar2[2] == 0) {
      FUN_0ca4ef40(3,0,0x2cc6ee08,0x2cc6f35c,0x2cdd29e0);
    }
    else {
      if (*(short *)(piVar2[8] + 8) == 0) {
        FUN_0ca4ef40(3,0,0x2cc6ee24,0x2cc6f35c,0x2cdd29e0);
        return;
      }
      uVar3 = *(undefined4 *)(piVar2[2] + 0x10);
      func_0x0c5972e8();
      func_0x0c5964b8(*piVar2,0x10);
      uVar3 = FUN_0c89e6e4(*piVar2,uVar3,1,0,0);
      FUN_0c5f9860(uVar3,0xffffff);
      func_0x0c5964b8(uVar3,0x10);
      iVar1 = FUN_0c889960(*piVar2);
      func_0x0c596248(iVar1,0x150,0x1a8);
      func_0x0c597290(iVar1,2,0,0x38);
      func_0x0c596078(iVar1,0xc);
      func_0x0c596568(iVar1,0,0);
      func_0x0c595d88(iVar1,0x48,0);
      piRam200dd8e0 = piVar2;
      FUN_0c88997c(iVar1);
      FUN_0c88b598(iVar1,0);
      FUN_0c8899d8(iVar1);
      piVar2[1] = iVar1;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc6ede8,0x2cc6f35c,0x2cdd29e0);
  return;
}


