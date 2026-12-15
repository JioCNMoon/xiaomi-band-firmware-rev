// FUN_0ca827bc @ 0xca827bc  (thumb)

undefined1 FUN_0ca827bc(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 3;
  iVar2 = 0x2ce37028;
  do {
    if (param_1 == uVar1) break;
    uVar1 = (uint)*(byte *)(iVar2 + 0xc);
    iVar2 = iVar2 + 8;
  } while (uVar1 != 0);
  return *(undefined1 *)(iVar2 + 5);
}


