// FUN_0c90d500 @ 0xc90d500  (thumb)

void FUN_0c90d500(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined1 auStack_1c [4];
  ushort uStack_18;
  ushort uStack_16;
  
  if (param_2 == 0) {
    return;
  }
  *(byte *)(param_1 + 0x6e) = *(byte *)(param_1 + 0x6e) & 0xfb | (byte)((param_3 & 1) << 2);
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  *(int *)(param_1 + 0x38) = param_2;
  iVar1 = func_0x0c596000(param_2,auStack_1c);
  if (iVar1 != 1) {
    func_0x0c596820(param_1);
    return;
  }
  *(uint *)(param_1 + 0x3c) = (uint)uStack_18;
  *(uint *)(param_1 + 0x40) = (uint)uStack_16;
  func_0x0c596820(param_1);
  return;
}


