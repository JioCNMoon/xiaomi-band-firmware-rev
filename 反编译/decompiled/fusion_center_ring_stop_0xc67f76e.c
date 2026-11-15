/* fusion_center_ring_stop @ 0xc67f76e */

int fusion_center_ring_stop(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;
  
  *(undefined4 *)(param_1 + 0x10) = param_3;
  coprocessor_storelong(1,in_cr7,param_1);
  coprocessor_storelong(1,in_cr8,param_1 + 8);
  coprocessor_storelong(1,in_cr9,param_1 + 0x10);
  coprocessor_storelong(1,in_cr10,param_1 + 0x18);
  coprocessor_storelong(1,in_cr11,param_1 + 0x20);
  coprocessor_storelong(1,in_cr12,param_1 + 0x28);
  coprocessor_storelong(1,in_cr13,param_1 + 0x30);
  coprocessor_storelong(1,in_cr14,param_1 + 0x38);
  coprocessor_storelong(1,in_cr15,param_1 + 0x40);
  return param_1 + 0x48;
}

