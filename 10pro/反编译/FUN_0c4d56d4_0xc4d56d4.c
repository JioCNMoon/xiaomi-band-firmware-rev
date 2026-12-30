// FUN_0c4d56d4 @ 0xc4d56d4  (thumb)

void FUN_0c4d56d4(int param_1,int param_2,undefined1 param_3,short param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  puVar4 = (undefined1 *)(param_1 + 1);
  puVar3 = puVar4 + param_4 * 0xe;
  do {
    if (*(uint *)(puVar4 + 6) != 0) {
      uVar2 = 0;
      do {
        iVar1 = uVar2 * 0xc;
        uVar2 = uVar2 + 1 & 0xff;
        if (param_2 == *(int *)(*(int *)(puVar4 + 10) + iVar1)) {
          *puVar4 = param_3;
          return;
        }
      } while (uVar2 < *(uint *)(puVar4 + 6));
    }
    puVar4 = puVar4 + 0xe;
  } while (puVar4 != puVar3);
  return;
}


