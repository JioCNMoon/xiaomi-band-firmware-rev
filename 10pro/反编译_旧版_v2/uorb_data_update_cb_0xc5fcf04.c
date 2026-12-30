// uorb_data_update_cb @ 0xc5fcf04  (FUN_0c3a2658)

void uorb_data_update_cb(undefined4 *param_1,int param_2)

{
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  byte bStack_1a;
  
  bStack_1a = (*(byte *)(param_1 + 1) & 0x1f) << 2 | 0x80;
  uStack_1c = *(undefined1 *)((int)param_1 + 5);
  uStack_20 = *param_1;
  uStack_1b = *(undefined1 *)((int)param_1 + 6);
  func_0x0c5fd070(&uStack_20,param_2,0x100);
  bStack_1a = bStack_1a & 0xfc | 1;
  uStack_1b = *(undefined1 *)((int)param_1 + 7);
  func_0x0c5fd070(&uStack_20,param_2 + 0x100);
  bStack_1a = bStack_1a & 0xfc | 2;
  uStack_1b = *(undefined1 *)(param_1 + 2);
  func_0x0c5fd070(&uStack_20,param_2 + 0x200,0x100);
  uStack_1b = *(undefined1 *)((int)param_1 + 9);
  bStack_1a = bStack_1a | 3;
  func_0x0c5fd070(&uStack_20,param_2 + 0x300,0x100);
  return;
}


