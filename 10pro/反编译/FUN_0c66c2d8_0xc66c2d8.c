// FUN_0c66c2d8 @ 0xc66c2d8  (thumb)

void FUN_0c66c2d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (pcRam20128764 != (code *)0x0) {
    iVar2 = *(ushort *)(param_1 + 4) + 8;
    iVar1 = param_1 + iVar2;
    (*pcRam20128764)(*(byte *)(iVar1 + 1) & 0x3f | 0x40,*(undefined2 *)(param_1 + 2),iVar1,iVar2,
                     param_4);
  }
  return;
}


