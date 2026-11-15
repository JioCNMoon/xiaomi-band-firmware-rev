//  @ 0xc45462c  (thumb)

int FUN_0c45462c(int param_1)

{
  int *piVar1;
  int unaff_r5;
  int unaff_r6;
  char in_ZR;
  
  while( true ) {
    if (in_ZR != '\0') {
      func_0x0c09284c();
      return -5;
    }
    unaff_r5 = unaff_r5 + param_1;
    if (unaff_r5 == unaff_r6) break;
    while (param_1 = func_0x0c2ff458(), param_1 == -1) {
      piVar1 = (int *)func_0x0c064120();
      if (*piVar1 != 4) {
        func_0x0c09284c();
        piVar1 = (int *)func_0x0c064120();
        return -*piVar1;
      }
    }
    in_ZR = param_1 == 0;
  }
  func_0x0c09284c();
  return 0;
}


