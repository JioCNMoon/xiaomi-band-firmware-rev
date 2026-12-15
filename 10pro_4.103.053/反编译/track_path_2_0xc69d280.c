// track_path_2 @ 0xc69d280  (thumb)

void track_path_2(int param_1)

{
  if ((param_1 != 0) && (iRam20108b4c != 0)) {
    *(undefined1 *)(iRam20108b4c + 4) = 0;
    func_0x0c5972e8();
    if (iRam20108b4c != 0) {
      func_0x0c596b38();
    }
    iRam20108b4c = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc6093c,0x2cc65e90,0x2cdcf28c);
  return;
}


