// FUN_0c8c1de4 @ 0xc8c1de4  (thumb)

int * FUN_0c8c1de4(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  if (((param_1 == 0) || (param_3 == 0)) || (param_4 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccc9bd0,0x2cc66bd0,0x2cdfe644);
  }
  else {
    if (cRam20117240 == '\0') {
      cRam20117240 = '\x01';
      iRam200eb374 = func_0x0c597678();
      iRam200eb374 = iRam200eb374 + 0x4d;
      iRam200eb370 = func_0x0c597678();
      iRam200eb370 = iRam200eb370 + 0x4d;
      iRam200eb36c = func_0x0c597678();
      iRam200eb36c = iRam200eb36c + 0x4d;
      iRam200eb368 = func_0x0c597678();
      iRam200eb368 = iRam200eb368 + 0x4d;
      iRam200eb364 = func_0x0c597678();
      iRam200eb364 = iRam200eb364 + 0x4d;
      iRam200eb360 = func_0x0c597678();
      iRam200eb360 = iRam200eb360 + 0x4d;
      iRam200eb35c = func_0x0c597678();
      iRam200eb35c = iRam200eb35c + 0x4d;
      iRam200eb358 = func_0x0c597678();
      iRam200eb358 = iRam200eb358 + 0x4d;
      iRam200eb354 = func_0x0c597678();
      iRam200eb354 = iRam200eb354 + 0x4d;
      iRam200eb350 = func_0x0c597678();
      iRam200eb350 = iRam200eb350 + 0x4d;
      iRam200eb34c = func_0x0c597678();
      iRam200eb34c = iRam200eb34c + 0x4d;
      iRam200eb348 = func_0x0c597678();
      iRam200eb348 = iRam200eb348 + 0x4d;
      iRam200eb344 = func_0x0c597678();
      iRam200eb344 = iRam200eb344 + 0x4d;
      iRam200eb340 = func_0x0c597678();
      iRam200eb340 = iRam200eb340 + 0x4d;
      iRam200eb33c = func_0x0c597678();
      iRam200eb33c = iRam200eb33c + 0x4d;
    }
    piVar1 = (int *)FUN_0ca57fd4(0x80);
    if (piVar1 != (int *)0x0) {
      func_0x0c596e18(piVar1 + 1,0,0x7c);
      *(undefined2 *)(piVar1 + 0x1a) = 0x100;
      *(undefined1 *)(piVar1 + 0x1d) = 8;
      *piVar1 = param_1;
      piVar1[0x18] = param_3;
      piVar1[0x19] = param_4;
      iVar2 = FUN_0c8c1d74(param_1);
      piVar1[0x11] = iVar2;
      iVar2 = FUN_0c8c1d74(*piVar1);
      piVar1[0x13] = iVar2;
      iVar2 = FUN_0c8c1d74(*piVar1);
      piVar1[0x15] = iVar2;
      iVar2 = FUN_0c8c1d74(*piVar1);
      piVar1[0x14] = iVar2;
      FUN_0ca4ecfc(piVar1 + 1,param_2,0x40);
      return piVar1;
    }
    FUN_0ca4ef40(3,0,0x2ccc9bf4,0x2cc66bd0,0x2cdfe644);
  }
  return (int *)0x0;
}


