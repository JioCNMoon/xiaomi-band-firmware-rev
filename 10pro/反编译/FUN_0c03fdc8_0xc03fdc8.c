// FUN_0c03fdc8 @ 0xc03fdc8  (FUN_0c3a2658)

undefined4 FUN_0c03fdc8(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (2 < param_2 - 1U)) {
    uVar1 = 1;
  }
  else {
    func_0x0c04cf84();
    uVar1 = 0;
    *(char *)(param_1 + 0x32) = (char)param_2;
  }
  return uVar1;
}


