/* t1TF @ 0xc103d82 */

int t1TF(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r7;
  
  iVar1 = func_0x0c103618(unaff_r4 << 4,param_2,unaff_r7 + 8);
  if (iVar1 < 0) {
    return iVar1;
  }
  uVar2 = *(uint *)(unaff_r4 + 0x30) & 0x3ff;
  if (iVar1 != 0) {
    if (uVar2 == 0) {
      return 0;
    }
    iVar1 = func_0x0c103a14();
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar2 = *(uint *)(unaff_r4 + 0x30) & 0x3ff;
  }
  if (uVar2 == 0) {
    return 0;
  }
  iVar1 = func_0x0c103a14();
  return iVar1;
}

