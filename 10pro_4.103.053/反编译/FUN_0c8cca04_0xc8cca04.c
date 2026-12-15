// FUN_0c8cca04 @ 0xc8cca04  (thumb)

void FUN_0c8cca04(int param_1,undefined1 param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (param_1 == iRam20117278) {
    iVar1 = 0;
  }
  else if (param_1 == iRam20117310) {
    iVar1 = 1;
  }
  else if (param_1 == iRam201173a8) {
    iVar1 = 2;
  }
  else if (param_1 == iRam20117440) {
    iVar1 = 3;
  }
  else if (param_1 == iRam201174d8) {
    iVar1 = 4;
  }
  else {
    if (param_1 != iRam20117570) {
      return;
    }
    iVar1 = 5;
  }
  *(undefined1 *)(iVar1 * 0x98 + 0x20117280) = param_2;
  return;
}


