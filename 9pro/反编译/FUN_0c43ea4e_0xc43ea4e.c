// FUN_0c43ea4e @ 0xc43ea4e  (thumb)

undefined4 FUN_0c43ea4e(void)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  
code_r0x0c43ea4e:
  iVar1 = FUN_0c13c7b0();
  pcVar3 = unaff_r4;
  while (iVar1 == 0) {
    unaff_r4 = pcVar3 + 1;
    if (*pcVar3 == '\0') break;
    puVar2 = (undefined4 *)(unaff_r5 + -4);
    while( true ) {
      puVar2 = puVar2 + 1;
      if ((char *)*puVar2 == (char *)0x0) break;
      if (*(char *)*puVar2 == *pcVar3) goto code_r0x0c43ea4e;
    }
    iVar1 = FUN_0c13bfb4();
    pcVar3 = unaff_r4;
  }
  return *unaff_r7;
}


