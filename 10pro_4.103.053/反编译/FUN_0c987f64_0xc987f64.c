// FUN_0c987f64 @ 0xc987f64  (thumb)

void FUN_0c987f64(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iStack_24;
  
  iStack_24 = param_2;
  iVar1 = FUN_0c27abd4();
  if ((0 < iStack_24) && (iVar2 = FUN_0c988554(iVar1 + 0x380,1,&iStack_24), iVar2 == 2)) {
    iVar6 = *(int *)(iVar1 + 0x380);
    iVar2 = FUN_0c9886f4(iVar6 + 8);
    piVar4 = (int *)FUN_0ca57fd4(0xc);
    if (piVar4 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccf0678);
    }
    else {
      piVar4[2] = iVar2;
      FUN_0c2799f4(iVar1 + 0x38c);
      piVar5 = *(int **)(iVar1 + 0x388);
      piVar4[1] = (int)piVar5;
      *piVar4 = iVar1 + 900;
      *piVar5 = (int)piVar4;
      *(int **)(iVar1 + 0x388) = piVar4;
      FUN_0c279a10(iVar1 + 0x38c);
    }
    FUN_0c98782c(iVar1);
    FUN_0c987ce0(iVar1);
    FUN_0ca57f88(iVar6);
    *(undefined4 *)(iVar1 + 0x380) = 0;
  }
  if (iStack_24 < 0) {
    if (iStack_24 != -0xfff) {
      uVar3 = FUN_0c27aecc(iStack_24);
      FUN_0ca4ef40(3,0,0x2ccf0694,uVar3);
    }
    FUN_0c27dcb4(param_1);
    FUN_0c278508(param_1,0);
    FUN_0c27b760(iVar1 + 0xf0);
    return;
  }
  return;
}


