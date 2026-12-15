// font_utils_json_obj_create @ 0xc2fd4b1  (thumb)

void font_utils_json_obj_create(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c2fce38();
  if (iVar1 == 0) {
    if (param_2 == 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffff7fff;
      return;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x8000;
  }
  return;
}


