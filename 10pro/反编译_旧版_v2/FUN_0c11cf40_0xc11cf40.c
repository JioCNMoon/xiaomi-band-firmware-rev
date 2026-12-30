// FUN_0c11cf40 @ 0xc11cf40  (FUN_0c3a2658)

undefined4 FUN_0c11cf40(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0xc) -
          (uint)(*(int *)(param_1 + 0xc0) + -1 + *(int *)(param_1 + 0xc) * 0xc) /
          (*(int *)(param_1 + 0xc0) - 0x10U);
  iVar3 = iVar2 * 0xc;
  *(int *)(param_1 + 0xe34) = iVar2;
  uVar1 = get_softbus_features(iVar3);
  *(undefined4 *)(param_1 + 0xe38) = uVar1;
  iVar2 = get_softbus_features(iVar3);
  *(int *)(param_1 + 0xda0) = iVar2;
  if ((*(int *)(param_1 + 0xe38) != 0) && (iVar2 != 0)) {
    func_0x0c4c8980(*(int *)(param_1 + 0xe38),0,*(int *)(param_1 + 0xe34) * 0xc);
    return 1;
  }
  mock_device_basic_info();
  *(undefined4 *)(param_1 + 0xe38) = 0;
  mock_device_basic_info(*(undefined4 *)(param_1 + 0xda0));
  *(undefined4 *)(param_1 + 0xda0) = 0;
  *(undefined4 *)(param_1 + 0xe34) = 0;
  return 0;
}


