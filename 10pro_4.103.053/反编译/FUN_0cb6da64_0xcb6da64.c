// FUN_0cb6da64 @ 0xcb6da64  (thumb)

void FUN_0cb6da64(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = FUN_0cb698cc(0);
  if (iVar2 != 0) {
    FUN_0cb60338(iVar2 + 0xc);
    *(uint *)(iVar2 + 0x8c) = *(uint *)(iVar2 + 0x8c) & 0xffe7ffff | 0x1000020;
    *(undefined4 *)(iVar2 + 100) = *param_1;
    uVar1 = *(undefined2 *)(param_1 + 1);
    *(undefined1 *)(iVar2 + 0x6a) = 1;
    *(undefined2 *)(iVar2 + 0x68) = uVar1;
  }
  return;
}


