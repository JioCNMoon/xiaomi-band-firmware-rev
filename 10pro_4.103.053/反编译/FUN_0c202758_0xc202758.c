// FUN_0c202758 @ 0xc202758  (thumb)

undefined4 FUN_0c202758(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + (*(byte *)(param_1 + 0x597) + 0x29) * 8;
  if (*(byte *)(iVar1 + 0x454) >> 6 == 3) {
    *(undefined1 *)(param_1 + 0x598) = *(undefined1 *)(iVar1 + 0x455);
    *(byte *)(iVar1 + 0x454) = *(byte *)(iVar1 + 0x454) & 0xfe;
  }
  return 0;
}


