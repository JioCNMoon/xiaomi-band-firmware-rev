// FUN_0c624bb8 @ 0xc624bb8  (thumb)

undefined4 FUN_0c624bb8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_114;
  short sStack_110;
  
  do {
    uVar2 = FUN_0c12bc8c(2);
    FUN_0c12b54c(0x2cc059b4,1,0xb,uVar2);
    FUN_0c12bc8c(2);
    FUN_0c12b678();
    uVar2 = FUN_0c12bc8c(0);
    iVar3 = FUN_0c12b410(&iStack_114,0xfa,uVar2);
    if ((iVar3 == 0) || ((iStack_114 == 0x746e6f63 && (sStack_110 == 10)))) {
      return 0;
    }
    uVar2 = func_0x0c4c85b0(&iStack_114);
    iVar3 = FUN_0c60c918(param_1,&iStack_114,uVar2,0x2cc059c8,0);
    if (iVar3 == 0) {
      iVar3 = FUN_0c60ac00(param_1,0,0,0,0,0);
      if (iVar3 != 0) goto LAB_0c624bf4;
    }
    else {
LAB_0c624bf4:
      uVar2 = FUN_0c12bc8c(2);
      uVar1 = FUN_0c60ca4c(param_1,0xffffffff,0);
      FUN_0c12b9ac(uVar2,0x2ccbbf4c,uVar1);
      FUN_0c12bc8c(2);
      FUN_0c12b678();
    }
    FUN_0c6090bc(param_1,0);
  } while( true );
}


