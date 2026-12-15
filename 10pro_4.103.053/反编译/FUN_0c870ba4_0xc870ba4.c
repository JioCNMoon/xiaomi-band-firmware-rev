// FUN_0c870ba4 @ 0xc870ba4  (thumb)

void FUN_0c870ba4(void)

{
  int *piVar1;
  int in_r3;
  int unaff_r4;
  
  while( true ) {
    if (in_r3 == unaff_r4) {
      return;
    }
    piVar1 = (int *)func_0x0c597628();
    if (piVar1 == (int *)0x0) break;
    in_r3 = *piVar1;
  }
  piVar1 = (int *)func_0x0c5971d0(0x200eafa8);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc83620,0x2cc4b99c);
    return;
  }
  *piVar1 = unaff_r4;
  return;
}


