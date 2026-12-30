// FUN_0c53c6c8 @ 0xc53c6c8  (thumb)

void FUN_0c53c6c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int *unaff_r5;
  undefined1 *unaff_r8;
  
  if (*(char *)(param_4 + 0xc) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    pcVar2 = (char *)(param_4 + 0xd);
    pcVar3 = pcVar2 + *(char *)(param_4 + 0xc);
    do {
      pcVar2 = pcVar2 + 1;
      if (*pcVar2 != '\0') {
        iVar1 = iVar1 + 1;
      }
    } while (pcVar2 != pcVar3);
  }
  FUN_0c99ef10(param_1,iVar1);
  if (*unaff_r5 != 0) {
    FUN_0c9891f0();
  }
  if (unaff_r5[3] != 0) {
    FUN_0c9d5a88();
    FUN_0c9d5abc(unaff_r5[3]);
    FUN_0c9d5a88(unaff_r5[3]);
    FUN_0c9d62e4(unaff_r5[3]);
  }
  uRam20119b28 = *unaff_r8;
  return;
}


