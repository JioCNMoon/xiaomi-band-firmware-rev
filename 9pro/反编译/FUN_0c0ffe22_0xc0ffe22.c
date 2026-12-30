// FUN_0c0ffe22 @ 0xc0ffe22  (thumb)

void FUN_0c0ffe22(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0xc);
  puVar1 = (undefined4 *)FUN_0c0ffbb0();
  uVar2 = puVar1[1];
  *puVar3 = *puVar1;
  puVar3[1] = uVar2;
  *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(puVar1 + 2);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  return;
}


