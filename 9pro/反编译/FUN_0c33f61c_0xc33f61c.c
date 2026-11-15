//  @ 0xc33f61c  (thumb)

int FUN_0c33f61c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_2c [24];
  
  if ((param_1 == 0) || (iVar1 = func_0x0c338d74(), iVar1 == 0)) {
    iVar1 = -1;
  }
  else {
    func_0x0c4349c0(auStack_2c,0,0x14);
    if (cRam200d54a8 != '\0') {
      func_0x0c06b56e(0x200d54c4);
      piVar2 = piRam200d54c0;
      piVar4 = (int *)piRam200d54c0[1];
      while (piVar2 != (int *)0x200d54bc) {
        func_0x0c3391b8();
        piVar2 = piVar4;
        piVar4 = (int *)piVar4[1];
      }
      *piRam200d54c0 = iRam200d54bc;
      *(int **)(iRam200d54bc + 4) = piRam200d54c0;
      iRam200d54bc = 0;
      piRam200d54c0 = (int *)0x0;
      func_0x0c03cc28(0x200d54c4);
      func_0x0c323de0(&UNK_0c3a21a1,0);
      auStack_2c[0] = 5;
      FUN_0c33e298(auStack_2c);
    }
    iVar1 = func_0x0c3413d0(7);
    if (iVar1 != 0) {
      func_0x0c06b0e8(7,0x2c6fbc90);
    }
    uRam200d5498 = 0;
    iVar3 = func_0x0c323e7c(2,&UNK_0c3a8309,0);
    iVar1 = iVar3;
    if ((iVar3 != 0) && (iVar1 = func_0x0c3413d0(3), iVar1 != 0)) {
      func_0x0c06b0e8(3,0x2c6fbcb8,iVar3);
      iVar1 = 0;
    }
  }
  return iVar1;
}


