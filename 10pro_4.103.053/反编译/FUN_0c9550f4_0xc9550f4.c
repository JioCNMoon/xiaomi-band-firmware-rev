// FUN_0c9550f4 @ 0xc9550f4  (thumb)

int FUN_0c9550f4(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char acStack_11 [5];
  
  acStack_11[0] = '\0';
  iVar1 = FUN_0c9576e8(*param_3 + 0x10,0x2cbd8258);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cce9320,0x2ce0d814,0x2cc740cc);
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0c957540(iVar1,acStack_11);
    if (-1 < iVar1) {
      if (acStack_11[0] != '\0') {
        FUN_0ca46318(param_3 + 5);
        *(undefined1 *)((int)param_3 + 0x3f) = 1;
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}


