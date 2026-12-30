// FUN_0c3a0ee0 @ 0xc3a0ee0  (thumb)

void FUN_0c3a0ee0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_0c065b16(param_2);
  iVar1 = *(int *)(param_1 + 0x250) - *(int *)(param_1 + 0x24c) >> 2;
  if (*(int *)(param_1 + 0x2a0) != iVar2) {
    if ((iVar2 < 0) || (iVar1 <= iVar2)) {
      FUN_0c398e48(1,0x2c74629d,0x2c74627a,iVar2,iVar1);
    }
    *(int *)(param_1 + 0x2a0) = iVar2;
    *(undefined1 *)(param_1 + 0x2a4) = 1;
  }
  return;
}


