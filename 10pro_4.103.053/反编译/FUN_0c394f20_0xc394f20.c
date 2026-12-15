// FUN_0c394f20 @ 0xc394f20  (thumb)

uint FUN_0c394f20(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(param_1 + 0x2c);
  uVar1 = *(uint *)(param_1 + 0x18);
  uVar3 = uVar2;
  if (uVar2 < uVar1) {
    uVar3 = uVar1;
  }
  if (uVar2 < uVar1) {
    *(uint *)(param_1 + 0x2c) = uVar1;
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  if (*(uint *)(param_1 + 8) < uVar1) {
    if (param_2 == 0xffffffff) {
      *(uint *)(param_1 + 0xc) = uVar1 - 1;
      *(uint *)(param_1 + 0x10) = uVar3;
      return 0;
    }
    if ((*(int *)(param_1 + 0x30) << 0x1b < 0) || ((uint)*(byte *)(uVar1 - 1) == (param_2 & 0xff)))
    {
      *(uint *)(param_1 + 0xc) = uVar1 - 1;
      *(uint *)(param_1 + 0x10) = uVar3;
      *(char *)(uVar1 - 1) = (char)param_2;
      return param_2;
    }
  }
  return 0xffffffff;
}


