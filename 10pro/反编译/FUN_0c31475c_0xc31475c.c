// FUN_0c31475c @ 0xc31475c  (thumb)

int FUN_0c31475c(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  if ((((-1 < param_1) && (param_2 != (undefined4 *)0x0)) && (param_3 != 0)) && (param_4 != 0)) {
    iVar1 = FUN_0c13d664(param_1,param_2,0xc,0x40,param_3,param_4);
    if (iVar1 == 0xc) {
      iVar1 = param_2[1];
      if ((iVar1 == 0) ||
         (iVar1 = FUN_0c13d664(param_1,param_2 + 3,iVar1,0x40,param_3,param_4), param_2[1] == iVar1)
         ) {
        FUN_0c130d20(6,0x2cb5bf64,0x2cd00d0c,0x109,param_1,*param_2,param_2[2],iVar1);
        return 0;
      }
      FUN_0c130d20(3,0x2cb5bf3c,0x2cd00d0c,0x104,iVar1);
    }
    else {
      FUN_0c130d20(3,0x2cb5bf14,0x2cd00d0c,0xfc,iVar1);
    }
    if (-1 < iVar1) {
      return -5;
    }
    piVar2 = (int *)FUN_0c1245bc();
    return -*piVar2;
  }
  FUN_0c130d20(3,0x2cb5bee8,0x2cd00d0c,0xeb,param_1);
  return -0x16;
}


