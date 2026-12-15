// FUN_0c857fbc @ 0xc857fbc  (thumb)

void FUN_0c857fbc(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0ca4ef40(6,0,0x2ccbdcbc,0x2ccbe0f8,0x2cdf6158);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf6158,0x2ccd9bf8);
    return;
  }
  piVar1 = (int *)func_0x0c596910(0x120);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_0c85700c(0);
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      iVar2 = func_0x0c595bb0(param_2);
      piVar1[1] = iVar2;
      func_0x0c596248(iVar2,0x150,0x1e0);
      func_0x0c5964b8(iVar2,0x10);
      func_0x0c5975c0(iVar2,0);
      func_0x0c595bc8(iVar2,0);
      func_0x0c596568(iVar2,0);
      func_0x0c595d88(iVar2,0);
      func_0x0c597288(iVar2,0);
      func_0x0c5964d0(iVar2,0x7c160,0);
      func_0x0c596f60(iVar2,0xff,0);
      if (param_1 == 0) {
        func_0x0c595e50(iVar2,&UNK_0c85833d,0x27,piVar1);
      }
      uVar3 = func_0x0c597170(iVar2);
      FUN_0c909364(uVar3,0x20119f74,0xff,0);
      func_0x0c597290(uVar3,2,0,0xe);
      uVar4 = FUN_0ca41974(0x2ccbd51c);
      func_0x0c595c20(uVar3,uVar4);
      uVar3 = func_0x0c597170(iVar2);
      func_0x0c5964c0(uVar3,0x130);
      FUN_0c909364(uVar3,0x20119f5c,0xff,0);
      func_0x0c595b38(uVar3,2,0);
      func_0x0c597290(uVar3,2,0,0x19f);
      uVar4 = FUN_0ca41974(0x2ccbdcdc);
      func_0x0c595c20(uVar3,uVar4);
      func_0x0c596cf0(uVar3,2);
      func_0x0c595e50(uVar3,0xc857f71,7,piVar1);
      FUN_0c857c00(piVar1,0x2ccbdc78,0x14);
      piRam20116624 = piVar1;
      if (param_1 != 0) {
        *(int **)(param_1 + 0x44) = piVar1;
      }
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc4ca74,0x2ccbe0f8,0x2cdf6158);
    (*(code *)0x1c066089)(piVar1);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cbcb630,0x2ccbe0f8,0x2cdf6158);
  return;
}


