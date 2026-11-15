// fromCodePoint @ 0xc07503c  (thumb)

uint fromCodePoint(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  
  if (*(uint *)(param_4 + 0x2c) < *(uint *)(param_4 + 0x18)) {
    *(uint *)(param_4 + 0x2c) = *(uint *)(param_4 + 0x18);
  }
  uVar1 = *(uint *)(param_4 + 0xc);
  if (*(uint *)(param_4 + 8) < uVar1) {
    if (param_2 == 0xffffffff) {
      *(uint *)(param_4 + 0xc) = uVar1 - 1;
      *(undefined4 *)(param_4 + 0x10) = *(undefined4 *)(param_4 + 0x2c);
      return 0;
    }
    if ((*(int *)(param_4 + 0x30) << 0x1b < 0) || ((uint)*(byte *)(uVar1 - 1) == (param_2 & 0xff)))
    {
      *(uint *)(param_4 + 0xc) = uVar1 - 1;
      *(undefined4 *)(param_4 + 0x10) = *(undefined4 *)(param_4 + 0x2c);
      *(char *)(uVar1 - 1) = (char)param_2;
      return param_2;
    }
  }
  return 0xffffffff;
}


