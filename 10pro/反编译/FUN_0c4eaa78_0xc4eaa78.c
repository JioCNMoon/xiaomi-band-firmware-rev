// FUN_0c4eaa78 @ 0xc4eaa78  (thumb)

void FUN_0c4eaa78(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 *puStack_60;
  uint *puStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar9 = *(int *)(param_2 + 4);
  uStack_50 = *(uint *)(iVar9 + 0xa5);
  uStack_4c = *(undefined4 *)(iVar9 + 0xa1);
  uStack_48 = *(undefined4 *)(iVar9 + 0x9d);
  uStack_44 = *(undefined4 *)(iVar9 + 0x99);
  uStack_40 = *(undefined4 *)(iVar9 + 0x95);
  iVar10 = *(int *)(iVar9 + 0x5e);
  uVar1 = FUN_0c4e4f5c(param_1,*param_2);
  puStack_58 = (undefined4 *)0x2cd2b054;
  puStack_54 = (undefined4 *)0x2cd2b068;
  puStack_60 = (undefined4 *)0x2cd2b030;
  iVar12 = 0x6e;
  puStack_5c = &uStack_50;
  do {
    uVar5 = func_0x0c4c81e0(uVar1,0);
    func_0x0c4c8628(uVar5,0x128,0x3d);
    func_0x0c4c8770(uVar5,0,0);
    func_0x0c4c89c0(uVar5,0,0);
    func_0x0c4c7c60(uVar5,0,0);
    func_0x0c4c80a0(uVar5,0,0);
    func_0x0c4c93c0(uVar5,0,0);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0x222222);
    func_0x0c4c8cb8(uVar5,uStack_2c,0);
    func_0x0c4c8240(uVar5,0);
    func_0x0c4c84c8(uVar5,0);
    uVar6 = func_0x0c4c81e0(uVar5,0);
    func_0x0c4c8770(uVar6,0,0);
    func_0x0c4c8628(uVar6,0x128,0x14);
    uStack_30 = CONCAT13(uStack_30._3_1_,0x373737);
    func_0x0c4c8cb8(uVar6,uStack_30,0);
    func_0x0c4c8500(uVar6,6,0);
    func_0x0c4c91b0(uVar6,0x10);
    func_0x0c4c8ef0(uVar6,uVar5,5,0,0);
    uVar6 = func_0x0c4c81e0(uVar5,0);
    func_0x0c4c8770(uVar6,0,0);
    if (iVar10 == 0) {
      uVar7 = 0;
    }
    else {
      uVar13 = FUN_0c67ddb8(*puStack_5c);
      uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40728000);
      uVar14 = FUN_0c67ddb8(iVar10);
      _fusion_center_update_image
                ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                 (int)((ulonglong)uVar14 >> 0x20));
      uVar7 = FUN_0c67e40c();
    }
    func_0x0c4c8628(uVar6,uVar7,0x14);
    uStack_34._0_3_ = (undefined3)*puStack_60;
    func_0x0c4c8cb8(uVar6,uStack_34,0);
    func_0x0c4c8500(uVar6,6,0);
    func_0x0c4c91b0(uVar6,0x10);
    uVar7 = func_0x0c4c8f30(uVar5);
    uStack_38 = CONCAT13(uStack_38._3_1_,0x222222);
    func_0x0c4c8cb8(uVar7,uStack_38,0);
    uVar2 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar7,uVar2,0);
    puVar11 = puStack_58;
    if (9 < (byte)(*(char *)(iVar9 + 0xaa) - 1U)) {
      puVar11 = puStack_54;
    }
    uVar2 = FUN_0c125c38(*puVar11);
    func_0x0c4c9490(uVar7,uVar2);
    func_0x0c4c8420(uVar7,0xa4);
    if (iRam20115bf0 == 0) {
      func_0x0c4c8930(0x20115b98);
      uRam20115bdc = 1;
      puRam20115ba8 = &UNK_0c5aaa69;
      iRam20115bf0 = 0x20115b98;
    }
    func_0x0c4c7b98(uVar7,iRam20115bf0,0);
    func_0x0c4c8bf8(uVar7,3);
    uVar2 = func_0x0c4c8f30(uVar5);
    func_0x0c4c8420(uVar2,0x7c);
    uStack_3c = CONCAT13(uStack_3c._3_1_,0x222222);
    func_0x0c4c8cb8(uVar2,uStack_3c,0);
    uVar3 = Keyboard(0x2010cdf0);
    func_0x0c4c8e78(uVar2,uVar3,0);
    func_0x0c4c9160(uVar2,0,0);
    uVar8 = *puStack_5c % 0xe10;
    func_0x0c4c8d60(uVar2,0x2cbb02fc,*puStack_5c / 0xe10,uVar8 / 0x3c,uVar8 % 0x3c);
    iVar4 = FUN_0c3fb834();
    if (iVar4 == 0) {
      func_0x0c4c8ef0(uVar6,uVar5,4,0,0);
      func_0x0c4c8ef0(uVar7,uVar5,1,0,0);
      func_0x0c4c8ef0(uVar2,uVar5,3,0,0);
      func_0x0c4c8830(uVar2,3,0);
    }
    else {
      func_0x0c4c8ef0(uVar6,uVar5,6,0,0);
      func_0x0c4c8ef0(uVar7,uVar5,3,0,0);
      func_0x0c4c8830(uVar7,3,0);
      func_0x0c4c8ef0(uVar2,uVar5,1,0,0);
      func_0x0c4c8830(uVar2,1,0);
    }
    func_0x0c4c9188(uVar5,2,0,iVar12);
    iVar12 = iVar12 + 0x4d;
    puStack_58 = puStack_58 + -1;
    puStack_54 = puStack_54 + -1;
    puStack_60 = puStack_60 + 1;
    puStack_5c = puStack_5c + 1;
  } while (iVar12 != 0x1ef);
  return;
}


