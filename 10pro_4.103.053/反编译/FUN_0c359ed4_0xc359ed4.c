// FUN_0c359ed4 @ 0xc359ed4  (thumb)

char FUN_0c359ed4(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == (char *)0x0) {
    FUN_0ca3dfe4(0x2cbfd1f0,0x1d,0,param_4,param_4);
  }
  else {
    if (*param_1 == '\x0e') {
      return param_1[5];
    }
    if (*param_1 == '\x0f') {
      return param_1[2];
    }
    iVar1 = FUN_0c367338(4);
    if (iVar1 == 0) {
      return '\x1f';
    }
  }
  FUN_0ca4ef40(4,0,0x2cbfd234,*param_1);
  return '\x1f';
}


