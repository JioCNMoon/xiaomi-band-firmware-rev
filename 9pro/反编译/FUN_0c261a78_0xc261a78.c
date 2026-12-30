// FUN_0c261a78 @ 0xc261a78  (thumb)

int * FUN_0c261a78(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_0c06b0e8(3,0x2c6b52dc,0x2c6bf31a,0x2c6b6ac4,param_4);
    piVar1 = (int *)0x0;
  }
  else {
    iVar2 = *param_1;
    piVar1 = (int *)FUN_0c071170(iVar2 * 0x12 + 5);
    if (piVar1 != (int *)0x0) {
      *piVar1 = iVar2;
      func_0x0c4349f0(piVar1,param_1,*param_1 * 0x12 + 5);
    }
  }
  return piVar1;
}


