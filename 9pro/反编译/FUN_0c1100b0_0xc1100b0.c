// FUN_0c1100b0 @ 0xc1100b0  (thumb)

void FUN_0c1100b0(void)

{
  char *pcVar1;
  int unaff_r4;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  
  if ((3 < *(ushort *)(unaff_r4 + 4)) && (pcVar1 = *(char **)(unaff_r4 + 8), *pcVar1 == -0x7f)) {
    uVar4 = (uint)(byte)pcVar1[1];
    if ((uVar4 + 2 < (uint)*(ushort *)(unaff_r4 + 4)) && (pcVar1[uVar4 + 2] == -0x7e)) {
      cVar2 = pcVar1[uVar4 + 3];
      pcVar3 = pcVar1 + uVar4 + 4;
      if (cVar2 == -0x7f) {
        cVar2 = pcVar1[uVar4 + 4];
        pcVar3 = pcVar1 + uVar4 + 5;
      }
    }
    else {
      cVar2 = '\0';
      pcVar3 = (char *)0x0;
    }
    if ((((puRam200bbc2c != (undefined4 *)0x0) && ((code *)*puRam200bbc2c != (code *)0x0)) &&
        ((*(code *)*puRam200bbc2c)(pcVar1 + 1,0x11), cVar2 == '\a')) && (pcVar3[4] == '\0')) {
      puRam200bbc2c = (undefined4 *)0x0;
    }
    if (pcRam200bbb8c != (code *)0x0) {
      (*pcRam200bbb8c)(*(int *)(unaff_r4 + 8) + 2,uVar4,pcVar3,cVar2);
    }
  }
  return;
}


