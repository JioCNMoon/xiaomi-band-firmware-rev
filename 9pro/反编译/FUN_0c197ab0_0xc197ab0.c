// FUN_0c197ab0 @ 0xc197ab0  (thumb)

undefined1 FUN_0c197ab0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if ((*(uint *)(*(int *)(iVar2 + 0x54) + 0x58) < *(uint *)(iVar2 + 0x34)) ||
     (*(char *)(*(int *)(iVar2 + 0x58) + 0xc) != '\x01')) {
    uVar1 = 0;
  }
  else {
    *(undefined1 *)(iVar2 + 0x5c) = 0x10;
    uVar1 = 1;
  }
  return uVar1;
}


