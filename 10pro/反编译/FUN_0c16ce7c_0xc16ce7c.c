// FUN_0c16ce7c @ 0xc16ce7c  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c16b9ba: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c16b9be) */
/* WARNING: Removing unreachable block (ram,0x0c16dbd0) */
/* WARNING: Removing unreachable block (ram,0x0c16dbd8) */
/* WARNING: Removing unreachable block (ram,0x0c16dbf0) */

void FUN_0c16ce7c(void)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar4;
  uint unaff_r4;
  undefined4 in_lr;
  
  uRam40300060 = uRam40300060 | 0x100;
  uRam4030014c = uRam4030014c & 0xff000000 | (uint)bRam200c9678 << 0x10 | (uint)bRam200c9679 << 8 |
                 (uint)bRam200c967a;
  if (cRam200c967b == '\0') {
    uRam40300148 = uRam40300148 & 0xffff0007 | 0x60;
  }
  else {
    uRam40300148 = uRam40300148 & 0xffff000f | 0x68;
  }
  if (cRam200c967c == '\0') {
    uRam40300148 = uRam40300148 & 0xfffffffb;
  }
  else {
    uRam40300148 = uRam40300148 | 4;
  }
  if (cRam200c967d == '\0') {
    uRam40300148 = uRam40300148 & 0xfffffffd;
  }
  else {
    uRam40300148 = uRam40300148 | 2;
  }
  uRam40300148 = uRam40300148 | 1;
  func_0x0c16c5e0();
  uRam40300148 = uRam40300148 & 0xffff000f | (uRam200c967e & 0xfff) << 4;
  uRam403000b0 = uRam403000b0 | 2;
  uRam403000bc = uRam403000bc | 1;
  uRam200fe454 = 1;
  uVar4 = bRam200fe453 ^ 1;
  if (bRam200fe452 == uVar4) {
    return;
  }
  bRam200fe452 = (byte)uVar4;
  if (uVar4 == 0) {
    func_0x0c16dba0();
    iVar1 = 0;
    uVar3 = extraout_r1;
  }
  else {
    iVar1 = 3;
    in_lr = 0xc16b9bf;
    uVar3 = extraout_r1_00;
    unaff_r4 = uVar4;
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(uint *)((int)register0x00000054 + -8) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0xc) = uVar3;
  *(int *)((int)register0x00000054 + -0x10) = iVar1;
  func_0x0c4c9010(0x1115,(undefined1 *)((int)register0x00000054 + -10));
  if (iVar1 == 0) {
    uVar2 = *(ushort *)((int)register0x00000054 + -10) & 0xfdff;
  }
  else {
    uVar2 = *(ushort *)((int)register0x00000054 + -10) | 0x200;
  }
  *(ushort *)((int)register0x00000054 + -10) = uVar2;
  func_0x0c4c8878(0x1115);
  return;
}


