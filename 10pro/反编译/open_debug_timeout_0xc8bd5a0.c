// open_debug_timeout @ 0xc8bd5a0  (FUN_0c3a2658)

void open_debug_timeout(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  func_0x0c4c7ba8(*(undefined4 *)(param_1 + 0x260));
  *(undefined1 *)(param_1 + 0x264) = 2;
  if (*(char *)(param_1 + 0x288) == '\0') {
    func_0x0c8bd3c8(param_1);
    return;
  }
  if ((*(char *)(param_1 + 0x288) == '\x01') &&
     (iVar1 = *(int *)(param_1 + 0x274) - *(int *)(param_1 + 0x270), 0 < iVar1)) {
    func_0x0c8bd3c8(param_1,(iVar1 >> 2) * -0x49249249 + -1,param_3,0xb6db6db7,param_4);
    return;
  }
  return;
}


