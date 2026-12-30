// FUN_0c23e880 @ 0xc23e880  (thumb)

void FUN_0c23e880(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 2) & 0x7f) == 7) {
    if (cRam200cbf05 == '\0') {
      uVar1 = 0x2c6a8b42;
      cRam200cbf05 = '\x03';
    }
    else if (cRam200cbf05 == '\x03') {
      cRam200cbf05 = '\x05';
      uVar1 = 0x2c6a8b6e;
    }
    else {
      cRam200cbf05 = '\0';
      uVar1 = 0x2c6a8b9a;
    }
    ingore_call_or_msg(*param_1,uVar1);
  }
  return;
}


