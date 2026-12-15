// FUN_0c3e49fc @ 0xc3e49fc  (thumb)

void FUN_0c3e49fc(int param_1)

{
  undefined1 *puVar1;
  bool bVar2;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    func_0x0c597748();
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  puVar1 = (undefined1 *)(*(byte *)(param_1 + 0x28) & 1);
  bVar2 = (*(byte *)(param_1 + 0x28) & 1) == 0;
  if (!bVar2) {
    puVar1 = *(undefined1 **)(param_1 + 0x30);
  }
  if (bVar2) {
    *(short *)(param_1 + 0x28) = (short)puVar1;
  }
  else {
    *puVar1 = 0;
  }
  if (!bVar2) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}


