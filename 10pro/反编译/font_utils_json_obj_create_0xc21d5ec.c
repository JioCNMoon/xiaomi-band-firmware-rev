// font_utils_json_obj_create @ 0xc21d5ec  (FUN_0c3a2658)

void font_utils_json_obj_create(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (*(int *)(iVar1 + 200) != -1) {
    func_0x0c105f40(*(undefined4 *)(iVar1 + 0xac),*(undefined4 *)(iVar1 + 0xc0));
    func_0x0c105f40(*(undefined4 *)(iVar1 + 0xb4),*(undefined4 *)(iVar1 + 0xc4));
    func_0x0c21bf58(*(undefined4 *)(iVar1 + 200));
    *(undefined4 *)(iVar1 + 200) = 0xffffffff;
  }
  if (*(int *)(iVar1 + 0x110) != -1) {
    func_0x0c105f40(*(undefined4 *)(iVar1 + 0xf4),*(undefined4 *)(iVar1 + 0x108));
    func_0x0c105f40(*(undefined4 *)(iVar1 + 0xfc),*(undefined4 *)(iVar1 + 0x10c));
    func_0x0c21bf58(*(undefined4 *)(iVar1 + 0x110));
    *(undefined4 *)(iVar1 + 0x110) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x268) == -1) {
    return;
  }
  FUN_0c21c32c(param_1,param_1 + 0x23c,1);
  func_0x0c21bf58(*(undefined4 *)(param_1 + 0x268));
  *(undefined4 *)(param_1 + 0x268) = 0xffffffff;
  return;
}


