// FUN_0c9a0034 @ 0xc9a0034  (thumb)

void FUN_0c9a0034(int param_1)

{
  code *pcVar1;
  code *pcVar2;
  undefined1 auStack_60 [84];
  
  pcVar2 = *(code **)(param_1 + 8);
  func_0x0cbbb510(auStack_60,0,0x50);
  auStack_60[0] = 3;
  if (((pcVar2 == pcRam2011eb2c) || (pcVar2 == pcRam2011eb30)) || (pcVar2 == pcRam2011eb34)) {
    auStack_60[0] = 0;
  }
  else {
    pcVar1 = pcRam2011eb2c;
    if (pcRam2011eb2c != (code *)0x0) {
      if (pcRam2011eb30 == (code *)0x0) {
        pcVar1 = (code *)0x1;
      }
      else {
        pcVar1 = (code *)0x2;
        if (pcRam2011eb34 != (code *)0x0) goto LAB_0c9a006e;
      }
    }
    *(code **)((int)(pcVar1 + 0x4a) * 4 + 0x2011ea04) = pcVar2;
    auStack_60[0] = 0;
  }
LAB_0c9a006e:
  FUN_0c9aac54();
  (*pcVar2)(1,auStack_60);
  FUN_0c99ffa8(auStack_60);
  (*pcVar2)(0xf,auStack_60);
  return;
}


