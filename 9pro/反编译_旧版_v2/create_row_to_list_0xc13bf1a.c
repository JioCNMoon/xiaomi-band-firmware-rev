// create_row_to_list @ 0xc13bf1a  (thumb)

void create_row_to_list(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    uVar1 = *(uint *)(param_1 + 0x6b4) | 0x20;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x6b4) & 0xffffffdf;
  }
  *(undefined4 *)(param_1 + 0x690) = param_3;
  *(undefined4 *)(param_1 + 0x694) = param_4;
  *(uint *)(param_1 + 0x6b4) = uVar1;
  return;
}


