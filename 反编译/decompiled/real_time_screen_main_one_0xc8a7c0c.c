/* real_time_screen_main_one @ 0xc8a7c0c */

void real_time_screen_main_one(void)

{
  int iVar1;
  int in_r3;
  int iVar2;
  int unaff_r4;
  int in_stack_00000014;
  int iVar3;
  
  iVar3 = in_stack_00000014;
  func_0x0c8d184c();
  iVar1 = func_0x0c4c949c(*(undefined4 *)(unaff_r4 + 0x14),0,0x30);
  iVar2 = ((in_r3 - *(int *)(unaff_r4 + 0x94)) - *(int *)(unaff_r4 + 0x98)) + iVar1 * -2;
  func_0x0c4c867c(*(undefined4 *)(unaff_r4 + 0x25c),iVar2 - (uint)*(ushort *)(unaff_r4 + 0x288),
                  (((in_stack_00000014 - *(int *)(unaff_r4 + 0x9c)) - *(int *)(unaff_r4 + 0xa0)) +
                  iVar1 * -2) - (uint)*(ushort *)(unaff_r4 + 0x270),iVar2,iVar3);
  return;
}

