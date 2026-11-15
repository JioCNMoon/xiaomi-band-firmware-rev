/* lPF @ 0xc027478 */

void lPF(void)

{
  ushort uVar1;
  ushort in_r3;
  int unaff_r4;
  undefined1 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  ushort uStack00000006;
  
  uStack00000006 = in_r3 & 0xffef;
  func_0x0c023fe0(0x302a);
  *unaff_r5 = 0;
  if (unaff_r6 == 0) {
    func_0x0c023f30(0x3067,&stack0x00000006);
    uVar1 = uStack00000006;
    if (unaff_r7 != 0) {
      uVar1 = uStack00000006 | 2;
    }
    if (unaff_r4 != 0) {
      uVar1 = uVar1 | 4;
    }
    func_0x0c023fe0(0x3067,uVar1);
    func_0x0c029244(1000);
    func_0x0c023fe0(0x3067,uStack00000006);
  }
  return;
}

