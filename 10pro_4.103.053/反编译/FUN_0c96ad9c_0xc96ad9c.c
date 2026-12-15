// FUN_0c96ad9c @ 0xc96ad9c  (thumb)

void FUN_0c96ad9c(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*(char *)(**(int **)(param_1 + 0x70) + 9) != '\0') {
    iVar3 = 0;
    bVar2 = 0;
    do {
      iVar4 = *(int *)(param_1 + 0x60) + iVar3;
      iVar5 = *(int *)(iVar4 + 0x94);
      if (iVar5 != -2) {
        if (iVar5 != *(int *)(iVar4 + 0x8c)) {
          *(int *)(iVar4 + 0x8c) = iVar5;
          *(byte *)(iVar4 + 0xaf) = *(byte *)(iVar4 + 0xaf) | 4;
          *(byte *)(param_1 + 0x9f) = *(byte *)(param_1 + 0x9f) | 2;
        }
        *(undefined4 *)(iVar4 + 0x94) = 0xfffffffe;
      }
      iVar5 = *(int *)(iVar4 + 0x88);
      if (iVar5 != -2) {
        if (iVar5 != *(int *)(iVar4 + 0x80)) {
          *(int *)(iVar4 + 0x80) = iVar5;
          *(byte *)(iVar4 + 0xaf) = *(byte *)(iVar4 + 0xaf) | 8;
          *(byte *)(param_1 + 0x9f) = *(byte *)(param_1 + 0x9f) | 2;
        }
        *(undefined4 *)(iVar4 + 0x88) = 0xfffffffe;
      }
      cVar1 = *(char *)(iVar4 + 0xab);
      if (cVar1 != -1) {
        if (*(char *)(iVar4 + 0xaa) != cVar1) {
          *(char *)(iVar4 + 0xaa) = cVar1;
          *(byte *)(iVar4 + 0xaf) = *(byte *)(iVar4 + 0xaf) | 0x40;
          *(byte *)(param_1 + 0x9f) = *(byte *)(param_1 + 0x9f) | 2;
        }
        *(undefined1 *)(iVar4 + 0xab) = 0xff;
      }
      bVar2 = bVar2 + 1;
      iVar3 = iVar3 + 0xe0;
    } while (bVar2 < *(byte *)(**(int **)(param_1 + 0x70) + 9));
    return;
  }
  return;
}


