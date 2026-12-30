// FUN_0c1942a4 @ 0xc1942a4  (thumb)

undefined1 FUN_0c1942a4(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 3;
  iVar2 = 0x2ccde768;
  do {
    if (param_1 == uVar1) break;
    uVar1 = (uint)*(byte *)(iVar2 + 0xc);
    iVar2 = iVar2 + 8;
  } while (uVar1 != 0);
  return *(undefined1 *)(iVar2 + 5);
}


