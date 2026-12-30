// FUN_0c2f95f8 @ 0xc2f95f8  (thumb)

void FUN_0c2f95f8(undefined2 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = 0x500d73f;
  uVar1 = *param_1;
  *(undefined1 *)((int)param_2 + 6) = 0;
  *(char *)((int)param_2 + 5) = (char)uVar1;
  *(char *)((int)param_2 + 7) = (char)param_1[1];
  *(char *)(param_2 + 2) = (char)((ushort)param_1[1] >> 8);
  *param_3 = 9;
  return;
}


