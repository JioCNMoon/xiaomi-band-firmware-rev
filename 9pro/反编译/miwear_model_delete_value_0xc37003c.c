// miwear_model_delete_value @ 0xc37003c  (thumb)

void miwear_model_delete_value(int param_1,int param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  *(undefined1 *)(unaff_r4 + 4) = *(undefined1 *)(unaff_r5 + 4);
  enqueue_event();
  *(undefined4 *)(unaff_r4 + 8) = *(undefined4 *)(unaff_r5 + 8);
  return;
}


