// FUN_0cb6e4b8 @ 0xcb6e4b8  (thumb)

void FUN_0cb6e4b8(undefined4 param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  undefined2 *puVar3;
  
  if (*(char *)(param_2 + 0x12) != '\0') {
    bVar2 = 0;
    puVar3 = (undefined2 *)(param_2 + 0x12);
    do {
      iVar1 = FUN_0cb6f3a0(param_1,0,0xc3);
      puVar3 = puVar3 + 1;
      bVar2 = bVar2 + 1;
      *(undefined2 *)(iVar1 + 8) = *puVar3;
      *(undefined1 *)(iVar1 + 0xd) = *(undefined1 *)(param_2 + 1);
    } while (bVar2 < *(byte *)(param_2 + 0x12));
    return;
  }
  return;
}


