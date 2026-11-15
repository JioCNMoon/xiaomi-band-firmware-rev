/* F3h @ 0xc2297ae */

int F3h(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  while (iVar2 = func_0x0c110aec(unaff_r7 + 0x28,0), -1 < iVar2) {
    iVar3 = func_0x0c1101f8(iVar2,0xa80);
    func_0x0c0f9e9c(iVar2);
    if ((iVar3 < 0) || (*(int *)(unaff_r7 + 0x14) == 0)) break;
    func_0x0c12a910(unaff_r7 + 0x28,0x70);
  }
  iVar2 = func_0x0c229574();
  if (-1 < iVar2) {
    if (unaff_r8 == 0) {
      return iVar2;
    }
    uVar1 = func_0x0c112694();
    if (uVar1 == *(ushort *)(unaff_r6 + 4)) {
      return iVar2;
    }
    func_0x0c0f9e9c(iVar2);
  }
  return -1;
}

