// FUN_0c93e638 @ 0xc93e638  (thumb)

undefined4 FUN_0c93e638(int param_1,uint param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iStack_3c;
  undefined1 auStack_38 [8];
  undefined1 *puStack_30;
  undefined2 uStack_2c;
  
  iStack_3c = param_1;
  if (((param_1 < 0) || (param_4 == (uint *)0x0)) || (param_3 == 0)) {
    FUN_0c93f418(3,0x2cce2a90);
    return 0xffffffff;
  }
  uVar1 = 0x18;
  if (param_2 < 6) {
    do {
      uVar5 = uVar1;
      uVar6 = uVar5 + 5;
      if (param_3 <= uVar6) {
LAB_0c93e6ba:
        FUN_0c93f418(6,0x2cce2b6c,uVar5);
        FUN_0c93f418(3,0x2cce2b8c,param_2);
        return 0xffffffff;
      }
      iVar2 = FUN_0c93f380(&iStack_3c,uVar5);
      if (iVar2 != 0) {
LAB_0c93e726:
        FUN_0c93f418(3,0x2cce2ab8);
        return 0xffffffff;
      }
      iVar2 = FUN_0c93f3d0(&iStack_3c,auStack_38,5);
      if (iVar2 != 5) {
LAB_0c93e730:
        FUN_0c93f418(3,0x2cce2adc);
        return 0xffffffff;
      }
      uStack_2c = 0;
      puStack_30 = auStack_38;
      uVar3 = FUN_0c93f4d8(&puStack_30,8);
      iVar4 = FUN_0c93f5f0(&puStack_30,0x20);
      if (param_3 < uVar6 + iVar4) {
LAB_0c93e73a:
        FUN_0c93f418(3,0x2cce2b00,uVar5,iVar4,param_3);
        return 0xffffffff;
      }
      uVar1 = uVar6 + iVar4;
    } while (*(byte *)(param_2 + 0x2ce0bdd0) != uVar3);
  }
  else {
    do {
      uVar5 = uVar1;
      uVar6 = uVar5 + 5;
      if (param_3 <= uVar6) goto LAB_0c93e6ba;
      iVar2 = FUN_0c93f380(&iStack_3c,uVar5);
      if (iVar2 != 0) goto LAB_0c93e726;
      iVar2 = FUN_0c93f3d0(&iStack_3c,auStack_38,5);
      if (iVar2 != 5) goto LAB_0c93e730;
      uStack_2c = 0;
      puStack_30 = auStack_38;
      iVar2 = FUN_0c93f4d8(&puStack_30,8);
      iVar4 = FUN_0c93f5f0(&puStack_30,0x20);
      if (param_3 < uVar6 + iVar4) goto LAB_0c93e73a;
      uVar1 = uVar6 + iVar4;
    } while (iVar2 != 0xff);
  }
  *param_4 = uVar6;
  FUN_0c93f418(6,0x2cce2b38,param_2,iVar4);
  FUN_0c93f418(6,0x2cce2b6c,uVar5);
  return 0;
}


