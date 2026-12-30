// FUN_0c263ae2 @ 0xc263ae2  (thumb)

undefined4 FUN_0c263ae2(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  wxpay_bind_success(&uStack_40);
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  uStack_28 = uStack_38;
  uStack_24 = uStack_34;
  uVar6 = FUN_0c261590(uStack_40,uStack_3c,uStack_38,uStack_34,*(undefined4 *)(param_2 + 0x118),
                       *(undefined4 *)(param_2 + 0x11c),*(undefined4 *)(param_2 + 0x120),
                       *(undefined4 *)(param_2 + 0x124));
  uVar6 = FUN_0c67e758((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),1000,0);
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  uVar5 = (uint)uVar6;
  uVar3 = *(uint *)(param_1 + 0x1d8);
  iVar4 = (int)uVar3 >> 0x1f;
  if ((int)((iVar4 - iVar2) - (uint)(uVar3 < uVar5)) < 0 ==
      (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)(uVar3 < uVar5)))) {
    uVar6 = FUN_0c261590(uStack_30,uStack_2c,uStack_28,uStack_24,*(undefined4 *)(param_2 + 0x108),
                         *(undefined4 *)(param_2 + 0x10c),*(undefined4 *)(param_2 + 0x110),
                         *(undefined4 *)(param_2 + 0x114));
    uVar5 = *(uint *)(param_1 + 0x1dc);
    if (uVar5 != 0) {
      uVar6 = FUN_0c67e758((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),1000,0);
      iVar4 = (int)((ulonglong)uVar6 >> 0x20);
      uVar3 = (uint)uVar6;
      iVar2 = (int)uVar5 >> 0x1f;
      if ((int)((iVar2 - iVar4) - (uint)(uVar5 < uVar3)) < 0 !=
          (SBORROW4(iVar2,iVar4) != SBORROW4(iVar2 - iVar4,(uint)(uVar5 < uVar3)))) {
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) goto LAB_0c263b34;
        FUN_0c23f820(param_1,0x2cb467bc,uVar3,iVar4);
        goto LAB_0c263bd2;
      }
    }
    if (*(int *)(*(int *)(param_2 + 0x1c4) + 0x38) == 0) {
      FUN_0c2568e4(param_1,param_2);
      bVar1 = FUN_0c239f14(param_1,param_2,&uStack_30);
      if ((uStack_30 & 0xff) != 0) {
        FUN_0c2568bc(param_1);
        goto LAB_0c263bd2;
      }
      bVar1 = bVar1 ^ 1;
      FUN_0c2568bc(param_1);
    }
    else {
      FUN_0c2568e4(param_1,param_2);
      bVar1 = (**(code **)(*(int *)(param_2 + 0x1c4) + 0x38))(param_1,param_2,1);
      bVar1 = bVar1 & 1;
      FUN_0c2568bc(param_1);
    }
    if (bVar1 == 0) {
      return 0;
    }
  }
  else {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) goto LAB_0c263b34;
    FUN_0c23f820(param_1,0x2cb46784,uVar5,iVar2);
  }
LAB_0c263bd2:
  if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
    FUN_0c23f820(param_1,0x2cb467fc,*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c))
    ;
  }
LAB_0c263b34:
  FUN_0c23a150(param_1,param_2,0);
  *(int *)(param_3 + 4) = param_2;
  return 1;
}


