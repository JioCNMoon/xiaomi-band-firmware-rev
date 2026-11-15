//  @ 0xc3d24e2  (thumb)

void FUN_0c3d24e2(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x70);
  if ((int)((uint)*(byte *)(iVar1 + 0x14) << 0x1f) < 0) {
    func_0x0c470848(*(undefined4 *)(param_2 + 0x6c),*(undefined2 *)(iVar1 + 0x18),param_2);
  }
  if ((int)((uint)*(byte *)(iVar1 + 0x14) << 0x1e) < 0) {
    func_0x0c470848(*(undefined4 *)(param_2 + 0x6c),*(undefined2 *)(iVar1 + 0x1c),param_2);
  }
  func_0x0c1c1c88(param_2 + 0x3c);
  if (*(int *)(param_2 + 0x68) != 0) {
    func_0x0c46d9a0(*(undefined4 *)(param_2 + 0x60),*(undefined4 *)(param_2 + 0x5c));
  }
  return;
}


