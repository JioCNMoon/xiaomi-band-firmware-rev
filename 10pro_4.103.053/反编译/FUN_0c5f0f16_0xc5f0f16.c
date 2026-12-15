// FUN_0c5f0f16 @ 0xc5f0f16  (thumb)

void FUN_0c5f0f16(undefined4 param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  uStack_30 = param_4;
  uStack_2c = param_4;
  uStack_28 = param_4;
  uStack_24 = param_4;
  FUN_0ca61a5c(1,&uStack_30);
  uVar2 = (int)uStack_28 / 1000000;
  uVar1 = uStack_30 * 0x7d;
  iVar8 = uStack_2c +
          ((((uStack_2c << 5 | uStack_30 >> 0x1b) - uStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_30 * 0x7c,uStack_30);
  uVar3 = uStack_30 * 1000;
  uVar4 = (uint)*(ushort *)((int)param_2 + 0x22);
  uVar9 = (uint)*(ushort *)(param_2 + 8);
  uVar5 = (uint)*(ushort *)((int)param_2 + 0x1e);
  uVar10 = (uint)*(ushort *)(param_2 + 7);
  uVar11 = param_2[5];
  uVar6 = param_2[6];
  uVar12 = param_2[3];
  uVar7 = param_2[4];
  uVar13 = param_2[2];
  uVar14 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
  FUN_0ca47ba0(param_1,0x2cc42458,uVar3 + uVar2,
               (iVar8 * 8 | uVar1 >> 0x1d) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2),uVar14
               ,uVar13,uVar12,uVar7,uVar11,uVar6,uVar10,uVar5,uVar9,uVar4);
  return;
}


