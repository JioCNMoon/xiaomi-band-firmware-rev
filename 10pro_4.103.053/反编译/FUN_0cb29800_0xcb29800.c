// FUN_0cb29800 @ 0xcb29800  (thumb)

undefined4 FUN_0cb29800(int *param_1,int param_2)

{
  int *piVar1;
  
  if ((((param_1 != (int *)0x0) && (param_2 != 0)) &&
      (piVar1 = (int *)FUN_0cb298d4(param_2), piVar1 == param_1)) && (*piVar1 != param_2)) {
    if (param_2 != 0) {
      return *(undefined4 *)(param_2 + 8);
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}


