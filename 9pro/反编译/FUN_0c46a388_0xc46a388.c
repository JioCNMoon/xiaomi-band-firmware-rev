// FUN_0c46a388 @ 0xc46a388  (thumb)

uint FUN_0c46a388(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  for (; param_1 != 0; param_1 = *(int *)(param_1 + -4)) {
    param_4 = param_4 + *(ushort *)(param_1 + 2) + 3 & 0xffff;
  }
  return param_4;
}


