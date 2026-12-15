// FUN_0c8e0678 @ 0xc8e0678  (thumb)

undefined4 FUN_0c8e0678(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c1a00b4(param_1,1,0x2cccf01c);
  if (*piVar1 == 0) {
    FUN_0c19fbac(param_1,0x2cccf028);
  }
  FUN_0c19e800(param_1,1);
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (0 < iVar2) {
    FUN_0c19e294(param_1,*piVar1);
    FUN_0c19e0bc(param_1);
    FUN_0c19ec14(param_1,0xfff0b9d8);
  }
  return 0;
}


