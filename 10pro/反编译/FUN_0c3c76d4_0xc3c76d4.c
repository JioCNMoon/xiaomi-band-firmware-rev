// FUN_0c3c76d4 @ 0xc3c76d4  (thumb)

void FUN_0c3c76d4(undefined4 param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_30 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  uVar2 = iStack_28 / 1000000;
  uVar1 = uStack_30 * 0x7d;
  iVar3 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_30 * 0x7c,uStack_30);
  uVar6 = uStack_30 * 1000;
  FUN_0c67ddfc(*(undefined4 *)(param_3 + 0x24));
  FUN_0c67ddfc(*(undefined4 *)(param_3 + 0x20));
  FUN_0c67ddfc(*(undefined4 *)(param_3 + 0x30));
  uVar9 = FUN_0c67ddfc(*(undefined4 *)(param_3 + 0x1c));
  uVar10 = FUN_0c67ddfc(*(undefined4 *)(param_3 + 0x38));
  uVar11 = FUN_0c67ddfc(*(undefined4 *)(param_3 + 0x34));
  uVar12 = FUN_0c67ddfc(*(undefined4 *)(param_3 + 0x18));
  uVar4 = *(undefined4 *)(param_3 + 0x10);
  uVar7 = *(undefined4 *)(param_3 + 0x14);
  uVar5 = *(undefined4 *)(param_3 + 8);
  uVar8 = *(undefined4 *)(param_3 + 0xc);
  uVar13 = FUN_0c67ddfc(*(undefined4 *)(param_3 + 0x28));
  LE_Set_Resolvable_Private_Address_Timeout
            (param_1,0,0x2cb7c644,param_2[4],uVar6 + uVar2,
             (iVar3 * 8 | uVar1 >> 0x1d) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar6,uVar2),*param_2
             ,param_2[1],param_2[4],(int)*(char *)(param_3 + 0x2f),uVar13,uVar5,uVar8,uVar4,uVar7,
             uVar12,uVar11,uVar10,uVar9);
  return;
}


