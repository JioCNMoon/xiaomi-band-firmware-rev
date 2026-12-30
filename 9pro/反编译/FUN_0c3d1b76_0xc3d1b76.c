// FUN_0c3d1b76 @ 0xc3d1b76  (thumb)

void FUN_0c3d1b76(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + 0x20;
  do {
    for (iVar1 = *(int *)(iVar2 + 4); iVar1 != iVar2; iVar1 = *(int *)(iVar1 + 4)) {
      func_0x0c4349c0(iVar1 + 0x1c,0,0xc);
      if (*(char *)(iVar1 + 0x24) == '\0') {
        *(undefined4 *)(iVar1 + 0x20) = 0x80000000;
      }
      FUN_0c47078e(*(undefined2 *)(iVar1 + 0x18),iVar1);
    }
    iVar2 = iVar1 + 8;
  } while (iVar2 != param_1 + 0x98);
  return;
}


