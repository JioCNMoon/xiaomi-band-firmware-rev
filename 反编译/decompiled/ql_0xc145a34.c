/* ql @ 0xc145a34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ql(uint param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int iVar3;
  int *unaff_r9;
  uint uVar4;
  int in_r12;
  byte in_lr;
  
  iVar3 = *_DAT_0c145a7c;
  iVar2 = *(int *)(iVar3 + in_r12 * 4);
  uVar4 = *(uint *)(iVar2 + 0x98);
  iVar2 = *(int *)(iVar2 + 0x9c);
  *unaff_r9 = param_1 - uVar4;
  unaff_r9[1] = (param_2 - iVar2) - (uint)(param_1 < uVar4);
  *(undefined4 *)(iVar3 + in_r12 * 4) = unaff_r6;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)in_lr);
  }
  if (*(int *)(unaff_r4 + 100) != 0) {
    func_0x0c0e0098();
  }
  func_0x0c142998();
  func_0x0c149758();
  if ((unaff_r5 == 0) && (*(int *)(unaff_r4 + 0xf4) != 0)) {
    *(byte *)(unaff_r4 + 0xf0) = *(byte *)(unaff_r4 + 0xf0) | 4;
    return 0;
  }
  if (*(int *)(unaff_r4 + 0x40) << 0x10 < 0) {
    func_0x0c13904c();
    return 0;
  }
  return 0;
}

