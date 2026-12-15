// FUN_0c8e01b4 @ 0xc8e01b4  (thumb)

undefined4 FUN_0c8e01b4(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c1a00b4(param_1,1,0x2cccf01c);
  if (*piVar1 != 0) {
    func_0x0c596138();
    return 1;
  }
  FUN_0c19fbac(param_1,0x2cccf028);
  func_0x0c596138(*piVar1);
  return 1;
}


