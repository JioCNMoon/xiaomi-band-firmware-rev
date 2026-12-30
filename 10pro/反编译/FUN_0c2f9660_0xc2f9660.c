// FUN_0c2f9660 @ 0xc2f9660  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_0c2f9660(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == (char *)0x0) {
    FUN_0c124180(_FUN_0c2f969c,0x1d,0,param_4,param_4);
  }
  else {
    if (*param_1 == '\x0e') {
      return param_1[5];
    }
    if (*param_1 == '\x0f') {
      return param_1[2];
    }
    iVar1 = FUN_0c3042a4(4);
    if (iVar1 == 0) {
      return '\x1f';
    }
  }
  FUN_0c130d20(4,0x2cb54d98,*param_1);
  return '\x1f';
}


