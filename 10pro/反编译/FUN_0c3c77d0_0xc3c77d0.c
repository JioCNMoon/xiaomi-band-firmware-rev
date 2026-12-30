// FUN_0c3c77d0 @ 0xc3c77d0  (thumb)

void FUN_0c3c77d0(undefined4 param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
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
  uVar4 = uStack_30 * 1000;
  FUN_0c67ddfc(*(undefined4 *)(param_3 + 0x24));
  FUN_0c67ddfc(*(undefined4 *)(param_3 + 0x20));
  FUN_0c67ddfc(*(undefined4 *)(param_3 + 0x30));
  FUN_0c67ddfc(*(undefined4 *)(param_3 + 0x1c));
  FUN_0c67ddfc(*(undefined4 *)(param_3 + 0x38));
  FUN_0c67ddfc(*(undefined4 *)(param_3 + 0x34));
  FUN_0c67ddfc(*(undefined4 *)(param_3 + 0x18));
  FUN_0c67ddfc(*(undefined4 *)(param_3 + 0x28));
  iVar5 = (int)*(char *)(param_3 + 0x2f);
  uVar6 = FUN_0c67ddfc(param_2[2]);
  LE_Set_Resolvable_Private_Address_Timeout
            (param_1,0,0x2cb7c68c,param_2[1],uVar4 + uVar2,
             (iVar3 * 8 | uVar1 >> 0x1d) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar4,uVar2),*param_2
             ,param_2[1],uVar6,iVar5);
  return;
}


