// FUN_0c0b42b6 @ 0xc0b42b6  (thumb)

void FUN_0c0b42b6(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(*(int *)(*param_1 + 0x60) + 0x40) == 0x28) {
    iVar1 = param_1[0x27];
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (uint)*(byte *)(iVar1 + 0x265);
      if ((uVar2 != 0) && (uVar2 = (uint)*(byte *)(iVar1 + 0x26a), uVar2 != 0)) {
        uVar2 = 1;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  param_1[0x12] = 0;
  param_1[0x11] = param_1[9] - param_1[0xd];
  param_1[0x13] = (param_1[9] - param_1[0xd]) + param_1[0xe];
  param_1[0x14] = 0;
  if (uVar2 != 0) {
    uVar2 = param_1[0xe] / 2;
  }
  param_1[0x2d] = uVar2;
  param_1[0x2e] = param_1[0xc] + param_1[0x2b];
  param_1[0x2f] = uVar2;
  param_1[0x30] = (param_1[0xc] + param_1[0x2b]) - param_1[0x2c];
  return;
}


