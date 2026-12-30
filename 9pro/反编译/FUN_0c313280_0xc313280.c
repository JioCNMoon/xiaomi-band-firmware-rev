// FUN_0c313280 @ 0xc313280  (thumb)

void FUN_0c313280(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  ushort uVar2;
  
  iVar1 = FUN_0c31058c(param_1,*(undefined2 *)(param_2 + 2));
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\x01')) {
    iVar1 = *(int *)(iVar1 + 4);
    if (param_2[4] == '\0') {
      *param_2 = 0x25;
      uVar2 = *(ushort *)(iVar1 + 0x24) & 0xfffb;
    }
    else {
      uVar2 = *(ushort *)(iVar1 + 0x24) | 5;
    }
    *(ushort *)(iVar1 + 0x24) = uVar2;
    FUN_0c313194(param_1,*(undefined2 *)(param_2 + 2),4,*param_2);
  }
  return;
}


