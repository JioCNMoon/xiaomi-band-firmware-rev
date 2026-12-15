// FUN_0c8a699c @ 0xc8a699c  (thumb)

int * FUN_0c8a699c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) &&
     (((param_4 != 0 && (uVar1 = func_0x0c5975d8(param_2), uVar1 < 0x40)) &&
      ((uVar1 = func_0x0c5975d8(param_3), uVar1 < 0x20 &&
       (piVar2 = (int *)ps_record_2(1,0x6c), piVar2 != (int *)0x0)))))) {
    FUN_0ca4ee20(piVar2 + 9,param_2,0x3f);
    FUN_0ca4ee20(piVar2 + 1,param_3,0x1f);
    piVar2[0x19] = param_4;
    piVar2[0x1a] = param_5;
    iVar3 = FUN_0c8ee498(0x2cd80e88,0xc8a68d1,piVar2);
    *piVar2 = iVar3;
    if (iVar3 != 0) {
      return piVar2;
    }
    FUN_0ca57f88(piVar2);
  }
  return (int *)0x0;
}


