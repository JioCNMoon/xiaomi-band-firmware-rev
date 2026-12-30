// FUN_0c3e12d8 @ 0xc3e12d8  (thumb)

void FUN_0c3e12d8(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  uStack_38 = 0;
  uStack_34 = 0;
  uVar6 = *(undefined4 *)(param_1 + 0x7c);
  FUN_0c6e828c(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),
               *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),
               *(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74),
               *(undefined4 *)(param_1 + 0x78),uVar6,&uStack_38);
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  iVar5 = iStack_28;
  iVar4 = iStack_2c;
  uVar3 = uStack_30;
  uVar1 = uStack_30 * 0x3e01;
  iVar9 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  uStack_24 = 0;
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uVar2 = iVar5 / 1000;
  *(uint *)(param_1 + 0x28) = uVar3 * 1000000 + uVar2;
  uVar7 = (uint)uStack_38._2_2_;
  if (9999 < uVar7) {
    uVar7 = 10000;
  }
  *(uint *)(param_1 + 0x2c) =
       iVar4 + (((iVar9 * 0x40 | uVar1 >> 0x1a) - iVar9) - (uint)(uVar3 * 0xf8040 < uVar1)) +
               (uint)CARRY4(uVar3 * 999999,uVar3) +
       ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3 * 1000000,uVar2);
  *(int *)(param_1 + 0x30) = (int)uStack_34._2_2_;
  *(uint *)(param_1 + 0x34) = uVar7;
  *(int *)(param_1 + 0x38) = (int)(short)uStack_34;
  FUN_0c141fe0(0,&uStack_30);
  uVar1 = uStack_30 * 0x7d;
  iVar5 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_30 * 0x7c,uStack_30);
  uVar2 = iStack_28 / 1000000;
  uVar3 = uStack_30 * 1000;
  iVar9 = (int)uStack_38._2_2_;
  iVar4 = (int)(short)uStack_34;
  iVar8 = (int)uStack_34._2_2_;
  uVar10 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x78));
  LE_Set_Resolvable_Private_Address_Timeout
            (param_1,1,0x2cb7fb80,(int)*(short *)(param_1 + 0x74),uVar3 + uVar2,
             (iVar5 * 8 | uVar1 >> 0x1d) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2),
             (int)*(short *)(param_1 + 0x74),uVar6,uVar10,iVar8,iVar9,iVar4);
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x20),param_1 + 0x28,uRam2cd113a0);
  return;
}


