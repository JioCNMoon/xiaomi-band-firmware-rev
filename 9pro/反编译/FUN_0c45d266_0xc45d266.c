// FUN_0c45d266 @ 0xc45d266  (thumb)

void FUN_0c45d266(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = ((uint)*(ushort *)(param_1 + 0x22) << 0x17) >> 0x1a;
  for (; param_4 < uVar2; param_4 = param_4 + 1) {
    iVar1 = *(int *)(param_1 + 0xc) + param_4 * 8;
    if (((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) && ((*(uint *)(iVar1 + 4) & 0xffffff) == 0))
    goto LAB_0c45d28c;
  }
  if (param_4 != uVar2) {
LAB_0c45d28c:
    co_mod(*(undefined4 *)(*(int *)(param_1 + 0xc) + param_4 * 8));
  }
  return;
}


