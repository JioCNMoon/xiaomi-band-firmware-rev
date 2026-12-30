// FUN_0c0f74d2 @ 0xc0f74d2  (thumb)

void FUN_0c0f74d2(int param_1,undefined4 *param_2,undefined1 param_3)

{
  uint uVar1;
  
  *(undefined1 *)((int)param_2 + 0xe) = param_3;
  *(undefined1 *)(param_2 + 3) = *(undefined1 *)(param_1 + 0x32);
  param_2[1] = *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x44) + 0x1c);
  param_2[2] = *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x44) + 0x10);
  *(undefined1 *)((int)param_2 + 0xd) = 0;
  uVar1 = *(uint *)(param_1 + 0xc);
  if ((uVar1 != 0) && (uVar1 = (uint)*(byte *)(uVar1 + 0xf), uVar1 != 0)) {
    uVar1 = 1;
  }
  *(char *)((int)param_2 + 0xf) = (char)uVar1;
  *param_2 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 **)(param_1 + 0xc) = param_2;
  return;
}


