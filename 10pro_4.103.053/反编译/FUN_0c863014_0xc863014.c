// FUN_0c863014 @ 0xc863014  (thumb)

int FUN_0c863014(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = ps_record_2(1,0x10);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc0024,0x2ccc0018,0x2cdf9748);
  }
  else {
    iVar2 = FUN_0ca4e878(param_1);
    *(int *)(iVar1 + 0xc) = iVar2;
    if (iVar2 != 0) {
      return iVar1;
    }
    FUN_0ca4ef40(3,0,0x2ccc0048,0x2ccc0018,0x2cdf9748);
    FUN_0ca57f88(iVar1);
  }
  return 0;
}


