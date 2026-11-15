/* DGA @ 0xc1732e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint DGA(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  
  func_0x0c4c8414(0x11,_DAT_0c17331c);
  uVar2 = 0x2b5;
  uVar3 = uRam0c173320;
  while( true ) {
    iVar1 = func_0x0c1241d4(uRam0c173324,uVar2,uVar3);
    puVar4 = *(uint **)(iRam0c173328 + iVar1 * 0xc);
    if (-1 < (int)(puVar4[0x12] << 0x1f)) break;
    func_0x0c4c8414(0x11,uRam0c17332c);
    uVar2 = 0x2b6;
    uVar3 = uRam0c173330;
  }
  return *puVar4 & 0xff;
}

