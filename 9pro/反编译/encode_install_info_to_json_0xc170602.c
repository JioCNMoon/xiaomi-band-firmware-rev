// encode_install_info_to_json @ 0xc170602  (thumb)

undefined4
encode_install_info_to_json
          (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  undefined4 uVar1;
  
  if (((int)param_5 < 0) && (*(int *)(param_3 + 0x2c) == -7)) {
    if ((param_5 & 0x7fffffff) < (*(uint *)(*(int *)(param_3 + 0x28) + 4) & 0x7fffffff)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


