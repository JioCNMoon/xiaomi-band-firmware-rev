// mm_map_destroy @ 0xc001854  (thumb)

bool mm_map_destroy(int param_1)

{
  if (param_1 == 0) {
    func_0x0c0021d0();
    uRam2008123b = 0;
    uRam40000070 = uRam40000070 & 0xfff9ffff;
    func_0x0c002270();
  }
  return param_1 != 0;
}


