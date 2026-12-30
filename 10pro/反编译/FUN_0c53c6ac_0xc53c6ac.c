// FUN_0c53c6ac @ 0xc53c6ac  (thumb)

void FUN_0c53c6ac(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  undefined1 *unaff_r8;
  int iStack00000000;
  
  iStack00000000 = (int)*(char *)(param_3 + 0xc);
  FUN_0c130d20(6,0x2cbcd0fc,0x2cbcc0bc,0x2cd2f48c);
  piVar2 = (int *)*unaff_r6;
  if (*piVar2 != 0) {
    if ((char)piVar2[3] == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
      pcVar3 = (char *)((int)piVar2 + 0xd);
      pcVar4 = pcVar3 + (char)piVar2[3];
      do {
        pcVar3 = pcVar3 + 1;
        if (*pcVar3 != '\0') {
          iVar1 = iVar1 + 1;
        }
      } while (pcVar3 != pcVar4);
    }
    FUN_0c99ef10(*piVar2,iVar1);
    if (*unaff_r5 != 0) {
      FUN_0c9891f0();
    }
    if (unaff_r5[3] != 0) {
      FUN_0c9d5a88();
      FUN_0c9d5abc(unaff_r5[3]);
      FUN_0c9d5a88(unaff_r5[3]);
      FUN_0c9d62e4(unaff_r5[3]);
    }
  }
  uRam20119b28 = *unaff_r8;
  return;
}


