// FUN_0c9f5bec @ 0xc9f5bec  (thumb)

void FUN_0c9f5bec(void)

{
  int *piVar1;
  int iVar2;
  undefined1 unaff_r4;
  int iVar3;
  undefined1 *unaff_r6;
  
  FUN_0c9f4d7c();
  iVar3 = iRam200eb94c;
  if (iRam200eb94c == 0x200eb948) {
    *unaff_r6 = unaff_r4;
  }
  else {
    do {
      while( true ) {
        iVar2 = func_0x0ca00a48(iVar3 + 0x48,0x2cbd8b00);
        if (iVar2 != 0) break;
        piVar1 = (int *)(iVar3 + 4);
        iVar3 = *piVar1;
        if (*piVar1 == 0x200eb948) {
          *unaff_r6 = unaff_r4;
          return;
        }
      }
      FUN_0c9f4d7c(1,iVar3 + 0x48);
      piVar1 = (int *)(iVar3 + 4);
      iVar3 = *piVar1;
    } while (*piVar1 != 0x200eb948);
    *unaff_r6 = unaff_r4;
  }
  return;
}


