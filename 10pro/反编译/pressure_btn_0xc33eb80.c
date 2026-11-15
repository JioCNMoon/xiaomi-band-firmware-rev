// pressure_btn @ 0xc33eb80  (FUN_0c3a2658)

bool pressure_btn(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  func_0x0c12a83c(param_1 + 0x5e1,0x2cb68234,0x2cd0797c,param_2);
  func_0x0c342c00(param_1);
  iVar1 = func_0x0c340bd8(param_1,4,7);
  iVar2 = func_0x0c340bd8(param_1,0x11,1,0);
  switch(param_2) {
  case 0:
    return iVar1 == 0;
  case 1:
  case 5:
    if (iVar1 == 2) {
      return iVar2 == 0;
    }
    break;
  case 2:
    if (iVar1 == 2) {
      return iVar2 == 1;
    }
    break;
  default:
    func_0x0c130d20(3,0x2cb68248,0x2cd0797c,0x343);
    break;
  case 4:
    if (iVar1 == 2) {
      return iVar2 == 2;
    }
  }
  return false;
}


