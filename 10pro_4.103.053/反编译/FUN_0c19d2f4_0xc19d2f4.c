// FUN_0c19d2f4 @ 0xc19d2f4  (thumb)

void FUN_0c19d2f4(int param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    puVar1 = (undefined8 *)(*(int *)(param_1 + 0xc) + param_3 * -0x10);
    *(undefined8 **)(param_1 + 0xc) = puVar1;
    if (0 < param_3) {
      puVar2 = *(undefined8 **)(param_2 + 0xc);
      *puVar2 = *puVar1;
      *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(puVar1 + 1);
      puVar1 = (undefined8 *)(*(int *)(param_2 + 0xc) + 0x10);
      *(undefined8 **)(param_2 + 0xc) = puVar1;
      if (param_3 != 1) {
        iVar3 = 1;
        do {
          puVar2 = (undefined8 *)(*(int *)(param_1 + 0xc) + iVar3 * 0x10);
          *puVar1 = *puVar2;
          iVar3 = iVar3 + 1;
          *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(puVar2 + 1);
          puVar1 = (undefined8 *)(*(int *)(param_2 + 0xc) + 0x10);
          *(undefined8 **)(param_2 + 0xc) = puVar1;
        } while (param_3 != iVar3);
      }
      return;
    }
  }
  return;
}


