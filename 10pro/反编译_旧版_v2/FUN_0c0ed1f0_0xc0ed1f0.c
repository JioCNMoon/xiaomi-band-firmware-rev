// FUN_0c0ed1f0 @ 0xc0ed1f0  (FUN_0c3a2658)

undefined4 FUN_0c0ed1f0(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  
  if (param_1 == (int *)0x0) {
    piVar1 = param_1;
    param_1 = (int *)func_0x0c124180(0x2cb252f8,0x1ba);
LAB_0c0ed216:
    if (piVar1 == (int *)0x0) goto LAB_0c0ed21c;
    *param_4 = (int)piVar1;
  }
  else {
    param_4 = (int *)0x200c8230;
    piVar1 = piRam200c8234;
    if (param_1 == piRam200c8230) goto LAB_0c0ed216;
    if (piRam200c8234 != param_1) {
      return 0xffffffea;
    }
  }
  piVar1 = (int *)0x1;
LAB_0c0ed21c:
  param_4[(int)piVar1] = 0;
  if (*(code **)(*param_1 + 0x14) != (code *)0x0) {
    (**(code **)(*param_1 + 0x14))();
  }
  return 0;
}


