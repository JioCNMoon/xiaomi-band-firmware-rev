// FUN_0c1a81e8 @ 0xc1a81e8  (thumb)

undefined4 FUN_0c1a81e8(int param_1,undefined2 *param_2,undefined2 *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint in_r12;
  
  *param_4 = in_r12;
  if (*(int *)(param_1 + 0xf8) == 0) {
    return 0;
  }
  if (param_2 <= param_3) {
    uVar1 = func_0x0c4c85b0();
    if (uVar1 + 7 <= (uint)((int)param_3 - (int)param_2)) {
      uVar3 = (uVar1 & 0xffff) + 3;
      uVar2 = (uVar1 & 0xffff) + 1;
      *param_2 = 0x1000;
      *param_4 = uVar1 + 7;
      param_2[1] = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
      param_2[2] = (ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8) & 0xff;
      *(char *)(param_2 + 3) = (char)uVar1;
      func_0x0c4c8db0((int)param_2 + 7,*(undefined4 *)(param_1 + 0xf8));
      return 0;
    }
  }
  return 0xffff9600;
}


