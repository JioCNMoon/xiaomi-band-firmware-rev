// FUN_0cacc5a4 @ 0xcacc5a4  (thumb)

bool FUN_0cacc5a4(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FindHandle((param_2 + 4) * 4);
  if (piVar1 == (int *)0x0) {
    FUN_0c561638(4,0x2cd10650,0x2cd1063c,(int)cRam2ce47c6c,0x2cd10650);
  }
  else {
    *param_1 = (int)piVar1;
    *piVar1 = (int)(piVar1 + 4);
    *(undefined4 *)(*param_1 + 4) = 0;
    *(int *)(*param_1 + 8) = param_2;
    *(undefined4 *)(*param_1 + 0xc) = 0;
  }
  return piVar1 != (int *)0x0;
}


