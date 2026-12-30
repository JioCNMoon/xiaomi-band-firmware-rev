// FUN_0c47399c @ 0xc47399c  (thumb)

int FUN_0c47399c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cba1000,0x2cba0f00,0x2cd22678);
    iVar3 = -1;
  }
  else {
    FUN_0c130d20(6,0x2cba101c,0x2cba0f00,0x2cd22678,param_2);
    if (param_2 < 1) {
      return 0;
    }
    iVar3 = 0;
    iVar1 = *(int *)(iRam20111208 + 4);
    iVar4 = iVar3;
    iVar5 = iRam20111208 + -0x68;
    if (iRam20111208 != 0x20111204) {
      do {
        iVar2 = iVar1 + -0x68;
        iVar3 = func_0x0c4c85b0(iVar5);
        func_0x0c4c9520(param_1,0,iVar3 + 1);
        iVar3 = func_0x0c4c85b0(iVar5);
        FUN_0c12a8bc(param_1,iVar3 + 1,0x2cb417c4,iVar5);
        iVar3 = iVar4 + 1;
        iVar5 = param_1;
        FUN_0c130d20(6,0x2cba1034,0x2cba0f00,0x2cd22678,iVar4,param_1);
        param_1 = param_1 + 100;
        if (param_2 == iVar3) {
          FUN_0c130d20(6,0x2cba1070,0x2cba0f00,0x2cd22678,iVar3,iVar5);
          return iVar3;
        }
        iVar1 = *(int *)(iVar1 + 4);
        iVar4 = iVar3;
        iVar5 = iVar2;
      } while (iVar2 != 0x2011119c);
    }
  }
  return iVar3;
}


