// FUN_0c12f29a @ 0xc12f29a  (thumb)

void FUN_0c12f29a(int param_1)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined1 auStack_118 [264];
  
  if (((int)((uint)*(byte *)(param_1 + 0x66c) << 0x1a) < 0) || (*(int *)(param_1 + 0x138) != 0)) {
    iVar1 = aod_btn(auStack_118,0x100,in_stack_00000000,&stack0x00000004,&stack0x00000004);
    if ((*(int *)(param_1 + 0x138) != 0) && (-1 < (int)((uint)*(byte *)(param_1 + 0xc8c) << 0x1c)))
    {
      FUN_0c0669b4(*(int *)(param_1 + 0x138),auStack_118);
      *(byte *)(param_1 + 0xc8c) = *(byte *)(param_1 + 0xc8c) | 8;
    }
    auStack_118[iVar1] = 10;
    auStack_118[iVar1 + 1] = 0;
    start_message_toast(param_1);
  }
  return;
}


