/* CrsDay @ 0xc177560 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 CrsDay(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  iVar1 = func_0x0c10ad88(2,_DAT_0c1775b0,0);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    func_0x0c4c89d4();
    func_0x0c130b0c();
    *(uint *)(unaff_r7 + 0x14) = *(uint *)(unaff_r7 + 0x14) | 2;
    uVar2 = func_0x0c1101f8(iVar1,0x71a);
    func_0x0c0f9e9c(iVar1);
  }
  return uVar2;
}

