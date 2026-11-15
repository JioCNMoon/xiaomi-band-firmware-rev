//  @ 0xc3cb988  (thumb)

void FUN_0c3cb988(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 != 0) {
    iVar2 = iRam200b5cb4;
    cRam200b5d86 = cRam200b5ca2;
    if (cRam200b5ca2 != '\0') {
      for (; iVar2 != 0x200b5cb0; iVar2 = *(int *)(iVar2 + 4)) {
        if (*(char *)(iVar2 + 0x11) != '\0') {
          cRam200b5d86 = *(char *)(iVar2 + 0x11) == '\x01';
        }
      }
    }
    uVar3 = 0x2c68ec59;
    if ((char)uRam200b5ca0 == '\0') {
      uVar4 = 0x2c6af372;
    }
    else {
      uVar4 = 0x2c68ec59;
    }
    uRam200b5d84 = uRam200b5ca0;
    if (uRam200b5ca0 >> 8 == 0) {
      uVar1 = 0x2c6af372;
    }
    else {
      uVar1 = 0x2c68ec59;
    }
    if (cRam200b5d86 == '\0') {
      uVar3 = 0x2c6af372;
    }
    func_0x0c06b0e8(6,0x2c74f722,0x2c6eee02,0x2c750f51,uVar4,uVar1,uVar3);
  }
  FUN_0c3cb8ec((undefined1)uRam200b5ca0,uRam200b5ca0._1_1_);
  return;
}


