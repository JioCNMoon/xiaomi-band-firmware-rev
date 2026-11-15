/* ek @ 0xc03d8e0 */

int ek(void)

{
  int iVar1;
  undefined4 in_r3;
  uint uVar2;
  int unaff_r4;
  int iStack00000048;
  undefined4 uStack0000004c;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000064;
  
  uStack0000004c = in_r3;
  iVar1 = func_0x0c0442a0(2,&stack0x00000048);
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_r4 + 0x10) = in_stack_00000058;
    *(undefined4 *)(unaff_r4 + 0x14) = in_stack_0000005c;
    *(undefined4 *)(unaff_r4 + 0x18) = in_stack_00000064;
    uVar2 = (uint)*(ushort *)(unaff_r4 + 0xe);
    if (((uVar2 == 0xf) || (uVar2 == 0x18)) || (uVar2 - 0x7c < 4)) {
      iStack00000048 = *(int *)(unaff_r4 + 4) * *(int *)(unaff_r4 + 8);
      iVar1 = func_0x0c0442a0(2,&stack0x00000048);
      if (iVar1 != 0) {
        return iVar1;
      }
      *(undefined4 *)(unaff_r4 + 0x28) = in_stack_00000064;
    }
    iVar1 = 0;
  }
  return iVar1;
}

