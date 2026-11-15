/* kBj @ 0xc027f40 */

int kBj(void)

{
  ushort uVar1;
  ushort uVar2;
  int in_r3;
  int unaff_r4;
  ushort *unaff_r5;
  
  if (in_r3 == 0) {
    func_0x0c028e88(0x13);
    uVar1 = *unaff_r5;
    if (uVar1 == 0) {
      *unaff_r5 = 0x6174;
    }
    uVar2 = func_0x0c029550(*unaff_r5);
    *unaff_r5 = uVar2;
    func_0x0c028c9c(0x43,uRam0c027f90,uRam0c027f8c,uVar1 != 0);
  }
  return (int)((unaff_r4 - (uint)*unaff_r5) * 100 + 0xc0) / 0x181 + 0x19;
}

