/* toLowerCase @ 0xc4074c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void toLowerCase(void)

{
  byte bVar1;
  int iVar2;
  undefined2 uVar3;
  int unaff_r4;
  undefined1 *unaff_r5;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(ushort *)(unaff_r7 + 4) = (ushort)*(byte *)(unaff_r4 + 0x18);
    iVar2 = func_0x0c3ff4f8();
  }
  else {
    func_0x0c56884c(_DAT_0c407500,0x1d);
    func_0x0c568884(_DAT_0c407510);
    bVar1 = *(byte *)(unaff_r4 + 0x18);
    *unaff_r5 = 1;
    *(ushort *)(unaff_r7 + 4) = (ushort)bVar1;
    iVar2 = func_0x0c3ff4f8();
  }
  if (iVar2 == 0) {
    uVar3 = *(undefined2 *)(unaff_r4 + 0x16);
  }
  else {
    uVar3 = 0x2d;
    *(undefined2 *)(unaff_r4 + 0x16) = 0x2d;
  }
  *(undefined2 *)(unaff_r7 + 6) = uVar3;
  func_0x0c9815d8(0x39);
  func_0x0c130d74(6,uRam0c40750c,uRam0c407508,uRam0c407504);
  return;
}

