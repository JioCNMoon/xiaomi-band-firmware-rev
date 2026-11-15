// backInOut @ 0xc9b2fcc  (FUN_0c3a2658)

void backInOut(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0c138fcc(1,0xc,param_3,param_4,param_4);
  if (piVar1 != (int *)0x0) {
    piVar1[2] = param_1;
    *piVar1 = (int)piRam2013f8b4;
    piVar1[1] = 0x2013f8b4;
    piRam2013f8b4[1] = (int)piVar1;
    piRam2013f8b4 = piVar1;
  }
  return;
}


