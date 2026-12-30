// FUN_0c1bef78 @ 0xc1bef78  (thumb)

void FUN_0c1bef78(int param_1,ushort param_2)

{
  if ((param_2 & *(ushort *)(param_1 + 0x20)) != 0) {
    get_category_info_by_index(param_1,*(ushort *)(param_1 + 0x20) & ~param_2);
  }
  return;
}


