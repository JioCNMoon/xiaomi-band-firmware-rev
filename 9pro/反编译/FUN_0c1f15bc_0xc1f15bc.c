// FUN_0c1f15bc @ 0xc1f15bc  (thumb)

char FUN_0c1f15bc(int param_1)

{
  char cVar1;
  
  if (param_1 == 0) {
    cVar1 = '\0';
  }
  else {
    cVar1 = *(char *)(param_1 + 0x38);
    if (cVar1 != '\0') {
      FUN_0c03b094(1,param_1 + 0x28);
      *(undefined1 *)(param_1 + 0x38) = 0;
    }
  }
  return cVar1;
}


