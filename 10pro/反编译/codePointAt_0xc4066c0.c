// codePointAt @ 0xc4066c0  (thumb)

uint codePointAt(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 auStack_110 [256];
  
  func_0x0c4c8980(auStack_110,0,0xff);
  ROW_REVERSE(auStack_110);
  uVar2 = 0;
  puVar3 = (undefined4 *)0x2cd1a194;
  do {
    iVar1 = func_0x0c4c9518(*puVar3,auStack_110);
    if (iVar1 == 0) {
      return uVar2 & 0xff;
    }
    uVar2 = uVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar2 != 0x21);
  return 0;
}


