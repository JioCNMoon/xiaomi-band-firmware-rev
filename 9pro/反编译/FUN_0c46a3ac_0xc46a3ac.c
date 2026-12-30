// FUN_0c46a3ac @ 0xc46a3ac  (thumb)

char FUN_0c46a3ac(int param_1)

{
  char cVar1;
  char cVar2;
  
  cVar2 = '\0';
  for (; param_1 != 0; param_1 = *(int *)(param_1 + -8)) {
    cVar1 = FUN_0c31d5c0(param_1);
    cVar2 = cVar2 + cVar1 + '\x01';
  }
  return cVar2;
}


