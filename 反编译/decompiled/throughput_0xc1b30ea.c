/* throughput @ 0xc1b30ea */

void throughput(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r7;
  code *pcVar4;
  int unaff_r9;
  char in_CY;
  
  pcVar4 = *(code **)(unaff_r7 + 0x20);
  if (in_CY != '\0') {
    (*pcVar4)();
  }
  if (0xfffffffd < *(uint *)(unaff_r9 + 0xc)) {
    (*pcVar4)();
  }
  iVar1 = *(int *)(unaff_r9 + 0x10);
  if (0 < iVar1) {
    iVar3 = 0;
    iVar2 = unaff_r9 + 0x10;
    do {
      while( true ) {
        if (0xfffffffd < *(uint *)(iVar2 + 0xc)) break;
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 8;
        if (iVar1 <= iVar3) {
          return;
        }
      }
      (*pcVar4)();
      iVar1 = *(int *)(unaff_r9 + 0x10);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 8;
    } while (iVar3 < iVar1);
  }
  return;
}

