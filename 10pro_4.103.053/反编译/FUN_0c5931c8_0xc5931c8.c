// FUN_0c5931c8 @ 0xc5931c8  (thumb)

int FUN_0c5931c8(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(param_1 + 0x390);
  if (cVar1 == '\x01') {
    iVar2 = FUN_0c58e5e0(*(int *)(*(int *)(param_1 + -0x1a4) + -0xc) + param_1 + -0x1a4);
    *(int *)(param_1 + -0xab) = *(int *)(param_2 + 200) - *(int *)(param_1 + -200);
    *(int *)(param_1 + -0xc0) = *(int *)(param_2 + 0xc0) - *(int *)(param_1 + -0xc4);
    return iVar2;
  }
  if (cVar1 != '\x02') {
    if (cVar1 == '\0') {
      return *(int *)(*(int *)(param_1 + -800) + -0xc) + -800 + param_1;
    }
    return param_1;
  }
  *(int *)(param_1 + 0x15) = *(int *)(param_2 + 200) - *(int *)(param_1 + 0x348);
  *(int *)(param_1 + 0x340) = (*(int *)(param_2 + 0xc0) - *(int *)(param_1 + 0x34c)) * 10;
  return param_1;
}


