// FUN_0c96ada8 @ 0xc96ada8  (thumb)

void FUN_0c96ada8(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = param_3;
  do {
    iVar3 = *(int *)(param_1 + 0x60) + uVar2;
    iVar4 = *(int *)(iVar3 + 0x94);
    if (iVar4 != -2) {
      if (iVar4 != *(int *)(iVar3 + 0x8c)) {
        *(int *)(iVar3 + 0x8c) = iVar4;
        *(byte *)(iVar3 + 0xaf) = *(byte *)(iVar3 + 0xaf) | 4;
        *(byte *)(param_1 + 0x9f) = *(byte *)(param_1 + 0x9f) | 2;
      }
      *(undefined4 *)(iVar3 + 0x94) = 0xfffffffe;
    }
    iVar4 = *(int *)(iVar3 + 0x88);
    if (iVar4 != -2) {
      if (iVar4 != *(int *)(iVar3 + 0x80)) {
        *(int *)(iVar3 + 0x80) = iVar4;
        *(byte *)(iVar3 + 0xaf) = *(byte *)(iVar3 + 0xaf) | 8;
        *(byte *)(param_1 + 0x9f) = *(byte *)(param_1 + 0x9f) | 2;
      }
      *(undefined4 *)(iVar3 + 0x88) = 0xfffffffe;
    }
    cVar1 = *(char *)(iVar3 + 0xab);
    if (cVar1 != -1) {
      if (*(char *)(iVar3 + 0xaa) != cVar1) {
        *(char *)(iVar3 + 0xaa) = cVar1;
        *(byte *)(iVar3 + 0xaf) = *(byte *)(iVar3 + 0xaf) | 0x40;
        *(byte *)(param_1 + 0x9f) = *(byte *)(param_1 + 0x9f) | 2;
      }
      *(undefined1 *)(iVar3 + 0xab) = 0xff;
    }
    param_3 = param_3 + 1;
    uVar2 = uVar2 + 0xe0;
  } while ((param_3 & 0xff) < (uint)*(byte *)(**(int **)(param_1 + 0x70) + 9));
  return;
}


