// FUN_0c04093c @ 0xc04093c  (thumb)

int FUN_0c04093c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x1c);
  piVar3 = (int *)*puVar2;
  iVar1 = ftp_entry_path(puVar2 + 2);
  if (-1 < iVar1) {
    if (*(byte *)(puVar2 + 1) < 2) {
      *(undefined1 *)(puVar2 + 1) = 0;
      (**(code **)(*piVar3 + 4))(piVar3);
    }
    else {
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) - 1;
    }
    FUN_0c069e8c(puVar2 + 2);
  }
  return iVar1;
}


