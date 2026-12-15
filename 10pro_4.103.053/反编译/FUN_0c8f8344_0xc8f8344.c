// FUN_0c8f8344 @ 0xc8f8344  (thumb)

void FUN_0c8f8344(undefined4 *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  
  if ((param_1 != (undefined4 *)0x0) && (pcVar1 = (char *)*param_1, pcVar1 != (char *)0x0)) {
    uVar2 = 0x2cc1d9d4;
    if (*pcVar1 == '\x01') {
      uVar2 = 0x2ccd4bf4;
    }
    pcVar4 = pcVar1;
    FUN_0ca4ef40(6,0,0x2ccd4c18,0x2ccd4a54,0x2ce0412c,pcVar1,uVar2);
    if (pcVar1 == pcRam20118c14) {
      iVar3 = 0;
    }
    else if (pcVar1 == pcRam20118c3c) {
      iVar3 = 1;
    }
    else if (pcVar1 == pcRam20118c64) {
      iVar3 = 2;
    }
    else if (pcVar1 == pcRam20118c8c) {
      iVar3 = 3;
    }
    else if (pcVar1 == pcRam20118cb4) {
      iVar3 = 4;
    }
    else if (pcVar1 == pcRam20118cdc) {
      iVar3 = 5;
    }
    else if (pcVar1 == pcRam20118d04) {
      iVar3 = 6;
    }
    else if (pcVar1 == pcRam20118d2c) {
      iVar3 = 7;
    }
    else if (pcVar1 == pcRam20118d54) {
      iVar3 = 8;
    }
    else {
      if (pcVar1 != pcRam20118d7c) {
        FUN_0ca4ef40(3,0,0x2ccd4ae8,0x2ccd4a54,0x2ce0412c,pcVar4,uVar2);
        return;
      }
      iVar3 = 9;
    }
    FUN_0c9cc498(*pcVar1);
    FUN_0ca57f88(pcVar1);
    FUN_0c912884();
    if (*(int *)(iVar3 * 0x28 + 0x20118c18) != 0) {
      FUN_0ca57f88();
    }
    *(undefined4 *)(iVar3 * 0x28 + 0x20118c20) = 0;
    *(undefined4 *)(iVar3 * 0x28 + 0x20118c34) = 0;
    *(undefined4 *)(iVar3 * 0x28 + 0x20118c14) = 0;
    *(undefined4 *)(iVar3 * 0x28 + 0x20118c18) = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccd4bfc,0x2ccd4a54,0x2ce0412c);
  return;
}


