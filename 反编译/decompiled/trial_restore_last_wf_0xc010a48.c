/* trial_restore_last_wf @ 0xc010a48 */

/* WARNING: Removing unreachable block (ram,0x0c0107f4) */
/* WARNING: Removing unreachable block (ram,0x0c0107fa) */
/* WARNING: Removing unreachable block (ram,0x0c010804) */
/* WARNING: Removing unreachable block (ram,0x0c010816) */
/* WARNING: Removing unreachable block (ram,0x0c01081e) */
/* WARNING: Removing unreachable block (ram,0x0c010820) */
/* WARNING: Removing unreachable block (ram,0x0c010822) */
/* WARNING: Removing unreachable block (ram,0x0c010824) */

void trial_restore_last_wf(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  int unaff_r4;
  undefined1 *unaff_r8;
  int iVar2;
  undefined4 uVar3;
  int unaff_r10;
  int unaff_r11;
  undefined4 in_s15;
  int iStack00000000;
  int iStack00000004;
  uint uStack00000008;
  int iStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000018;
  
  if (3 < (uint)(param_4 - param_3)) {
    *(undefined4 *)(unaff_r4 + 0x14) = in_s15;
    *(int *)(unaff_r4 + 0x24) = param_4;
  }
  if ((((*(int *)(unaff_r4 + 0x18) != 0) && (*(int *)(unaff_r4 + 0x24) != 0)) &&
      (0x3e < (uint)(param_4 - *(int *)(unaff_r4 + 0x18)))) &&
     (0x3e < (uint)(param_4 - *(int *)(unaff_r4 + 0x24)))) {
    *(undefined4 *)(unaff_r4 + 0x1c) = 0;
    *(undefined4 *)(unaff_r4 + 0x20) = 0;
    *(undefined4 *)(unaff_r4 + 0x18) = 0;
    *(undefined4 *)(unaff_r4 + 0x24) = 0;
    *(undefined4 *)(unaff_r4 + 0x10) = 0;
    *(undefined4 *)(unaff_r4 + 0x14) = 0;
    *(undefined1 *)(unaff_r4 + 8) = 0;
  }
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
  if (((uint)*(ushort *)(unaff_r4 + 0x518) % 15000 == 0) && (*(ushort *)(unaff_r4 + 0x518) != 0)) {
    uVar1 = *(ushort *)(unaff_r4 + 0x4e8);
    if (uVar1 == 0) {
      iVar2 = *(int *)(unaff_r4 + 0x520);
      uVar3 = *(undefined4 *)(unaff_r10 + 4);
      iStack0000000c = 0;
    }
    else {
      iVar2 = *(int *)(unaff_r4 + 0x30);
      uVar3 = *(undefined4 *)(unaff_r4 + 0x34);
      iStack00000004 = unaff_r11 - iVar2;
      if (uRam0c0109dc < iStack00000004 - 540000U) {
        iStack00000000 = uRam0c010a90;
        uStack00000008 = iVar2;
        iStack0000000c = uVar3;
        func_0x0c029618(4,uRam0c010a90,uRam0c010a98,(int)*(char *)(iRam0c010a94 + 4));
      }
      iStack0000000c = unaff_r4 + 0x38;
    }
    iStack00000000 = iVar2;
    iStack00000004 = uVar3;
    uStack00000008 = (uint)uVar1;
    func_0x0c010400();
    *(undefined4 *)(unaff_r4 + 0x30) = 0;
    *(undefined4 *)(unaff_r4 + 0x34) = 0;
    *(undefined2 *)(unaff_r4 + 0x4e8) = 0;
    *(undefined2 *)(unaff_r4 + 0x518) = 0;
  }
  *(undefined4 *)(unaff_r8 + 8) = in_stack_00000010;
  *(undefined4 *)(unaff_r8 + 0xc) = in_stack_00000018;
  *unaff_r8 = 1;
  *(undefined2 *)(unaff_r8 + 0x10) = 0;
  return;
}

