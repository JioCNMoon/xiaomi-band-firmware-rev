// FUN_0c3062c4 @ 0xc3062c4  (thumb)

undefined4 FUN_0c3062c4(int param_1)

{
  int iVar1;
  
  if (param_1 != 1) {
    FUN_0c12a810(0x2cb599a0,param_1);
    return 0xfffffffc;
  }
  if (iRam20104e10 == 0) {
    FUN_0c12a810(0x2cb599c4);
  }
  else {
    iVar1 = FUN_0c2f0884();
    if (iVar1 == 0) {
      FUN_0c12a810(0x2cb599f0);
      return 0;
    }
  }
  return 0xfffffff7;
}


