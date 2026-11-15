/* place @ 0xc1695c8 */

void place(ushort param_1)

{
  int unaff_r4;
  int iVar1;
  int unaff_r6;
  int unaff_r8;
  bool bVar2;
  
  iVar1 = unaff_r4;
  while( true ) {
    func_0x0c4c88cc(param_1 & 0xfff | 0x2000,*(undefined2 *)(unaff_r8 + iVar1 * 2));
    bVar2 = unaff_r4 == iVar1;
    iVar1 = iVar1 + 1;
    if (bVar2) break;
    param_1 = *(ushort *)(unaff_r6 + iVar1 * 4);
  }
  return;
}

