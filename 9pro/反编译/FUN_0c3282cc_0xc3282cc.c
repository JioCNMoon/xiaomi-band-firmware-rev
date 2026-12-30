// FUN_0c3282cc @ 0xc3282cc  (thumb)

void FUN_0c3282cc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c312630(0x200d5150,0,6,param_3);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0c071170(4);
    *piVar2 = iVar1;
    FUN_0c328254(param_1,param_2,piVar2);
  }
  FUN_0c070790(param_3);
  return;
}


