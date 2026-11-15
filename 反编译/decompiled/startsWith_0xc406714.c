/* startsWith @ 0xc406714 */

uint startsWith(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 auStack_110 [256];
  
  func_0x0c4c89d4(auStack_110,0,0xff);
  func_0x0c3fb6a8(auStack_110);
  uVar2 = 0;
  puVar3 = puRam0c406758;
  do {
    iVar1 = func_0x0c4c956c(*puVar3,auStack_110);
    if (iVar1 == 0) {
      return uVar2 & 0xff;
    }
    uVar2 = uVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar2 != 0x21);
  return 0;
}

