// FUN_0c040908 @ 0xc040908  (thumb)

undefined4 FUN_0c040908(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x1c);
  puVar3 = (undefined4 *)*puVar2;
  iVar1 = ftp_entry_path(puVar2 + 2);
  if (-1 < iVar1) {
    if ((*(char *)(puVar2 + 1) == '\0') && (iVar1 = (**(code **)*puVar3)(puVar3), iVar1 == 0)) {
      *(undefined1 *)(puVar2 + 1) = 1;
    }
    FUN_0c069e8c(puVar2 + 2);
  }
  return 0;
}


