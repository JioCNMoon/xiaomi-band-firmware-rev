// FUN_0c313890 @ 0xc313890  (thumb)

void FUN_0c313890(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_3 != 0) {
    iVar2 = *(int *)*puRam200d4e84;
    if ((iVar2 != 0) &&
       (puVar1 = (undefined4 *)FUN_0c310d30(iVar2,*(undefined2 *)(param_3 + 2)),
       puVar1 != (undefined4 *)0x0)) {
      *puVar1 = 0;
      if (*(char *)(iVar2 + 0x149) == '\0') {
        *(undefined1 *)(iVar2 + 0x149) = 1;
      }
      FUN_0c3134ac(iVar2,puVar1,0,0,0x102,0x70);
    }
  }
  FUN_0c070790(param_3);
  return;
}


