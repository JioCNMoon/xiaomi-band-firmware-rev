// FUN_0c663be8 @ 0xc663be8  (thumb)

void FUN_0c663be8(int param_1)

{
  code *pcVar1;
  code *pcVar2;
  undefined1 auStack_60 [84];
  
  pcVar2 = *(code **)(param_1 + 8);
  func_0x0c4c8980(auStack_60,0,0x50);
  auStack_60[0] = 3;
  if (((pcVar2 == pcRam20127fc0) || (pcVar2 == pcRam20127fc4)) || (pcVar2 == pcRam20127fc8)) {
    auStack_60[0] = 0;
  }
  else {
    pcVar1 = pcRam20127fc0;
    if (pcRam20127fc0 != (code *)0x0) {
      if (pcRam20127fc4 == (code *)0x0) {
        pcVar1 = (code *)0x1;
      }
      else {
        pcVar1 = (code *)0x2;
        if (pcRam20127fc8 != (code *)0x0) goto LAB_0c663c22;
      }
    }
    *(code **)((int)(pcVar1 + 0x4a) * 4 + 0x20127e98) = pcVar2;
    auStack_60[0] = 0;
  }
LAB_0c663c22:
  FUN_0c66e480();
  (*pcVar2)(1,auStack_60);
  FUN_0c663b5c(auStack_60);
  (*pcVar2)(0xf,auStack_60);
  return;
}


