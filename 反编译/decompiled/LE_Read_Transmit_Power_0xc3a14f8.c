/* LE_Read_Transmit_Power @ 0xc3a14f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LE_Read_Transmit_Power(undefined4 param_1)

{
  int iVar1;
  int *unaff_r4;
  undefined4 *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r10;
  uint in_r12;
  uint uStack00000000;
  
  do {
    uStack00000000 = in_r12;
    func_0x0c130d74(param_1,_DAT_0c3a1538);
    do {
      if (unaff_r4 == unaff_r6) {
        unaff_r5[0x59] = *(undefined4 *)(unaff_r7 + 4);
        return;
      }
      unaff_r4 = unaff_r4 + 1;
    } while (((int *)*unaff_r4 == (int *)0x0) ||
            (iVar1 = (**(code **)(*(int *)*unaff_r4 + 8))(), iVar1 == 0));
    func_0x0c2297f4(*unaff_r5,unaff_r5 + 0x48,*(undefined2 *)(unaff_r10 + 4));
    in_r12 = (uint)*(byte *)(unaff_r5 + 0x48);
    param_1 = 6;
    *(undefined1 *)((int)unaff_r5 + in_r12 + 0x7c) = 1;
  } while( true );
}

