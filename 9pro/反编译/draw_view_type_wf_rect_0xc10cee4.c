// draw_view_type_wf_rect @ 0xc10cee4  (thumb)

void draw_view_type_wf_rect(uint param_1)

{
  if ((1 < param_1) && (cRam200bc562 == '\x01')) {
    if ((param_1 == 0x16) || (param_1 == 10)) {
      bRam200bc27b = bRam200bc27b | 1;
      uRam200bc3bc = 0x200bc3c4;
      uRam200bc3c2 = 300;
      return;
    }
    if (param_1 == 0x19) {
      bRam200bc27b = bRam200bc27b | 2;
    }
    else {
      bRam200bc27b = bRam200bc27b | 4;
    }
    if ((sRam200bc590 != 0) && (iRam200bc594 != 0)) {
      sRam200bc28a = sRam200bc590;
      iRam200bc3b8 = iRam200bc594;
      return;
    }
  }
  iRam200bc3b8 = 0x200bc28c;
  sRam200bc28a = 300;
  return;
}


