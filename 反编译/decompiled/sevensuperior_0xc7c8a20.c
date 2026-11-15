/* sevensuperior @ 0xc7c8a20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sevensuperior(uint param_1)

{
  int unaff_r4;
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack0000000c;
  
  uStack00000000 = _DAT_0c7c8a68;
  uStack0000000c = 1;
  func_0x0c7c89a4(1,uRam0c7c8a70,uRam0c7c8a6c,0x2b);
  if (0 < unaff_r4) {
    func_0x0c7a21fc(param_1 >> 0x10,*(undefined4 *)(unaff_r7 + 0x18));
    return;
  }
  func_0x0c7a2260(param_1 >> 0x10,*(undefined4 *)(unaff_r7 + 0x18),0xca);
  return;
}

