// FUN_0c0ffc58 @ 0xc0ffc58  (thumb)

void FUN_0c0ffc58(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_1 != param_2) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3 * -0x10;
    for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
      puVar3 = *(undefined4 **)(param_2 + 0xc);
      puVar2 = (undefined4 *)(*(int *)(param_1 + 0xc) + iVar1 * 0x10);
      uVar4 = puVar2[1];
      *puVar3 = *puVar2;
      puVar3[1] = uVar4;
      *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(puVar2 + 2);
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 0x10;
    }
  }
  return;
}


