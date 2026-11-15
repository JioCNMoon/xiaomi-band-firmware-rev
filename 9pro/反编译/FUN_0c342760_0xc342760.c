//  @ 0xc342760  (thumb)

int FUN_0c342760(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_0c342050();
  if (iVar1 == 0) {
    if ((param_2 != 0) && (param_3 != 0)) {
      piVar3 = (int *)func_0x0c071170(0xc);
      iVar1 = func_0x0c071170(param_3 * 4);
      *piVar3 = iVar1;
      piVar3[1] = iVar1 + param_3 * 4;
      *(short *)(piVar3 + 2) = (short)param_3;
      func_0x0c4349f0(iVar1,param_2);
      iVar1 = func_0x0c323e7c(1,&UNK_0c3a1d1d,piVar3);
      if (iVar1 == 0) {
        return 0;
      }
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6fe75d,0);
    }
    iVar1 = -1;
  }
  else {
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c6fe728);
    }
  }
  return iVar1;
}


