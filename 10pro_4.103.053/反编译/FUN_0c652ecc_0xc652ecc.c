// FUN_0c652ecc @ 0xc652ecc  (thumb)

void FUN_0c652ecc(int param_1)

{
  undefined1 *puVar1;
  undefined1 auStack_438 [8];
  undefined2 uStack_430;
  undefined1 uStack_42e;
  undefined2 uStack_42c;
  undefined1 uStack_42a;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (puVar1 = *(undefined1 **)(param_1 + 8), puVar1 != (undefined1 *)0x0)) {
    uStack_430 = (undefined2)*(undefined4 *)(puVar1 + 4);
    uStack_42e = 0;
    auStack_438[0] = 3;
    uStack_42c = 0;
    uStack_42a = *puVar1;
    FUN_0c64ea90(*(int *)(param_1 + 4),auStack_438);
    return;
  }
  return;
}


