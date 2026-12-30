// font_utils_json_obj_create @ 0xc21d5ec  (thumb)

void font_utils_json_obj_create(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (*(int *)(iVar1 + 200) != -1) {
    FUN_0c105f40(*(undefined4 *)(iVar1 + 0xac),*(undefined4 *)(iVar1 + 0xc0));
    FUN_0c105f40(*(undefined4 *)(iVar1 + 0xb4),*(undefined4 *)(iVar1 + 0xc4));
    FUN_0c21bf58(*(undefined4 *)(iVar1 + 200));
    *(undefined4 *)(iVar1 + 200) = 0xffffffff;
  }
  if (*(int *)(iVar1 + 0x110) != -1) {
    FUN_0c105f40(*(undefined4 *)(iVar1 + 0xf4),*(undefined4 *)(iVar1 + 0x108));
    FUN_0c105f40(*(undefined4 *)(iVar1 + 0xfc),*(undefined4 *)(iVar1 + 0x10c));
    FUN_0c21bf58(*(undefined4 *)(iVar1 + 0x110));
    *(undefined4 *)(iVar1 + 0x110) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x268) == -1) {
    return;
  }
  FUN_0c21c32c(param_1,param_1 + 0x23c,1);
  FUN_0c21bf58(*(undefined4 *)(param_1 + 0x268));
  *(undefined4 *)(param_1 + 0x268) = 0xffffffff;
  return;
}


