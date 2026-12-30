// FUN_0c5303d0 @ 0xc5303d0  (thumb)

void FUN_0c5303d0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_0c9d9860(0x20000);
  iVar2 = FUN_0c9d5b4c();
  iVar1 = *(int *)(iVar2 + 4);
  if (iVar2 != *(int *)(iVar2 + 4)) {
    do {
      iVar3 = iVar1;
      if (*(char *)(iVar3 + 0x90) != '\0') break;
      iVar1 = *(int *)(iVar3 + 4);
    } while (iVar2 != *(int *)(iVar3 + 4));
    FUN_0c52ef18(iVar3 + 8,1);
  }
  return;
}


