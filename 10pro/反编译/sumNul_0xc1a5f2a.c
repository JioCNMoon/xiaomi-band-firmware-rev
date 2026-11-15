// sumNul @ 0xc1a5f2a  (FUN_0c3a2658)

int sumNul(int *param_1,int param_2)

{
  int iVar1;
  
  if (((param_2 != 0) && (param_1[0xf] != 0)) && (*(char *)(*param_1 + 4) == '\0')) {
    if (*(char *)param_1[0x10] != '\x01') {
      iVar1 = func_0x0c1a5cbc();
      if (iVar1 == 0) {
        *(undefined1 *)param_1[0x10] = 1;
      }
      return iVar1;
    }
    return -0x7080;
  }
  return -0x7100;
}


