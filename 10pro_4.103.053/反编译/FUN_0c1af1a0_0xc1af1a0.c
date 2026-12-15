// FUN_0c1af1a0 @ 0xc1af1a0  (thumb)

void FUN_0c1af1a0(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int unaff_r4;
  
  FUN_0c1ae24c();
  iVar1 = *(int *)(unaff_r4 + 0x30);
  uVar2 = (uint)*(byte *)(iVar1 + 0x32);
  do {
    uVar2 = uVar2 - 1;
    if (uVar2 == 0xffffffff) {
      cVar3 = '\0';
      goto LAB_0c1ae846;
    }
    iVar4 = **(int **)(*(int *)(iVar1 + 8) + 0x44) + (*(int *)(iVar1 + 0x28) + uVar2) * 0x18;
  } while (*(char *)(iVar4 + 9) == '\x03');
  cVar3 = *(char *)(iVar4 + 10) + '\x01';
LAB_0c1ae846:
  *(char *)(iVar1 + 0x34) = cVar3;
  *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) + 1;
  return;
}


