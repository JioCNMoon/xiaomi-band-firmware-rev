// FUN_0c5e2738 @ 0xc5e2738  (thumb)

void FUN_0c5e2738(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  uStack_40 = 0;
  uStack_3c = 0;
  uVar5 = *(undefined4 *)(param_1 + 0x84);
  FUN_0cb14fd8(*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),
               *(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74),
               *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c),
               *(undefined4 *)(param_1 + 0x80),uVar5,&uStack_40);
  uStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  FUN_0ca61a5c(1,&uStack_38);
  iVar8 = iStack_34 +
          ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
           (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
  uVar1 = iStack_30 / 1000;
  *(uint *)(param_1 + 0x30) = uStack_38 * 1000000 + uVar1;
  *(uint *)(param_1 + 0x34) =
       iStack_34 +
       (((iVar8 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar8) -
       (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
       (uint)CARRY4(uStack_38 * 999999,uStack_38) +
       ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar1);
  *(int *)(param_1 + 0x38) = (int)uStack_3c._2_2_;
  *(int *)(param_1 + 0x3c) = (int)uStack_40._2_2_;
  *(int *)(param_1 + 0x40) = (int)(short)uStack_3c;
  uStack_2c = 0;
  uStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  FUN_0ca61a5c(1,&uStack_38);
  uVar2 = iStack_30 / 1000000;
  uVar1 = uStack_38 * 0x7d;
  iVar8 = iStack_34 +
          ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
           (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_38 * 0x7c,uStack_38);
  uVar3 = uStack_38 * 1000;
  iVar6 = (int)uStack_40._2_2_;
  iVar4 = (int)(short)uStack_3c;
  iVar7 = (int)uStack_3c._2_2_;
  uVar9 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x80));
  FUN_0c5a24ac(param_1,0,0x2cc3e08c,(int)*(short *)(param_1 + 0x7c),uVar3 + uVar2,
               (iVar8 * 8 | uVar1 >> 0x1d) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2),
               (int)*(short *)(param_1 + 0x7c),uVar5,uVar9,iVar7,iVar6,iVar4);
  FUN_0c287554(*(undefined4 *)(param_1 + 0x28),param_1 + 0x30,uRam2cdbc268);
  return;
}


