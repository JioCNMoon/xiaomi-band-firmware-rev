// lv_subject_get_int @ 0xc8cbf38  (thumb)

undefined4 lv_subject_get_int(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 8);
  if (param_4 == 1) {
    param_3 = param_3 + *(int *)(param_2 + 0xc);
  }
  else if (param_4 == 2) {
    param_3 = param_3 + uVar1;
  }
  else if (param_4 != 0) {
    param_3 = *(uint *)(param_2 + 0xc);
  }
  if (uVar1 <= param_3) {
    param_3 = uVar1;
  }
  *(uint *)(param_2 + 0xc) = param_3;
  return 0;
}


