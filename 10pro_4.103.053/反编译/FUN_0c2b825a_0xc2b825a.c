// FUN_0c2b825a @ 0xc2b825a  (thumb)

void FUN_0c2b825a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined8 uVar1;
  
  param_5 = param_3;
  param_6 = param_4;
  if (*(int *)(param_1 + 0x1f8) != 0 || *(int *)(param_1 + 0x1fc) != 0) {
    uVar1 = FUN_0c2be7e4(param_3,param_4,param_7,param_8,*(undefined4 *)(param_1 + 0x750),
                         *(undefined4 *)(param_1 + 0x754),*(undefined4 *)(param_1 + 0x758),
                         *(undefined4 *)(param_1 + 0x75c));
    if ((int)(uint)((uint)uVar1 < 3000) <= (int)((ulonglong)uVar1 >> 0x20)) {
      *(undefined4 *)(param_1 + 0x750) = param_5;
      *(undefined4 *)(param_1 + 0x754) = param_6;
      *(undefined4 *)(param_1 + 0x758) = param_7;
      *(undefined4 *)(param_1 + 0x75c) = param_8;
      *(undefined4 *)(param_1 + 0x760) = *(undefined4 *)(param_1 + 0x690);
      *(undefined4 *)(param_1 + 0x764) = *(undefined4 *)(param_1 + 0x694);
      if (*(int *)(param_1 + 0x1f0) == 0 && *(int *)(param_1 + 500) == 0) {
        return;
      }
      goto LAB_0c2b82c8;
    }
  }
  if (*(int *)(param_1 + 0x1f0) == 0 && *(int *)(param_1 + 500) == 0) {
    return;
  }
LAB_0c2b82c8:
  uVar1 = FUN_0c2be7e4(param_5,param_6,param_7,param_8,*(undefined4 *)(param_1 + 0x738),
                       *(undefined4 *)(param_1 + 0x73c),*(undefined4 *)(param_1 + 0x740),
                       *(undefined4 *)(param_1 + 0x744));
  if ((int)((ulonglong)uVar1 >> 0x20) < (int)(uint)((uint)uVar1 < 3000)) {
    return;
  }
  *(undefined4 *)(param_1 + 0x738) = param_5;
  *(undefined4 *)(param_1 + 0x73c) = param_6;
  *(undefined4 *)(param_1 + 0x740) = param_7;
  *(undefined4 *)(param_1 + 0x744) = param_8;
  *(undefined4 *)(param_1 + 0x748) = *(undefined4 *)(param_1 + 0x698);
  *(undefined4 *)(param_1 + 0x74c) = *(undefined4 *)(param_1 + 0x69c);
  return;
}


