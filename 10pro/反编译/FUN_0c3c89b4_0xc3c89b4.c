// FUN_0c3c89b4 @ 0xc3c89b4  (thumb)

void FUN_0c3c89b4(undefined4 param_1,undefined1 *param_2,undefined2 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_38 = 0;
  uStack_2c = 0;
  FUN_0c141fe0(0,&uStack_38);
  uVar2 = uStack_38 * 0x7d;
  iVar8 = iStack_34 +
          ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
           (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_38 * 0x7c,uStack_38);
  uVar3 = iStack_30 / 1000000;
  uVar7 = uStack_38 * 1000;
  uStack_2c = 0;
  uStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  FUN_0c141fe0(1,&uStack_38);
  uVar1 = uStack_38 * 0x7d;
  iVar5 = iStack_34 +
          ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
           (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_38 * 0x7c,uStack_38);
  uVar4 = iStack_30 / 1000000;
  uVar6 = uStack_38 * 1000;
  FUN_0c67ddfc(*(undefined4 *)(param_2 + 8));
  FUN_0c67ddfc(*(undefined4 *)(param_2 + 4));
  LE_Set_Resolvable_Private_Address_Timeout
            (param_1,0,0x2cb7ca88,*param_2,uVar7 + uVar3,
             (iVar8 * 8 | uVar2 >> 0x1d) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar7,uVar3),
             uVar6 + uVar4,
             (iVar5 * 8 | uVar1 >> 0x1d) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar6,uVar4),*param_3
             ,*param_2,param_2[1]);
  return;
}


