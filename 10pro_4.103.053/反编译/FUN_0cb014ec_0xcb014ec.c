// FUN_0cb014ec @ 0xcb014ec  (thumb)

void FUN_0cb014ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  
  FUN_0c561638(2,0x2ce1afbf,0x2ce1afd4,0x200ef4d8,param_4);
  iVar1 = FindHandle(0xfd8);
  iRam201406f8 = iVar1;
  if (iVar1 != 0) {
    func_0x0cbbb510(iVar1,0,0xfd8);
    if (param_1 != 0) {
      *(int *)(iVar1 + 0x424) = param_1;
    }
    puVar2 = (undefined2 *)FindHandle(3);
    puRam201406f4 = puVar2;
    if (puVar2 != (undefined2 *)0x0) {
      *puVar2 = 0;
      *(undefined1 *)(puVar2 + 1) = 0;
    }
  }
  return;
}


