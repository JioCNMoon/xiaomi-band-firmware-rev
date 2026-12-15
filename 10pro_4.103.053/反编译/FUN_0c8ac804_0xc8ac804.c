// FUN_0c8ac804 @ 0xc8ac804  (thumb)

void FUN_0c8ac804(int param_1)

{
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x3d) << 0x1f)) {
    return;
  }
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_30 = 0;
  *(byte *)(param_1 + 0x3d) = *(byte *)(param_1 + 0x3d) | 2;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  iStack_44 = param_1;
  iStack_2c = param_1;
  func_0x0c596120(uRam20101458,&uStack_48);
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  func_0x0c5974f0(param_1);
  FUN_0c8745dc(param_1);
  if (*(int *)(param_1 + 0x38) != 0) {
    func_0x0c597698(uRam20101458,*(int *)(param_1 + 0x38),0);
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}


