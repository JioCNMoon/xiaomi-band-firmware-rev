// ui_change @ 0xc5f7658  (FUN_0c3a2658)

undefined4 ui_change(void)

{
  if (cRam200f6b08 == '\x02') {
    (*pcRam20106ef4)(5);
    return 1;
  }
  if (cRam200f6b08 != '\x01') {
    return 1;
  }
  func_0x0c336a84(0x14);
  return 1;
}


