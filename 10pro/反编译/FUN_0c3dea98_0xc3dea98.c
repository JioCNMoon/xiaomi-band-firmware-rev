// FUN_0c3dea98 @ 0xc3dea98  (thumb)

void FUN_0c3dea98(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    FUN_0c130d20(3,0x2cb7f764,0x2cb7f5c0);
  }
  else if (param_2 == 0x2ccf2e3c) {
    if (*(char *)(*(int *)(param_1 + 0x24) + 9) == '\0') {
      iVar2 = FUN_0c39e28c(0x200ce7c8);
      if (iVar2 != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 4) = uRam200ce7c8;
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 8) = 1;
      }
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 9) = 1;
    }
    uStack_50._0_4_ = 0;
    uStack_50._4_4_ = 0;
    uStack_48._0_4_ = 0;
    uStack_48._4_4_ = 0;
    FUN_0c141fe0(1,&uStack_50);
    FUN_0c67ddfc(*(undefined4 *)(*(int *)(param_1 + 0x24) + 4));
    FUN_0c67ddfc(*(undefined4 *)(param_4 + 8));
    FUN_0c130d20(7,0x2cb7f774,0x2cb7f5c0);
    uStack_50._0_4_ = 0;
    uStack_50._4_4_ = 0;
    uStack_48._0_4_ = 0;
    uStack_48._4_4_ = 0;
    FUN_0c141fe0(1,&uStack_50);
    iVar4 = ((uStack_50._4_4_ +
             ((((uStack_50._4_4_ << 5 | (uint)uStack_50 >> 0x1b) - uStack_50._4_4_) -
              (uint)((uint)uStack_50 * 0x20 < (uint)uStack_50)) * 4 | (uint)uStack_50 * 0x1f >> 0x1e
             ) + (uint)CARRY4((uint)uStack_50 * 0x7c,(uint)uStack_50)) * 8 |
            (uint)uStack_50 * 0x7d >> 0x1d) +
            ((int)uStack_48 / 1000000 >> 0x1f) +
            (uint)CARRY4((uint)uStack_50 * 1000,(int)uStack_48 / 1000000);
    uVar7 = FUN_0c67ddfc(*(undefined4 *)(*(int *)(param_1 + 0x24) + 4));
    uVar6 = FUN_0c67ddfc(*(undefined4 *)(param_4 + 8));
    LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7f790);
    uStack_50._0_4_ = 0;
    uStack_50._4_4_ = 0;
    uStack_48._0_4_ = 0;
    uStack_48._4_4_ = 0;
    FUN_0c141fe0(1,&uStack_50);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar1 = (int)uStack_48 / 1000000;
    uVar3 = (uint)*(byte *)(iVar2 + 8);
    iVar2 = FUN_0c6b0a90(*(float *)(param_4 + 8) * 100.0,*(undefined4 *)(iVar2 + 4),
                         *(undefined4 *)(iVar2 + 0xd0),(uint)uStack_50 * 0x7d,
                         (uint)uStack_50 * 1000 + uVar1,
                         ((uStack_50._4_4_ +
                          ((((uStack_50._4_4_ << 5 | (uint)uStack_50 >> 0x1b) - uStack_50._4_4_) -
                           (uint)((uint)uStack_50 * 0x20 < (uint)uStack_50)) * 4 |
                          (uint)uStack_50 * 0x1f >> 0x1e) +
                          (uint)CARRY4((uint)uStack_50 * 0x7c,(uint)uStack_50)) * 8 |
                         (uint)uStack_50 * 0x7d >> 0x1d) +
                         ((int)uVar1 >> 0x1f) + (uint)CARRY4((uint)uStack_50 * 1000,uVar1),uVar3);
    if (iVar2 != 0) {
      FUN_0c130d20(4,0x2cb7f7a4,0x2cb7f5c0,iVar2,uVar3,iVar4,uVar6,uVar7);
    }
  }
  else if (param_2 == 0x2cd464cc) {
    uStack_50._0_4_ = 0;
    uStack_50._4_4_ = 0;
    uStack_48._0_4_ = 0;
    uStack_48._4_4_ = 0;
    FUN_0c141fe0(1,&uStack_50);
    *(uint *)(*(int *)(param_1 + 0x24) + 0x1c) = (uint)uStack_50;
    uStack_34 = 1;
    uStack_30 = 0;
    uStack_50 = FUN_0c67ddfc(*(undefined4 *)(param_4 + 8));
    uStack_48 = FUN_0c67ddfc(*(undefined4 *)(param_4 + 0xc));
    fVar5 = *(float *)(param_4 + 0x10);
    uStack_38 = *(undefined4 *)(param_4 + 0x20);
    uStack_2c = *(undefined4 *)(param_4 + 0x2c);
    uStack_3c = *(undefined4 *)(param_4 + 0x18);
    uVar7 = FUN_0c67ddfc(ABS(fVar5));
    iVar2 = FUN_0c67e390((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0xd2f1a9fc,0x3f50624d);
    if (iVar2 != 0) {
      fVar5 = 65535.0;
      *(undefined4 *)(param_4 + 0x10) = 0x477fff00;
    }
    uStack_60 = 0;
    iStack_5c = 0;
    iStack_58 = 0;
    uStack_54 = 0;
    FUN_0c141fe0(1,&uStack_60);
    FUN_0c67ddfc(*(undefined4 *)(param_4 + 0x2c));
    FUN_0c67ddfc(*(undefined4 *)(param_4 + 0x20));
    FUN_0c67ddfc(*(undefined4 *)(param_4 + 0x18));
    FUN_0c67ddfc(*(undefined4 *)(param_4 + 0x10));
    FUN_0c67ddfc(*(undefined4 *)(param_4 + 0xc));
    FUN_0c67ddfc(*(undefined4 *)(param_4 + 8));
    FUN_0c130d20(7,0x2cb7f7b0,0x2cb7f5c0);
    uStack_60 = 0;
    iStack_5c = 0;
    iStack_58 = 0;
    uStack_54 = 0;
    FUN_0c141fe0(1,&uStack_60);
    FUN_0c67ddfc(*(undefined4 *)(param_4 + 0x2c));
    FUN_0c67ddfc(*(undefined4 *)(param_4 + 0x20));
    FUN_0c67ddfc(*(undefined4 *)(param_4 + 0x18));
    FUN_0c67ddfc(*(undefined4 *)(param_4 + 0x10));
    FUN_0c67ddfc(*(undefined4 *)(param_4 + 0xc));
    FUN_0c67ddfc(*(undefined4 *)(param_4 + 8));
    LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7f7d4);
    uStack_60 = 0;
    iStack_5c = 0;
    iStack_58 = 0;
    uStack_54 = 0;
    FUN_0c141fe0(1,&uStack_60);
    uVar1 = iStack_58 / 1000000;
    fStack_40 = fVar5;
    iVar2 = FUN_0c6b0ca8(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0xd0),uStack_2c,
                         uStack_60 * 1000 + uVar1,
                         ((iStack_5c +
                          ((((iStack_5c << 5 | uStack_60 >> 0x1b) - iStack_5c) -
                           (uint)(uStack_60 * 0x20 < uStack_60)) * 4 | uStack_60 * 0x1f >> 0x1e) +
                          (uint)CARRY4(uStack_60 * 0x7c,uStack_60)) * 8 | uStack_60 * 0x7d >> 0x1d)
                         + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_60 * 1000,uVar1),uStack_50,
                         uStack_48,fVar5,uStack_3c,uStack_38,uStack_34,uStack_30,uStack_2c);
    if (iVar2 != 0) {
      FUN_0c130d20(4,0x2cb7f7f0,0x2cb7f5c0,iVar2);
    }
  }
  return;
}


