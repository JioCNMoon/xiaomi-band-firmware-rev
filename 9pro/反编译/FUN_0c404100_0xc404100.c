// FUN_0c404100 @ 0xc404100  (thumb)

void FUN_0c404100(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 != 0) {
    city_list_create(2,0x2c75e0ff,0x2c75e153,0x49,0x2c75e0ff,*(undefined1 *)(param_1 + 0x2d8),
                     *(undefined4 *)(param_1 + 0x2e0),param_4);
    *(undefined1 *)(param_1 + 3) = 0;
    func_0x0c4349c0(param_1 + 8,0,0x28);
    iVar1 = *(int *)(param_1 + 0x34);
    func_0x0c4349c0(param_1 + 0x30,0,0x2a8);
    *(uint *)(param_1 + 0x30) = (uint)*(byte *)(param_1 + 1);
    *(int *)(param_1 + 0x34) = iVar1;
    if (iVar1 != 0) {
      FUN_0c3f43dc(iVar1);
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 5;
  }
  return;
}


