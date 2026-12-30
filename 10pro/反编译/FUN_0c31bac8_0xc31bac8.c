// FUN_0c31bac8 @ 0xc31bac8  (thumb)

void FUN_0c31bac8(uint param_1)

{
  lv_cache_entry_dec_ref(0x200ca87c);
  if ((uRam2010513c == 0) && (cRam200ca868 == '\0')) {
    func_0x0c4c8ea0();
    FUN_0c135d0c(300000);
  }
  uRam2010513c = 1 << (param_1 & 0xff) | uRam2010513c;
  FUN_0c12697c(0x200ca87c);
  return;
}


