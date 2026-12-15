// FUN_0c1fa0e0 @ 0xc1fa0e0  (thumb)

undefined4 FUN_0c1fa0e0(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if ((param_2 != (undefined1 *)0x0) && (param_3 != 0)) {
    iVar1 = func_0x0c597140(0x2cbd6cd0,param_1);
    if (iVar1 == 0) {
      *param_2 = 1;
    }
    else {
      iVar1 = func_0x0c597140(0x2cbd6cd8,param_1);
      if (iVar1 != 0) {
        return 0xffffffea;
      }
      *param_2 = 0;
    }
    return 0;
  }
  return 0xffffffea;
}


