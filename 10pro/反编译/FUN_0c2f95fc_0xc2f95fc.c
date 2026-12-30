// FUN_0c2f95fc @ 0xc2f95fc  (thumb)

void FUN_0c2f95fc(undefined1 param_1,undefined4 *param_2,undefined4 *param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  
  *(undefined1 *)(param_2 + 1) = param_1;
  *param_2 = 0x500d73f;
  uVar1 = *param_4;
  *(undefined1 *)((int)param_2 + 6) = 0;
  *(char *)((int)param_2 + 5) = (char)uVar1;
  *(char *)((int)param_2 + 7) = (char)param_4[1];
  *(char *)(param_2 + 2) = (char)((ushort)param_4[1] >> 8);
  *param_3 = 9;
  return;
}


