// FUN_0c7399f4 @ 0xc7399f4  (thumb)

void FUN_0c7399f4(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = FUN_0c7358a4(0);
  if (iVar2 != 0) {
    FUN_0c72b33c(iVar2 + 0xc);
    *(uint *)(iVar2 + 0x8c) = *(uint *)(iVar2 + 0x8c) & 0xffe7ffdf | 0x1000000;
    *(undefined4 *)(iVar2 + 100) = *param_1;
    uVar1 = *(undefined2 *)(param_1 + 1);
    *(undefined1 *)(iVar2 + 0x6a) = 0;
    *(undefined2 *)(iVar2 + 0x68) = uVar1;
  }
  return;
}


