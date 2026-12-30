// FUN_0c23da6c @ 0xc23da6c  (thumb)

void FUN_0c23da6c(void)

{
  char cVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r10;
  char *pcVar3;
  
  while (iVar2 = FUN_0c23efe4(), iVar2 != 0) {
    iVar2 = FUN_0c261220();
    if (iVar2 != 0) {
      pcVar3 = (char *)(unaff_r4 + 0xb);
      cVar1 = *(char *)(unaff_r4 + 0xb);
      while ((cVar1 != '\0' && ((cVar1 == ' ' || (cVar1 == '\t'))))) {
        pcVar3 = pcVar3 + 1;
        cVar1 = *pcVar3;
      }
    }
    FUN_0c23c934();
  }
  (*pcRam200c9aec)();
  FUN_0c23c6ac();
  if (unaff_r10 != 0) {
    FUN_0c12aea0();
  }
  *(byte *)(unaff_r6 + 0xce1) = *(byte *)(unaff_r6 + 0xce1) | 0x20;
  *(undefined1 *)(unaff_r5 + 0x110) = 1;
  return;
}


