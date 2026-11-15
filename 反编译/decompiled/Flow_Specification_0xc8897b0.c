/* Flow_Specification @ 0xc8897b0 */

void Flow_Specification(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint unaff_r5;
  uint uVar3;
  int unaff_r7;
  
  if (unaff_r5 < 0xb) {
    iVar1 = param_2 + 9;
    *(char *)(param_2 + 8) = (char)(unaff_r5 << 1);
  }
  else {
    if (0xffffffef < unaff_r5) {
      iVar1 = func_0x0c12bd0c();
      if (-1 < (int)((uint)*(byte *)(iVar1 + 8) << 0x1f)) {
        return;
      }
      func_0x0c6888b8(*(undefined4 *)(iVar1 + 0x10),*(uint *)(iVar1 + 8) & 0xfffffffe);
      return;
    }
    uVar3 = unaff_r5 + 0x10 & 0xfffffff0;
    *(int *)(unaff_r7 + 4) = param_2;
    iVar1 = func_0x0c6896b8(uVar3);
    iVar2 = *(int *)(unaff_r7 + 4);
    *(uint *)(iVar2 + 8) = uVar3 | 1;
    *(uint *)(iVar2 + 0xc) = unaff_r5;
    *(int *)(iVar2 + 0x10) = iVar1;
  }
  func_0x0c4c7dd4(iVar1);
  return;
}

