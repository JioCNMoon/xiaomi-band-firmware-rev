// FUN_0c1df520 @ 0xc1df520  (thumb)

void FUN_0c1df520(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 auStack_110 [260];
  
  bVar1 = *(byte *)(param_1 + 0x1c);
  if (((bVar1 < 0x80) && (*(char *)((uint)(bVar1 >> 4) * 8 + 0x2cd78a64) != '\0')) &&
     ((bVar1 & 0xf) != 0xf)) {
    func_0x0c596e18(auStack_110,0,0xff);
    FUN_0ca46938(auStack_110,0xff,0x2cc355d4,*(undefined4 *)(param_1 + 0x20));
    uVar2 = FUN_0c1d9534();
    FUN_0c281b38(uVar2,0x2cbcd978,auStack_110,&UNK_0c1dfd61,0);
    return;
  }
  return;
}


