// FUN_0c0a0992 @ 0xc0a0992  (thumb)

int FUN_0c0a0992(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x10];
  if (((iVar1 == 0) || (*(char *)(iVar1 + 0xb) != '\x01')) ||
     (iVar1 = *(int *)(iVar1 + 0x4c), iVar1 == 0)) {
    iVar1 = *(int *)(*param_1 + 0x7c);
  }
  return iVar1;
}


