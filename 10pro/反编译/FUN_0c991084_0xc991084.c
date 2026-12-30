// FUN_0c991084 @ 0xc991084  (thumb)

void FUN_0c991084(int param_1,undefined4 param_2)

{
  undefined2 uStack_c;
  undefined1 uStack_a;
  
  uStack_c = (undefined2)param_2;
  uStack_a = (undefined1)((uint)param_2 >> 0x10);
  *(undefined2 *)(param_1 + 0x3e) = uStack_c;
  *(undefined1 *)(param_1 + 0x40) = uStack_a;
  return;
}


