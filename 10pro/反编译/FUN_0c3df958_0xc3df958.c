// FUN_0c3df958 @ 0xc3df958  (thumb)

void FUN_0c3df958(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *unaff_r6;
  int unaff_r7;
  
  iVar2 = *unaff_r6;
  iVar3 = *(int *)(iVar2 + 0x28);
  if ((*(char *)(iVar3 + 0x10) == '\0') || (*(char *)(iVar3 + 0x11) == '\0')) {
    *(undefined1 *)(iVar3 + 0x13) = 0;
  }
  else {
    cVar1 = *(char *)(unaff_r7 + 8);
    if (cVar1 == '\0') {
      *(undefined1 *)(iVar3 + 0x13) = 1;
      iVar3 = *(int *)(iVar2 + 0x28);
    }
    if (*(char *)(iVar3 + 0x14) != cVar1) {
      FUN_0c130d20(6,0x2cb7f92c,0x2cb7f900);
      iVar2 = *unaff_r6;
      *(undefined1 *)(*(int *)(iVar2 + 0x28) + 0x14) = *(undefined1 *)(unaff_r7 + 8);
      FUN_0c2297a0(**(undefined4 **)(iVar2 + 0x28));
    }
  }
  return;
}


