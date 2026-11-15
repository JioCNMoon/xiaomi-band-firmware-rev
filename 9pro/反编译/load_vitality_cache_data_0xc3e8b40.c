// load_vitality_cache_data @ 0xc3e8b40  (thumb)

undefined4 load_vitality_cache_data(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c3e7720(param_1,1);
  iVar2 = view_value_get_by_index(param_1,2);
  if (iVar2 != 0) {
    func_0x0c1e17d8(uVar1,iVar2);
  }
  return 0;
}


