//  @ 0xc331270  (thumb)

void FUN_0c331270(int param_1)

{
  if (((*(uint *)(param_1 + 8) & 0x100) == 0) &&
     (*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0)) {
    func_0x0c070790(**(undefined4 **)(param_1 + 0x18));
    func_0x0c070790(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}


