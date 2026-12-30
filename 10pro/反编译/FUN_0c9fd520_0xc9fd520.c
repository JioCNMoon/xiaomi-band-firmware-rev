// FUN_0c9fd520 @ 0xc9fd520  (thumb)

undefined4 FUN_0c9fd520(void)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int iVar3;
  int unaff_r9;
  int iVar4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    do {
      if ((*(char *)(unaff_r5 + 8) == '\v') && (iVar4 = *(int *)(unaff_r5 + 0xc), 0 < iVar4)) {
        iVar3 = 0;
        iVar2 = *(int *)(unaff_r5 + 0x10);
        do {
          iVar1 = FUN_0c130b48(iVar2);
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0xc;
          if (iVar1 == 0) {
            return 1;
          }
        } while (iVar4 != iVar3);
      }
      unaff_r5 = *(int *)(unaff_r5 + 4);
    } while (unaff_r9 != unaff_r5);
  }
  return 0;
}


