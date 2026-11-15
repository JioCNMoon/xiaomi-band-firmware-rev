/* Dyn @ 0xc0f0be8 */

int Dyn(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  if ((param_1 == 0) || (iVar1 = func_0x0c0f0790(), -1 < iVar1)) {
    uVar2 = uRam0c0f0c38;
    iVar1 = 0;
    *unaff_r5 = uRam0c0f0c34;
    unaff_r5[1] = uVar2;
    iVar3 = *(int *)(unaff_r7 + 8);
    unaff_r5[2] = (uint)*(ushort *)(iVar3 + 0xc) * (uint)*(ushort *)(iVar3 + 10);
    iVar3 = *(int *)(iVar3 + 0x20);
    uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
    unaff_r5[6] = uVar2;
    unaff_r5[4] = iVar3 + -2;
    unaff_r5[8] = uVar2;
    unaff_r5[5] = 0;
    unaff_r5[7] = 0;
    unaff_r5[9] = 0;
  }
  func_0x0c1269d0();
  return iVar1;
}

