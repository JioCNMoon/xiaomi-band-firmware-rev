// glance_gesture @ 0xc3062b0  (FUN_0c3a2658)

undefined4 glance_gesture(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c12bcd8(*param_3);
  iVar2 = iRam20104e0c;
  if (((iVar1 != 2) && (iVar2 = iRam20104e08, iVar1 != 3)) && (iVar2 = iRam20104e10, iVar1 != 1)) {
    func_0x0c12a810(0x2cb599a0,iVar1);
    return 0xfffffffc;
  }
  if (iVar2 == 0) {
    func_0x0c12a810(0x2cb599c4,iVar1);
  }
  else {
    iVar2 = func_0x0c2f0884();
    if (iVar2 == 0) {
      func_0x0c12a810(0x2cb599f0,iVar1);
      return 0;
    }
  }
  return 0xfffffff7;
}


