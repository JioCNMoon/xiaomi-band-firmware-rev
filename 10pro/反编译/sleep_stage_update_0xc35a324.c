// sleep_stage_update @ 0xc35a324  (FUN_0c3a2658)

void sleep_stage_update(int param_1)

{
  int iVar1;
  
  if (iRam20109080 == 1) {
    if (iRam2010907c == 0) {
      uRam20109134 = 0;
      uRam20109128 = 0;
      uRam20109120 = 0;
      uRam20109108 = 0;
      uRam20109104 = 0;
    }
    if (param_1 != 0) {
      iRam20109080 = 2;
      goto LAB_0c35a346;
    }
  }
  else if (param_1 != 0) {
    iRam20109080 = iRam20109080 + 1;
    if (iRam20109080 < 2) {
      return;
    }
LAB_0c35a346:
    func_0x0c359a10();
    return;
  }
  uRam201090a0 = 0;
  uRam20109118 = 0;
  iVar1 = func_0x0c35866c();
  if (iVar1 == 0) {
    return;
  }
  func_0x0c130d20(6,0x2cb6ffc8,uRam20109118);
  return;
}


