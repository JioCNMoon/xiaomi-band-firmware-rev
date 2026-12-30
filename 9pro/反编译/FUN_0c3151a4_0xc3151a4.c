// FUN_0c3151a4 @ 0xc3151a4  (thumb)

void FUN_0c3151a4(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  if ((param_1 != 0) && (iVar2 = FUN_0c310ad4(param_3), iVar2 != 0)) {
    cVar1 = *(char *)(param_3 + 0x28);
    if (cVar1 != '\0') {
      *(char *)(param_3 + 0x28) = cVar1 + -1;
    }
    FUN_0c3150d4(param_3,cVar1 == '\0');
  }
  return;
}


