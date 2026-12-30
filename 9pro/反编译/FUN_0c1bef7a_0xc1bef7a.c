// FUN_0c1bef7a @ 0xc1bef7a  (thumb)

void FUN_0c1bef7a(int param_1,ushort param_2,ushort param_3)

{
  if ((param_3 & *(ushort *)(param_1 + 0x20)) != 0) {
    get_category_info_by_index(param_1,*(ushort *)(param_1 + 0x20) & ~param_2);
  }
  return;
}


