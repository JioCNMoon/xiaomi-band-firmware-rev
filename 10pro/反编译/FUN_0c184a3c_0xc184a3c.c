// FUN_0c184a3c @ 0xc184a3c  (thumb)

int FUN_0c184a3c(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar2 = 0;
    puVar4 = (uint *)(*(int *)(param_1 + 8) + -4);
    iVar3 = 0;
    do {
      puVar4 = puVar4 + 1;
      uVar1 = *puVar4 & 1;
      if (uVar1 != 0) {
        return iVar3;
      }
      while( true ) {
        uVar1 = uVar1 + 1;
        if (uVar1 == 0x20) break;
        if ((int)((*puVar4 >> (uVar1 & 0xff)) << 0x1f) < 0) {
          return uVar1 + iVar3;
        }
      }
      iVar2 = iVar2 + 1;
      iVar3 = uVar1 + iVar3;
    } while (iVar2 != *(int *)(param_1 + 4));
  }
  return 0;
}


