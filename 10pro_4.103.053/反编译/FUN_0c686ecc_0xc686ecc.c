// FUN_0c686ecc @ 0xc686ecc  (thumb)

void FUN_0c686ecc(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_0ca4ef40(6,0,0x2cc60ae4,0x2cc606bc,0x2cdcdf24);
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc60b0c,0x2cc606bc,0x2cdcdf24);
  }
  else {
    if ((piRam201081b8 == (int *)0x0) &&
       (piRam201081b8 = (int *)func_0x0c596910(0xc), piRam201081b8 == (int *)0x0)) {
      FUN_0ca4ef40(3,0,0x2cc60b50,0x2cc606bc,0x2cdcdf24);
      return;
    }
    piVar1 = piRam201081b8;
    iVar3 = func_0x0c596910(0x24);
    piVar2 = piRam201081b8;
    *piVar1 = iVar3;
    if (*piVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc60b80,0x2cc606bc,0x2cdcdf24);
      if (piRam201081b8 != (int *)0x0) {
        func_0x0c596b38();
      }
      piRam201081b8 = (int *)0x0;
      return;
    }
    func_0x0c595e00(*piVar2,0,0x24);
    piVar1 = piRam201081b8;
    iVar3 = FUN_0c6891f8();
    piVar2 = piRam201081b8;
    piVar1[2] = iVar3;
    if (piVar2[2] != 0) {
      *(undefined1 *)(piVar2 + 1) = 0;
      uVar4 = func_0x0c597298(param_1);
      iVar3 = FUN_0c899fb4(uVar4,param_1);
      if (iVar3 != 0) {
        func_0x0c5963e8(iVar3,0x2cc60a84);
        func_0x0c597290(iVar3,9,0,0);
      }
      iVar3 = *piRam201081b8;
      uVar4 = FUN_0c65e7b8(param_1);
      *(undefined4 *)(iVar3 + 8) = uVar4;
      func_0x0c596cf0(uVar4,1);
      *(undefined1 *)(piRam201081b8 + 1) = 0;
      uVar4 = func_0x0c5965a8(param_1);
      *(undefined4 *)(iVar3 + 0x20) = uVar4;
      func_0x0c5963e8(uVar4,0x2cc60bb8);
      func_0x0c597290(*(undefined4 *)(iVar3 + 0x20),2,0,0x20);
      uVar4 = FUN_0ca41974(uRam2cdc3d54);
      uVar4 = FUN_0c5f96d8(param_1,uVar4,0,0,0);
      *(undefined4 *)(iVar3 + 4) = uVar4;
      func_0x0c596f60(uVar4,0,0);
      uVar4 = FUN_0c8753e0(param_1);
      func_0x0c596248(uVar4,0x148,0x58);
      FUN_0c87552c(uVar4,0x1f1f1f);
      uVar5 = FUN_0ca41974(uRam2cdcba00);
      FUN_0c8755f8(uVar4,0x2cbe8de4,uVar5);
      func_0x0c597290(uVar4,5,0,0xfffffffc);
      uVar5 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(uVar4,uVar5,0);
      FUN_0c875540(uVar4,0xffffff);
      func_0x0c595e50(uVar4,&UNK_0c687275,7,0);
      *(undefined4 *)(iVar3 + 0x18) = uVar4;
    }
  }
  return;
}


