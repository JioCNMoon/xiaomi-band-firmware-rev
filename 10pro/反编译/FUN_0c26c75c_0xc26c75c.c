// FUN_0c26c75c @ 0xc26c75c  (thumb)

void FUN_0c26c75c(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x45c) != 0) {
    iVar1 = 0;
    puVar2 = *(undefined4 **)(param_1 + 0x858);
    do {
      iVar1 = iVar1 + 1;
      if (puVar2[3] == param_2) {
        if (param_2 == 0) {
          return;
        }
        (**(code **)(iRam200c9c74 + 0x48))(param_2);
        puVar2[3] = 0;
        puVar2[5] = 0;
        FUN_0c26c460(puVar2 + 8);
        (*pcRam200c9aec)(*puVar2);
        *puVar2 = 0;
        (*pcRam200c9aec)(puVar2[1]);
        puVar2[1] = 0;
        return;
      }
      puVar2 = puVar2 + 0x17;
    } while (iVar1 != *(int *)(param_1 + 0x45c));
  }
  return;
}


