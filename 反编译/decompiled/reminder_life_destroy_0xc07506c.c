/* reminder_life_destroy @ 0xc07506c */

/* WARNING: Instruction at (ram,0x0c07506e) overlaps instruction at (ram,0x0c07506c)
    */

void reminder_life_destroy(undefined2 param_1)

{
  int *piVar1;
  undefined4 unaff_r4;
  int unaff_r6;
  undefined4 in_cr1;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(8,4,5,in_cr1,in_cr13);
  *(undefined2 *)(unaff_r6 + 0xe) = param_1;
  do {
    piVar1 = (int *)func_0x0c0a9e8c();
    if (piVar1 == (int *)0x0) {
      func_0x0c0a9d90();
      return;
    }
    while (*(int *)(*piVar1 + 8) != 0) {
      *(undefined4 *)(*(int *)(*piVar1 + 8) + 4) = unaff_r4;
      piVar1 = (int *)func_0x0c0a9e8c();
      if (piVar1 == (int *)0x0) {
        func_0x0c0a9d90();
        return;
      }
    }
  } while( true );
}

