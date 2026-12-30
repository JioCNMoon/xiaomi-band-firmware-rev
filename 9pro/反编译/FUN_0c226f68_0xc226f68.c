// FUN_0c226f68 @ 0xc226f68  (thumb)

void FUN_0c226f68(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = puVar2[0x15];
    if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) {
      *(undefined1 *)(iVar1 + 0xc) = 1;
    }
    FUN_0c46d8b0(*puVar2,puVar2[1],puVar2[2]);
  }
  return;
}


