// FUN_0caf472c @ 0xcaf472c  (thumb)

void FUN_0caf472c(int param_1,byte param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 char param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  float extraout_s12;
  float extraout_s13;
  float fVar5;
  
  if (param_1 != 0) {
    uVar3 = (uint)param_2;
    *(undefined4 *)(param_1 + 0x48) = param_3;
    *(undefined4 *)(param_1 + 0x4c) = param_4;
    *(char *)(param_1 + 0x54) = param_6;
    *(byte *)(param_1 + 0x44) = param_2;
    uVar4 = FUN_0caf451c(param_1 + 0x44,0x82);
    *(undefined4 *)(param_1 + 0x50) = uVar4;
    if (*(char *)(param_1 + 0x1c) == '\0') {
      uVar1 = uVar3 - 1;
      uVar2 = uVar1;
      if (uVar1 < 100) {
        uVar2 = 0xdc - uVar3;
      }
      if (uVar1 < 100) {
        *(char *)(param_1 + 0x18) = (char)uVar2;
      }
    }
    fVar5 = (extraout_s13 * 6.25 + extraout_s12 * 10.0) - (float)(longlong)(int)(uVar3 * 5);
    if (param_6 == '\0') {
      fVar5 = fVar5 + 5.0;
    }
    else {
      fVar5 = fVar5 - 161.0;
    }
    *(float *)(param_1 + 0x28) = (fVar5 / 1440.0) / 60.0;
  }
  return;
}


