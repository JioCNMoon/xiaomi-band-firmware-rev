// FUN_0c05b1e0 @ 0xc05b1e0  (thumb)

void FUN_0c05b1e0(undefined4 *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 8 - param_3;
  uVar1 = (1 << (param_3 & 0xff)) + -1 << (uVar2 & 0xff);
  if (param_1[6] != 0) {
    *(byte *)*param_1 = *(byte *)*param_1 & ~(byte)uVar1 | (byte)(param_2 << (uVar2 & 0xff));
    return;
  }
  if (-1 < (int)param_1[10]) {
    param_1[10] = param_1[10] & ~uVar1 | param_2 << (uVar2 & 0xff);
    return;
  }
  if ((uint)param_1[7] <= 0x80000000U >> (param_3 & 0xff)) {
    param_1[8] = param_2 << (0x1f - param_3 & 0xff) | param_1[8] & ~(uVar1 << 0x17);
    return;
  }
  param_1[0xb] = 0xffffffff;
  return;
}


