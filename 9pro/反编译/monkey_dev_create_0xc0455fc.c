// monkey_dev_create @ 0xc0455fc  (thumb)

char monkey_dev_create(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  char acStack_14 [4];
  
  cVar2 = '\0';
  iVar3 = 5;
  acStack_14[0] = '\0';
  while ((iVar1 = monkey_create(0,acStack_14,1), iVar1 < 0 ||
         (cVar2 = acStack_14[0], acStack_14[0] != 's'))) {
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return cVar2;
    }
  }
  return 's';
}


