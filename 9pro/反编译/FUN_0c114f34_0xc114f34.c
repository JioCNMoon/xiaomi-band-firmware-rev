// FUN_0c114f34 @ 0xc114f34  (thumb)

void FUN_0c114f34(int param_1)

{
  code *pcVar1;
  code *pcVar2;
  undefined1 auStack_60 [84];
  
  pcVar2 = *(code **)(param_1 + 8);
  func_0x0c4349c0(auStack_60,0,0x50);
  auStack_60[0] = 3;
  if (((pcVar2 != pcRam200bc1d4) && (pcVar2 != pcRam200bc1d8)) && (pcVar2 != pcRam200bc1dc)) {
    pcVar1 = pcRam200bc1d4;
    if (pcRam200bc1d4 != (code *)0x0) {
      if (pcRam200bc1d8 == (code *)0x0) {
        pcVar1 = (code *)0x1;
      }
      else {
        if (pcRam200bc1dc != (code *)0x0) goto LAB_0c114f70;
        pcVar1 = (code *)0x2;
      }
    }
    *(code **)((int)(pcVar1 + 0x4a) * 4 + 0x200bc0ac) = pcVar2;
  }
  auStack_60[0] = 0;
LAB_0c114f70:
  (*pcVar2)(1,auStack_60);
  FUN_0c114ebc(auStack_60);
  (*pcVar2)(0xf,auStack_60);
  return;
}


