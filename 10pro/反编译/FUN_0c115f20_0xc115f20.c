// FUN_0c115f20 @ 0xc115f20  (thumb)

undefined4 FUN_0c115f20(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (*(int *)(param_1 + 0xf8) + 1) - *(int *)(param_1 + 0xf4);
  iVar4 = iVar3 * 8;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
  iVar1 = get_softbus_features(iVar4);
  *(int *)(param_1 + 0x13c) = iVar1;
  if (iVar1 == 0) {
    iVar1 = get_softbus_features(iVar4);
    *(int *)(param_1 + 0x13c) = iVar1;
    *(byte *)(param_1 + 0x144) = *(byte *)(param_1 + 0x144) | 1;
    if (iVar1 != 0) goto LAB_0c115f5a;
  }
  else {
    *(byte *)(param_1 + 0x144) = *(byte *)(param_1 + 0x144) & 0xfe;
LAB_0c115f5a:
    uVar2 = *(int *)(param_1 + 0xc) + 7U >> 3;
    *(uint *)(param_1 + 0x148) = uVar2;
    iVar1 = get_softbus_features(iVar3 * uVar2);
    *(int *)(param_1 + 0x140) = iVar1;
    if (iVar1 != 0) {
      *(byte *)(param_1 + 0x144) = *(byte *)(param_1 + 0x144) & 0xfd;
LAB_0c115f80:
      func_0x0c4c8980(*(undefined4 *)(param_1 + 0x13c),0,iVar4);
      func_0x0c4c8980(*(undefined4 *)(param_1 + 0x140),0,iVar3 * *(int *)(param_1 + 0x148));
      return 1;
    }
    iVar1 = get_softbus_features(iVar3 * *(int *)(param_1 + 0x148));
    *(int *)(param_1 + 0x140) = iVar1;
    *(byte *)(param_1 + 0x144) = *(byte *)(param_1 + 0x144) | 2;
    if (iVar1 != 0) goto LAB_0c115f80;
    iVar1 = *(int *)(param_1 + 0x13c);
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x144) << 0x1f)) || (iVar1 != 0)) goto LAB_0c115fc0;
  }
  iVar1 = 0;
LAB_0c115fc0:
  mock_device_basic_info(iVar1);
  *(byte *)(param_1 + 0x144) = *(byte *)(param_1 + 0x144) & 0xfe;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  mock_device_basic_info(*(undefined4 *)(param_1 + 0x140));
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(byte *)(param_1 + 0x144) = *(byte *)(param_1 + 0x144) & 0xfd;
  return 0;
}


