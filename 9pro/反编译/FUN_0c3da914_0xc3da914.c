// FUN_0c3da914 @ 0xc3da914  (thumb)

undefined4 FUN_0c3da914(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_3;
  uVar2 = (uint)bRam200d6ce8;
  if (uVar1 != 0) {
    uVar1 = uVar1 | (uVar2 & 0xf) << 0x13;
  }
  *param_4 = uVar1;
  uVar1 = param_3[1];
  if (uVar1 != 0) {
    uVar1 = uVar1 | (uVar2 & 0xf) << 0x13;
  }
  param_4[1] = uVar1;
  param_4[2] = param_3[2];
  param_4[3] = param_3[3];
  *(char *)(param_4 + 4) = (char)param_3[4];
  *(undefined1 *)((int)param_4 + 0x11) = *(undefined1 *)((int)param_3 + 0x11);
  return 0;
}


