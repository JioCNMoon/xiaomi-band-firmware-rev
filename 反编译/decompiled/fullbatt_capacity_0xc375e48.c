/* fullbatt_capacity @ 0xc375e48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fullbatt_capacity(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 in_r3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  undefined1 unaff_r9;
  
  *(undefined2 *)(unaff_r7 + 1) = in_r3;
  iVar2 = func_0x0c3703c4();
  *unaff_r7 = unaff_r5;
  uVar1 = func_0x0c370804();
  *(undefined2 *)(unaff_r7 + 1) = uVar1;
  iVar3 = func_0x0c3703c4();
  if (iVar2 != iVar3) {
    func_0x0c130d74(6,_DAT_0c375e98,_DAT_0c375e90,*(undefined4 *)(unaff_r4 + 0x4c));
    *(undefined1 *)(unaff_r4 + 0x53) = unaff_r9;
    func_0x0c3754b0();
    *(undefined1 *)(unaff_r4 + 0x50) = unaff_r9;
    *(undefined1 *)(unaff_r4 + 0x53) = unaff_r9;
    return 1;
  }
  return 1;
}

