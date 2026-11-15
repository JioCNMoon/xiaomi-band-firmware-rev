/* confirm_page @ 0xc33a3e8 */

void confirm_page(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short unaff_r4;
  int *unaff_r5;
  
  do {
    unaff_r4 = unaff_r4 + -1;
    func_0x0c130d74(7);
    func_0x0c135d60();
    uVar3 = uRam0c33a428;
    uVar2 = uRam0c33a424;
    if (unaff_r4 == 0) goto LAB_0c33a3d2;
    bVar1 = *(byte *)*unaff_r5;
  } while (-1 < (int)((uint)bVar1 << 0x1f));
  *(byte *)*unaff_r5 = bVar1 & 0xfe;
  func_0x0c130d74(7,uVar3,uVar2);
LAB_0c33a3d2:
  func_0x0c33a1b0();
  (**(code **)(*unaff_r5 + 0xb4))(0);
  return;
}

