// FUN_0c547c8c @ 0xc547c8c  (thumb)

int FUN_0c547c8c(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 == 0) || (param_3 == 0)) {
    iVar3 = -0x16;
  }
  else {
    uVar1 = func_0x0c5975d8();
    iVar2 = FUN_0ca58054();
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc2d02c,0x2cdbbba0,0x163);
      iVar3 = -0xc;
    }
    else {
      iVar3 = FUN_0ca714e4(iVar2,uVar1,param_3,param_1,uVar1);
      if (iVar3 < 0) {
        FUN_0ca4ef40(3,0,0x2cc2d048,0x2cdbbba0,0x169,iVar3);
        FUN_0ca57f88(iVar2);
        return iVar3;
      }
      iVar3 = 0;
      *param_2 = iVar2;
    }
  }
  return iVar3;
}


