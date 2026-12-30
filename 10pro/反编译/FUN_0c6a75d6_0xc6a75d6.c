// FUN_0c6a75d6 @ 0xc6a75d6  (thumb)

void FUN_0c6a75d6(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  float extraout_s12;
  float extraout_s13;
  float fVar5;
  undefined1 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  char in_stack_00000014;
  
  if (param_1 != 0) {
    uStack00000004 = (undefined1)param_2;
    uVar3 = param_2 & 0xff;
    *(undefined4 *)(param_1 + 0x48) = param_3;
    *(undefined4 *)(param_1 + 0x4c) = param_4;
    *(char *)(param_1 + 0x54) = in_stack_00000014;
    *(undefined1 *)(param_1 + 0x44) = uStack00000004;
    _uStack00000004 = param_2;
    uStack00000008 = param_3;
    uStack0000000c = param_4;
    uVar4 = FUN_0c6a73c4(param_1 + 0x44,0x82);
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
    if (in_stack_00000014 == '\0') {
      fVar5 = fVar5 + 5.0;
    }
    else {
      fVar5 = fVar5 - 161.0;
    }
    *(float *)(param_1 + 0x28) = (fVar5 / 1440.0) / 60.0;
  }
  return;
}


