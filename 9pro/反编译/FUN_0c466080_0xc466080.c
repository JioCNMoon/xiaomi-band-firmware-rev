// FUN_0c466080 @ 0xc466080  (thumb)

void FUN_0c466080(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_0c3f43dc(*(undefined4 *)(param_1 + 4));
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 != 0) {
    func_0x0c4349c0(*(undefined4 *)(iVar1 + 4),0,(uint)*(byte *)(iVar1 + 8) << 2);
  }
  *(undefined2 *)(param_1 + 0x4e8) = 0;
  *(undefined4 *)(param_1 + 0x4f4) = 0;
  *(undefined4 *)(param_1 + 0x4f8) = 0;
  *(undefined4 *)(param_1 + 0x4fc) = 0x3eb33333;
  *(undefined2 *)(param_1 + 0x500) = 0;
  *(undefined4 *)(param_1 + 0x504) = 0;
  *(undefined2 *)(param_1 + 0x508) = 0;
  *(undefined4 *)(param_1 + 0x510) = 0;
  *(undefined4 *)(param_1 + 0x514) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


