// FUN_0c278b58 @ 0xc278b58  (thumb)

bool FUN_0c278b58(byte *param_1)

{
  uint uVar1;
  
  if ((*param_1 == 0x2d) && (param_1[1] == 0)) {
    return true;
  }
  uVar1 = *param_1 - 0x2e;
  if (uVar1 == 0) {
    uVar1 = (uint)param_1[1];
  }
  return uVar1 == 0;
}


