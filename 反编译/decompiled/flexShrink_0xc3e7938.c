/* flexShrink @ 0xc3e7938 */

void flexShrink(void)

{
  int iVar1;
  ushort uVar2;
  undefined2 in_r3;
  uint uVar3;
  int *unaff_r4;
  undefined2 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint unaff_r10;
  
  *(undefined2 *)(unaff_r6 + 0x36) = in_r3;
  uVar2 = *(ushort *)(unaff_r6 + 0x34);
  if (uVar2 < unaff_r10) {
    uVar2 = (ushort)unaff_r10;
  }
  *(ushort *)(unaff_r6 + 0x34) = uVar2;
  uVar3 = *(ushort *)(unaff_r6 + 0x30) + 1;
  iVar1 = unaff_r6 + (uint)*(ushort *)(unaff_r6 + 0x30) * 10;
  *(undefined2 *)(iVar1 + 0x38) = unaff_r5;
  *(undefined4 *)(iVar1 + 0x3a) = unaff_r9;
  *(undefined4 *)(iVar1 + 0x3e) = unaff_r8;
  *(short *)(unaff_r6 + 0x30) = (short)uVar3;
  if (199 < (uVar3 & 0xffff)) {
    func_0x0c130d74(3,uRam0c3e7984,uRam0c3e7974);
    unaff_r6 = *unaff_r4;
    *(undefined2 *)(unaff_r6 + 0x30) = 199;
  }
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  func_0x0c142034(0,unaff_r7 + 0x10);
  func_0x0c39e224(unaff_r6,0,uRam0c3e797c);
  if ((*(char *)(unaff_r7 + 0x20) == '\n') && (0 < *(int *)(*unaff_r4 + 0x24))) {
    func_0x0c2297f4(*(int *)(*unaff_r4 + 0x24),unaff_r7 + 0x20,*(undefined2 *)(iRam0c3e7980 + 4));
    *(undefined1 *)(*unaff_r4 + 0x17c3) = 1;
  }
  func_0x0c3e7610();
  return;
}

