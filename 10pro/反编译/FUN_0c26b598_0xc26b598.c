// FUN_0c26b598 @ 0xc26b598  (thumb)

void FUN_0c26b598(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = param_2;
  puVar2 = *(undefined1 **)(param_1 + 8);
  if (puVar2 != (undefined1 *)0x0) {
    (**(code **)(iRam200c9c74 + 0x40))();
    iVar1 = *(int *)(puVar2 + 4);
    *puVar2 = 0;
    if (*(int *)(puVar2 + 8) != iVar1) {
      (*pcRam200c9aec)(*(int *)(puVar2 + 8));
      iVar1 = *(int *)(puVar2 + 4);
    }
    (*pcRam200c9aec)(iVar1);
    *(undefined4 *)(puVar2 + 4) = 0;
    *(undefined4 *)(puVar2 + 8) = 0;
    puVar2 = *(undefined1 **)(param_1 + 8);
  }
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfe;
  *(undefined4 *)(puVar2 + 0x14) = uVar3;
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    (*pcRam200c9aec)(*(undefined4 *)(iVar1 + 0x10));
    (*pcRam200c9aec)(iVar1);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


