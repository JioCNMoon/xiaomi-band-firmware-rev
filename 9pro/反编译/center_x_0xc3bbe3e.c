// center_x @ 0xc3bbe3e  (thumb)

void center_x(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  *(uint *)(param_2 + 0x1c) = param_4 & 0xffffffef;
  *(undefined2 *)(param_2 + 0x40) = 0;
  return;
}


