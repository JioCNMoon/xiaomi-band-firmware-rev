// FUN_0c1e7640 @ 0xc1e7640  (thumb)

undefined4 FUN_0c1e7640(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c914678(0x2cbcff88,param_1,param_2,*param_3);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cbcba68,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a33c,param_1);
  }
  else {
    *param_3 = (short)iVar1;
    iVar1 = func_0x0c597140(param_1,0x2cbcffa8);
    if ((iVar1 != 0) || (iVar1 = FUN_0c54c948(0x2cbcb900,0), iVar1 != 0)) {
      return 0;
    }
    FUN_0ca4ef40(4,0,0x2cbcffbc,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a324);
  }
  return 2;
}


