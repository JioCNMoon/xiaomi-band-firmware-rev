// FUN_0c750da8 @ 0xc750da8  (thumb)

void FUN_0c750da8(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = *(int **)(*piRam2013c118 + 0x18);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)FUN_0c72ac14(0xc);
      *piVar1 = param_1;
      piVar1[1] = param_2;
      piVar1[2] = param_3;
      FUN_0c72ac34(*piRam2013c118 + 0x18,piVar1);
      return;
    }
    if (((*piVar1 == param_1) && (piVar1[2] == param_3)) && (piVar1[1] == param_2)) break;
    piVar1 = (int *)piVar1[-2];
  }
  return;
}


