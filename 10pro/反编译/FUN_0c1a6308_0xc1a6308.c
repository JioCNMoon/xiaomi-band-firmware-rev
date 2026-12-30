// FUN_0c1a6308 @ 0xc1a6308  (thumb)

int FUN_0c1a6308(int *param_1,int param_2)

{
  int iVar1;
  
  if ((((param_1 != (int *)0x0) && (param_2 != 0)) && (param_1[0xe] != 0)) &&
     (*(char *)(*param_1 + 4) == '\0')) {
    if (*(char *)(param_1[0xe] + 1) != '\x01') {
      iVar1 = FUN_0c1a5cbc(param_2);
      if (iVar1 == 0) {
        *(undefined1 *)(param_1[0xe] + 1) = 1;
      }
      return iVar1;
    }
    return -0x7080;
  }
  return -0x7100;
}


