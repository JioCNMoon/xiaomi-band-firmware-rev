/* handle_remove_world_clock_cb @ 0xc012810 */

void handle_remove_world_clock_cb(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 in_stack_00000014;
  
  *(ushort *)(param_3 + 0x2c) = in_stack_00000014._2_2_;
  iVar1 = *(int *)(unaff_r4 + 0x788);
  iVar2 = (uint)in_stack_00000014._2_2_ - unaff_r5;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(short *)(iVar1 + 0x2a) =
       *(short *)(iVar1 + 4) - (*(short *)(iVar1 + 0x2e) + *(short *)(iVar1 + 0x2c));
  *(undefined1 *)(*(int *)(unaff_r4 + 0x788) + 0x32) = 0x88;
  *(char *)(*(int *)(unaff_r4 + 0x788) + 0x31) = (char)iVar2;
  *(int *)(*(int *)(unaff_r4 + 0x788) + 0x38) = unaff_r5;
  return;
}

