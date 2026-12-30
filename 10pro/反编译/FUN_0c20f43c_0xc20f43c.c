// FUN_0c20f43c @ 0xc20f43c  (thumb)

undefined8 FUN_0c20f43c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r6;
  bool bVar4;
  
  iVar1 = *(int *)(unaff_r6 + 0xe4);
  iVar3 = *(int *)(iVar1 + 4);
  do {
    bVar4 = unaff_r6 + 0xe0 == iVar1;
    iVar2 = iVar1;
    iVar1 = iVar3;
    if (bVar4) {
      return 0x600000000;
    }
    while (*(char *)(iVar2 + 0x4f) != '\0') {
      bVar4 = iVar1 == unaff_r6 + 0xe0;
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar1 + 4);
      if (bVar4) {
        return 0x600000000;
      }
    }
    FUN_0c1ba660();
    iVar3 = *(int *)(iVar1 + 4);
  } while( true );
}


