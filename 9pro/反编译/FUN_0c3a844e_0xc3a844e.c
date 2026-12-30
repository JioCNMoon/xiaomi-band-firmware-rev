// FUN_0c3a844e @ 0xc3a844e  (thumb)

void FUN_0c3a844e(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0c4335f8(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x2c8) = uVar2;
  if (*(char *)(param_1 + 0x2c4) != '\0') {
    if (-1 < *(int *)(param_1 + 0x2b8)) {
      sVar1 = *(short *)(param_1 + 0x2c0) + (short)*(int *)(param_1 + 0x2b8);
      goto LAB_0c3a8474;
    }
  }
  sVar1 = (short)uVar2 + (short)*(undefined4 *)(param_1 + 0x2c0);
LAB_0c3a8474:
  *(undefined4 *)(param_1 + 0x260) = 0;
  *(undefined4 *)(param_1 + 0x264) = 0;
  *(int *)(param_1 + 0x268) = (int)sVar1;
  uVar2 = FUN_0c1d79bc(*(undefined4 *)(param_1 + 0x294));
  *(undefined4 *)(param_1 + 0x26c) = uVar2;
  *(undefined2 *)(param_1 + 0x280) = 1;
  return;
}


