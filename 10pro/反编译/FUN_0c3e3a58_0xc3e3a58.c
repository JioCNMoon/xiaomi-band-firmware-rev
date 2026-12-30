// FUN_0c3e3a58 @ 0xc3e3a58  (thumb)

void FUN_0c3e3a58(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 == 0x2ccf2e2c) {
    uStack_38 = 0;
    iStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    FUN_0c141fe0(0,&uStack_38);
    uVar1 = (uint)((ulonglong)uStack_38 * 1000000000);
    iVar3 = uVar1 + uStack_30;
    iVar2 = iStack_34 * 1000000000 + (int)((ulonglong)uStack_38 * 1000000000 >> 0x20) +
            ((int)uStack_30 >> 0x1f) + (uint)CARRY4(uVar1,uStack_30);
    FUN_0c6cd350(param_4[2],param_4[3],param_4[4],iVar3,iVar2);
    FUN_0c67ddfc(param_4[4]);
    FUN_0c67ddfc(param_4[3]);
    FUN_0c67ddfc(param_4[2]);
    FUN_0c67e7f8(*param_4,param_4[1],1000,0);
    FUN_0c67e7f8(iVar3,iVar2,1000,0);
    LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7ff20);
    return;
  }
  if (param_2 != 0x2ccf2f44) {
    return;
  }
  uStack_38 = 0;
  iStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0c141fe0(0,&uStack_38);
  uVar1 = (uint)((ulonglong)uStack_38 * 1000000000);
  iVar3 = uVar1 + uStack_30;
  iVar2 = iStack_34 * 1000000000 + (int)((ulonglong)uStack_38 * 1000000000 >> 0x20) +
          ((int)uStack_30 >> 0x1f) + (uint)CARRY4(uVar1,uStack_30);
  FUN_0c6cd5b8(param_4[2],iVar3,iVar2);
  uVar11 = 0xbff0000000000000;
  uVar10 = 0xbff0000000000000;
  uVar4 = FUN_0c67ddfc(param_4[2]);
  uVar9 = 0xbff0000000000000;
  uVar8 = 0xbff0000000000000;
  uVar7 = 0xbff0000000000000;
  uVar5 = FUN_0c67e7f8(*param_4,param_4[1],1000,0);
  uVar6 = FUN_0c67e7f8(iVar3,iVar2,1000,0);
  LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7ff44);
  FUN_0c360e74(param_1,0x2ccf2f44,0,0,uVar6,uVar5,uVar7,uVar8,uVar9,uVar4,uVar10,uVar11);
  return;
}


