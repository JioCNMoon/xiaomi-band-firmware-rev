// FUN_0cabf084 @ 0xcabf084  (thumb)

void FUN_0cabf084(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  if ((*(ushort *)(param_1 + 0x10) & 0xf) == 0) {
    puVar2 = *(undefined1 **)(param_1 + 0x270);
    if (puVar2 == (undefined1 *)0x0) {
      puVar2 = (undefined1 *)FUN_0c914ed4(0xf8);
      if (puVar2 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 **)(param_1 + 0x270) = puVar2;
    }
    func_0x0cbbb510(puVar2,0,0xf8);
    uVar1 = FUN_0c1e8090();
    *(undefined4 *)(puVar2 + 0xec) = uVar1;
    *(int *)(puVar2 + 0xf0) = param_1;
    *puVar2 = 0;
    puVar2[0xf4] = 1;
  }
  return;
}


