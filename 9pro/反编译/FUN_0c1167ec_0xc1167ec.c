// FUN_0c1167ec @ 0xc1167ec  (thumb)

undefined4 FUN_0c1167ec(char param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  iVar3 = 0x200bc0ac;
  while( true ) {
    if (bRam200bc1ef <= uVar2) {
      return 9;
    }
    if (*(char *)(iVar3 + 0x18) == param_1) break;
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + 0x3c;
  }
  puVar1 = (undefined2 *)FUN_0c10e820(0x10);
  if (puVar1 == (undefined2 *)0x0) {
    return 3;
  }
  *(char *)(puVar1 + 6) = param_1;
  *puVar1 = 0x203;
  *(undefined1 *)((int)puVar1 + 0xd) = param_2;
  *(int *)(puVar1 + 4) = iVar3;
  FUN_0c1166b8();
  return 0;
}


