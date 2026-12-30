// FUN_0c3dd260 @ 0xc3dd260  (thumb)

void FUN_0c3dd260(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  
  uStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  FUN_0c141fe0(0,&uStack_40);
  uVar1 = iStack_38 / 1000000;
  iVar3 = uStack_40 * 1000 + uVar1;
  iVar4 = ((iStack_3c +
           ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
            (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
           (uint)CARRY4(uStack_40 * 0x7c,uStack_40)) * 8 | uStack_40 * 0x7d >> 0x1d) +
          ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000,uVar1);
  uVar5 = FUN_0c67ddfc(param_2[4]);
  uVar6 = FUN_0c67ddfc(param_2[3]);
  uVar7 = FUN_0c67ddfc(param_2[2]);
  uVar8 = FUN_0c67e7f8(*param_2,param_2[1],1000,0);
  LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7c984);
  uVar5 = FUN_0c67e7f8(*param_2,param_2[1],1000,0,iVar3,iVar4,uVar8,uVar7,uVar6,uVar5);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  func_0x0c4c8cb0(param_2[2],param_2[3],param_2[4],*(undefined4 *)(param_1 + 0x20),uVar2,(int)uVar5,
                  uVar2);
  return;
}


