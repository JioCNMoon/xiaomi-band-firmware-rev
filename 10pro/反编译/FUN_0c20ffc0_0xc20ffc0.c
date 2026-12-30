// FUN_0c20ffc0 @ 0xc20ffc0  (thumb)

undefined4 FUN_0c20ffc0(void)

{
  bool bVar1;
  int iVar2;
  int in_r3;
  int iVar3;
  int unaff_r6;
  char in_ZR;
  
  iVar3 = *(int *)(in_r3 + 4);
  if (in_ZR == '\0') {
    do {
      if (*(char *)(in_r3 + 0x4c) == '\0') {
        FUN_0c1ba660();
        iVar2 = *(int *)(iVar3 + 4);
      }
      else {
        iVar2 = *(int *)(iVar3 + 4);
      }
      bVar1 = unaff_r6 != iVar3;
      in_r3 = iVar3;
      iVar3 = iVar2;
    } while (bVar1);
  }
  return 0xffffffff;
}


