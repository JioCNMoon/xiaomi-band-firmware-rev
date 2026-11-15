// fbdev_dma_copy_start @ 0xc0bebf2  (thumb)

undefined4
fbdev_dma_copy_start
          (int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,ushort *param_5)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((int)((uint)*(byte *)(param_1 + 0x174) << 0x1f) < 0) {
    iVar7 = *(int *)(param_1 + 0x30);
    iVar5 = *(int *)(param_1 + 0x34);
    uStack_4c = *(undefined4 *)(param_1 + 0x24);
    uStack_48 = *(undefined4 *)(param_1 + 0x28);
    uStack_44._2_2_ = (undefined2)((uint)*(undefined4 *)(param_1 + 0x2c) >> 0x10);
    uStack_38 = *(undefined4 *)(param_1 + 0x38);
    uStack_34 = *(undefined4 *)(param_1 + 0x3c);
    uStack_30 = *(undefined4 *)(param_1 + 0x40);
    uStack_2c = *(undefined4 *)(param_1 + 0x44);
    uVar2 = *(ushort *)(param_1 + 0x122);
    uVar1 = *(ushort *)(param_1 + 0x2c);
  }
  else {
    uStack_4c = *(undefined4 *)(param_1 + 0x48);
    uStack_48 = *(undefined4 *)(param_1 + 0x4c);
    uStack_44._2_2_ = (undefined2)((uint)*(undefined4 *)(param_1 + 0x50) >> 0x10);
    uStack_38 = *(undefined4 *)(param_1 + 0x5c);
    uStack_34 = *(undefined4 *)(param_1 + 0x60);
    uStack_30 = *(undefined4 *)(param_1 + 100);
    iVar7 = *(int *)(param_1 + 0x54);
    iVar5 = *(int *)(param_1 + 0x58);
    uStack_2c = *(undefined4 *)(param_1 + 0x68);
    uVar2 = *(ushort *)(param_1 + 0x124);
    uVar1 = *(ushort *)(param_1 + 0x50);
  }
  uVar6 = (uint)uVar2;
  if (uVar6 < uVar1) {
    uStack_44 = CONCAT22(uStack_44._2_2_,uVar1);
    *param_4 = uStack_4c;
    param_4[1] = uStack_48;
    param_4[2] = uStack_44;
    param_4[3] = iVar7;
    param_4[4] = iVar5;
    param_4[5] = uStack_38;
    param_4[6] = uStack_34;
    param_4[7] = uStack_30;
    param_4[8] = uStack_2c;
    *param_5 = uVar2;
    uVar3 = (**(code **)(param_1 + 0x240))
                      (param_1,*(int *)(iVar5 + uVar6 * 8) - *(int *)(iVar7 + uVar6 * 8),
                       *(int *)(iVar5 + uVar6 * 8 + 4) - *(int *)(iVar7 + uVar6 * 8 + 4));
    uVar4 = FUN_0c0b52e8(uVar3,(int)*(short *)(param_1 + 0x12e),*(undefined4 *)(param_1 + 0x238));
    *param_2 = uVar4;
    uVar3 = FUN_0c0b52e8(uVar3,(int)*(short *)(param_1 + 0x130),*(undefined4 *)(param_1 + 0x238));
    *param_3 = uVar3;
    uVar3 = 0;
  }
  else {
    if (*(char *)(param_1 + 0x235) != '\0') {
      *(undefined4 *)(param_1 + 0xc) = 0x86;
    }
    uVar3 = 1;
    *param_5 = 0;
  }
  return uVar3;
}


