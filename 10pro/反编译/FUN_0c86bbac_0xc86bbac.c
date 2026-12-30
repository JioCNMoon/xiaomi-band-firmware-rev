// FUN_0c86bbac @ 0xc86bbac  (thumb)

void FUN_0c86bbac(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  char acStack_14 [8];
  
  iVar2 = func_0x0c4c8bb8(param_2,0x5d,acStack_14);
  piVar1 = piRam2013d070;
  if (iVar2 != 1) {
    acStack_14[0] = '\0';
  }
  while( true ) {
    if (piVar1 == (int *)0x0) {
      *param_3 = 0x2cb31d9c;
      return;
    }
    if (*(char *)(piVar1 + 5) == acStack_14[0]) break;
    piVar1 = (int *)*piVar1;
  }
  if ((int)((uint)*(byte *)(piVar1 + 2) << 0x1f) < 0) {
    iVar2 = piVar1[4];
  }
  else {
    iVar2 = (int)piVar1 + 9;
  }
  *param_3 = iVar2;
  return;
}


