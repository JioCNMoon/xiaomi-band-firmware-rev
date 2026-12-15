// FUN_0c8cca70 @ 0xc8cca70  (thumb)

void FUN_0c8cca70(int param_1)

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
  if (*(int *)(iVar1 * 0x98 + 0x20117284) != 0) {
    func_0x0c596b38();
    *(undefined4 *)(iVar1 * 0x98 + 0x20117284) = 0;
  }
  iVar1 = iVar1 * 0x98;
  *(undefined4 *)(iVar1 + 0x20117278) = 0;
  *(undefined4 *)(iVar1 + 0x2011727c) = 0;
  *(undefined4 *)(iVar1 + 0x20117288) = 0;
  *(undefined1 *)(iVar1 + 0x2011728c) = 0;
  *(undefined1 *)(iVar1 + 0x20117280) = 0;
  return;
}


