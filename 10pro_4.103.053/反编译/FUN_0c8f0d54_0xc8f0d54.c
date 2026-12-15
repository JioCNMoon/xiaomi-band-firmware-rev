// FUN_0c8f0d54 @ 0xc8f0d54  (thumb)

void FUN_0c8f0d54(undefined1 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  
  if (iRam20118700 == 0x40) {
    if (cRam20118704 != '\0') {
      uRam201186f8 = uRam201186f8 + 1 & 0x3f;
      iVar1 = uRam201186f8 * 5;
      *(undefined1 *)(iVar1 + 0x201185b8) = param_1;
      *(undefined2 *)(iVar1 + 0x201185b9) = param_2;
      *(undefined2 *)(iVar1 + 0x201185bb) = param_3;
      uRam201186fc = uRam201186fc + 1 & 0x3f;
      return;
    }
  }
  else {
    if (iRam20118700 == 0) {
      uRam201186f8 = 0;
    }
    else {
      uRam201186f8 = uRam201186f8 + 1 & 0x3f;
    }
    iVar1 = uRam201186f8 * 5;
    *(undefined1 *)(iVar1 + 0x201185b8) = param_1;
    iRam20118700 = iRam20118700 + 1;
    *(undefined2 *)(iVar1 + 0x201185b9) = param_2;
    *(undefined2 *)(iVar1 + 0x201185bb) = param_3;
  }
  return;
}


