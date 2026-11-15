/* removeCurrentNotification @ 0xc7468dc */

void removeCurrentNotification(int param_1)

{
  undefined4 uVar1;
  undefined2 *unaff_r4;
  
  func_0x0c72ac88();
  uVar1 = uRam0c746914;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(unaff_r4 + 8);
  *(undefined2 *)(param_1 + 0x28) = unaff_r4[10];
  *(undefined2 *)(param_1 + 0x1c) = *unaff_r4;
  unaff_r4[0x1c] = 0;
  *(undefined4 *)(unaff_r4 + 0x1a) = uVar1;
  unaff_r4[0x10] = 0;
  unaff_r4[2] = 0;
  func_0x0c745b8c();
  return;
}

