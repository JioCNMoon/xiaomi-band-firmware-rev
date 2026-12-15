// FUN_0c6d7408 @ 0xc6d7408  (thumb)

void FUN_0c6d7408(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    if (param_1[8] == 0) {
      FUN_0ca4ef40(3,0,0x2cc6ecd8,0x2cc6f35c,0x2cdd29e0);
    }
    else if (param_1[2] == 0) {
      FUN_0ca4ef40(3,0,0x2cc6ee08,0x2cc6f35c,0x2cdd29e0);
    }
    else {
      if (*(short *)(param_1[8] + 8) == 0) {
        FUN_0ca4ef40(3,0,0x2cc6ee24,0x2cc6f35c,0x2cdd29e0);
        return;
      }
      uVar2 = *(undefined4 *)(param_1[2] + 0x10);
      func_0x0c5972e8();
      func_0x0c5964b8(*param_1,0x10);
      uVar2 = FUN_0c89e6e4(*param_1,uVar2,1,0,0);
      FUN_0c5f9860(uVar2,0xffffff);
      func_0x0c5964b8(uVar2,0x10);
      iVar1 = FUN_0c889960(*param_1);
      func_0x0c596248(iVar1,0x150,0x1a8);
      func_0x0c597290(iVar1,2,0,0x38);
      func_0x0c596078(iVar1,0xc);
      func_0x0c596568(iVar1,0,0);
      func_0x0c595d88(iVar1,0x48,0);
      piRam200dd8e0 = param_1;
      FUN_0c88997c(iVar1);
      FUN_0c88b598(iVar1,0);
      FUN_0c8899d8(iVar1);
      param_1[1] = iVar1;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc6ede8,0x2cc6f35c,0x2cdd29e0);
  return;
}


