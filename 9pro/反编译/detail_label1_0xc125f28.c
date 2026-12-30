// detail_label1 @ 0xc125f28  (thumb)

undefined4 detail_label1(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = *(int *)(param_1 + 0xc);
  *(byte *)(iVar3 + 0x20a) = *(byte *)(iVar3 + 0x20a) & 0xfd;
  *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) & 0xfffffffd;
  iVar1 = param_1 + 0x228;
  if (((*(uint *)(*(int *)(iVar3 + 0x230) + 0x44) & 3) != 0) && (**(int **)(param_1 + 0x124) != 0))
  {
    iVar1 = **(int **)(param_1 + 0x124);
  }
  if (*(int *)(param_1 + 0x160) != 0) {
    return 0;
  }
  if (*(byte *)(param_1 + 0xbfc) - 2 < 2) {
    iVar1 = notifications_send_open_notify_proto(iVar1);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = 0x2c653fb2;
LAB_0c125f86:
    FUN_0c12f298(param_1,uVar2);
  }
  else {
    if (*(int *)(param_1 + 0x164) == 0) {
      if (*(int *)(param_1 + 0x194) == 0) {
        if ((*(undefined **)(param_1 + 0xbd0) == &UNK_0c0e9f19) &&
           (iVar1 = FUN_0c06b6bc(*(undefined4 *)(param_1 + 0xbd4),0), iVar1 != -1)) {
          return 0;
        }
        uVar2 = 0x2c65402f;
        goto LAB_0c125f86;
      }
      uVar4 = FUN_0c125ee4(param_1,1);
      iVar1 = (**(code **)(param_1 + 0x194))
                        ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),*(undefined4 *)(param_1 + 0x1d0)
                        );
      uVar2 = FUN_0c125ee4(param_1,0);
      FUN_0c12d600(uVar2,0x2c653fef);
      if (iVar1 == 0) {
        return 0;
      }
      uVar2 = 0x2c65400e;
    }
    else {
      FUN_0c125ee4(param_1,1);
      iVar1 = (**(code **)(param_1 + 0x164))
                        (*(undefined4 *)(param_1 + 0x1b8),*(code **)(param_1 + 0x164),0,0,0);
      param_1 = FUN_0c125ee4(param_1,0);
      if (iVar1 == 0) {
        return 0;
      }
      uVar2 = 0x2c653fcf;
    }
    FUN_0c12f298(param_1,uVar2);
  }
  return 0x41;
}


