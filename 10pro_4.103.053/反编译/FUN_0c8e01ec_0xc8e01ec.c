// FUN_0c8e01ec @ 0xc8e01ec  (thumb)

undefined4 FUN_0c8e01ec(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c1a00b4(param_1,1,0x2cccf01c);
  if (*piVar1 != 0) {
    func_0x0c5974e0();
    return 0;
  }
  FUN_0c19fbac(param_1,0x2cccf028);
  func_0x0c5974e0(*piVar1);
  return 0;
}


