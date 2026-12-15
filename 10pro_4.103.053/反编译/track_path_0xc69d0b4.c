// track_path @ 0xc69d0b4  (thumb)

void track_path(int param_1)

{
  if ((param_1 != 0) && (iRam20108b48 != 0)) {
    *(undefined1 *)(iRam20108b48 + 4) = 0;
    func_0x0c5972e8();
    if (iRam20108b48 != 0) {
      func_0x0c596b38();
    }
    iRam20108b48 = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc653f4,0x2cc65e90,0x2cdcf258);
  return;
}


