/* Beacon @ 0xc169662 */

void Beacon(uint param_1,uint param_2)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  undefined2 *unaff_r5;
  int unaff_r6;
  ushort *unaff_r7;
  
  for (; func_0x0c4c88cc(param_1,param_2), unaff_r4 != 9; unaff_r4 = unaff_r4 + 1) {
    param_2 = (uint)unaff_r7[1];
    param_1 = *unaff_r7 & 0xfff | 0x2000;
    unaff_r7 = unaff_r7 + 2;
  }
  func_0x0c1690a0();
  iVar2 = 0;
  do {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + 1;
    func_0x0c4c88cc(*(ushort *)(unaff_r6 + iVar1) & 0xfff | 0x2000,*unaff_r5);
    unaff_r5 = unaff_r5 + 1;
  } while (iVar2 != 9);
  return;
}

