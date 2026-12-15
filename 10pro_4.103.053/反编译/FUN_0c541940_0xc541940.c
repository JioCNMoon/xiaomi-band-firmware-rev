// FUN_0c541940 @ 0xc541940  (thumb)

int FUN_0c541940(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc2ac60,0x2cdbb45c,0x26d);
  }
  else {
    iVar1 = FUN_0c543b0c();
    for (piVar3 = *(int **)(iVar1 + 0x1c4); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      iVar1 = func_0x0c597140(piVar3[0xe],param_1);
      if (iVar1 == 0) {
        iVar1 = FUN_0c5427dc(piVar3[2]);
        if (iVar1 == 0) {
          FUN_0ca4ef40(3,0,0x2cc2aca4,0x2cdbb45c,0x279);
          return 0;
        }
        iVar2 = FUN_0c541634(iVar1,0x401);
        if (iVar2 == 0) {
          FUN_0c5428b8(iVar1);
          return 0;
        }
        return iVar2;
      }
    }
    FUN_0ca4ef40(3,0,0x2cc2ac88,0x2cdbb45c,0x273,param_1);
  }
  return 0;
}


