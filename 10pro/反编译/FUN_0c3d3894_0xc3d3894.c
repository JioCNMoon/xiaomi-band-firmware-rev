// FUN_0c3d3894 @ 0xc3d3894  (thumb)

void FUN_0c3d3894(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  uVar4 = uRam2010b95c;
  uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x204) + 1);
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  uVar2 = iStack_28 / 1000000;
  FUN_0c6c9c6c(*(undefined4 *)(*(int *)(param_1 + 0x204) + 4),uVar4,uVar1,uStack_30 * 1000 + uVar2,
               ((iStack_2c +
                ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                 (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
               ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar2),
               *(undefined4 *)(*(int *)(param_1 + 0x204) + 0xc));
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  uVar2 = uStack_30 * 0x7d;
  iVar6 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_30 * 0x7c,uStack_30);
  uVar3 = iStack_28 / 1000000;
  uVar5 = uStack_30 * 1000;
  iVar7 = *(int *)(param_1 + 0x204);
  FUN_0c67ddfc(*(undefined4 *)(iVar7 + 4));
  uVar1 = *(undefined1 *)(iVar7 + 1);
  LE_Set_Resolvable_Private_Address_Timeout
            (param_1,1,0x2cb7e510,uVar1,uVar5 + uVar3,
             (iVar6 * 8 | uVar2 >> 0x1d) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar5,uVar3),uVar1);
  return;
}


