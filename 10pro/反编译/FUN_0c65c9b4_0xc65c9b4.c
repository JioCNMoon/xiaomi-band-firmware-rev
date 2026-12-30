// FUN_0c65c9b4 @ 0xc65c9b4  (thumb)

void FUN_0c65c9b4(void)

{
  char *pcVar1;
  int unaff_r4;
  char *pcVar2;
  uint uVar3;
  char cVar4;
  
  if ((3 < *(ushort *)(unaff_r4 + 4)) && (pcVar1 = *(char **)(unaff_r4 + 8), *pcVar1 == -0x7f)) {
    uVar3 = (uint)(byte)pcVar1[1];
    if ((uVar3 + 2 < (uint)*(ushort *)(unaff_r4 + 4)) && (pcVar1[uVar3 + 2] == -0x7e)) {
      cVar4 = pcVar1[uVar3 + 3];
      pcVar2 = pcVar1 + uVar3 + 4;
      if (cVar4 == -0x7f) {
        cVar4 = pcVar1[uVar3 + 4];
        pcVar2 = pcVar1 + uVar3 + 5;
      }
    }
    else {
      cVar4 = '\0';
      pcVar2 = (char *)0x0;
    }
    if ((((puRam201278d4 != (undefined4 *)0x0) && ((code *)*puRam201278d4 != (code *)0x0)) &&
        ((*(code *)*puRam201278d4)(pcVar1 + 1,0x11), cVar4 == '\a')) && (pcVar2[4] == '\0')) {
      puRam201278d4 = (undefined4 *)0x0;
    }
    if (pcRam20127918 != (code *)0x0) {
      (*pcRam20127918)(*(int *)(unaff_r4 + 8) + 2,uVar3,pcVar2,cVar4);
    }
  }
  return;
}


