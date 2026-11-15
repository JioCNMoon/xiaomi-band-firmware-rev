/* iXF @ 0xc25fe58 */

int iXF(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  byte *unaff_r8;
  
  iVar1 = (**(code **)(*param_1 + 0x1c))();
  if ((((iVar1 == 0) && ((int)((uint)*(byte *)(*(int *)(unaff_r4 + 4) + 0x14) << 0x1f) < 0)) &&
      (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x14) << 0x1f))) && (unaff_r8 != (byte *)0x0)) {
    uVar2 = func_0x0c239c30();
    *param_3 = uVar2;
    if (*unaff_r8 < 0x11) {
      if ((uRam0c25fea8 >> (uint)*unaff_r8 & 1) == 0) {
        iVar1 = 0x10000;
      }
      else {
        iVar1 = 1;
      }
    }
    else {
      iVar1 = 0x10000;
    }
  }
  return iVar1;
}

