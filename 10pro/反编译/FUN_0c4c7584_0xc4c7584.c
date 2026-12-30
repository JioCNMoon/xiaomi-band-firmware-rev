// FUN_0c4c7584 @ 0xc4c7584  (thumb)

void FUN_0c4c7584(uint param_1)

{
  int iVar1;
  
  if (uRam20114330 == param_1) {
    iVar1 = 0;
  }
  else if (uRam20114364 == param_1) {
    iVar1 = 1;
  }
  else if (uRam20114398 == param_1) {
    iVar1 = 2;
  }
  else if (uRam201143cc == param_1) {
    iVar1 = 3;
  }
  else if (uRam20114400 == param_1) {
    iVar1 = 4;
  }
  else {
    if (uRam20114434 != param_1) {
      return;
    }
    iVar1 = 5;
  }
  *(undefined1 *)(iVar1 * 0x34 + 0x20114360) = 1;
  FUN_0c4c5148(0x20114328);
  return;
}


