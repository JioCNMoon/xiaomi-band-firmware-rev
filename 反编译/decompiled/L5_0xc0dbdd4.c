/* L5 @ 0xc0dbdd4 */

void L5(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(param_1 + 0x8c) = param_4;
  *(undefined4 *)(*(int *)(unaff_r4 + 0xbc) + 0x90) = param_2;
  *(undefined4 *)(*(int *)(unaff_r4 + 0xbc) + 0x2c) = param_3;
  isThreadModePrivileged();
  cVar1 = isUsingMainStack();
  *(uint *)(*(int *)(unaff_r4 + 0xbc) + 0x28) = (uint)(byte)((cVar1 != '\x01') << 1);
  *(uint *)(*(int *)(unaff_r4 + 0xbc) + 0xd4) =
       *(uint *)(*(int *)(unaff_r4 + 0xbc) + 0xd4) | 0x40000;
  *(undefined4 *)(*(int *)(unaff_r4 + 0xbc) + 4) = unaff_r5;
  return;
}

