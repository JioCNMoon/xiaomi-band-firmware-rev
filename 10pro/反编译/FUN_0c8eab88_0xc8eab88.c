// FUN_0c8eab88 @ 0xc8eab88  (thumb)

void FUN_0c8eab88(int *param_1,undefined4 param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  fVar1 = (float)FUN_0c2e2c08(param_2,1);
  fVar2 = (float)FUN_0c2e2c08(param_2,2);
  fVar3 = (float)FUN_0c2e2c08(param_2,3);
  fVar4 = (float)FUN_0c2e2c08(param_2,0);
  uStack_50 = CONCAT44((int)fVar3,(int)fVar1);
  uStack_58 = CONCAT44((int)fVar2,(int)fVar4);
  fVar1 = (float)FUN_0c2e2c6c(param_2,1);
  fVar2 = (float)FUN_0c2e2c6c(param_2,2);
  fVar3 = (float)FUN_0c2e2c6c(param_2,3);
  fVar4 = (float)FUN_0c2e2c6c(param_2,0);
  uStack_40 = CONCAT44((int)fVar3,(int)fVar1);
  uStack_48 = CONCAT44((int)fVar2,(int)fVar4);
  fVar1 = (float)FUN_0c2e2cd0(param_2,1);
  fVar2 = (float)FUN_0c2e2cd0(param_2,2);
  fVar3 = (float)FUN_0c2e2cd0(param_2,3);
  fVar4 = (float)FUN_0c2e2cd0(param_2,0);
  uStack_30 = CONCAT44((int)fVar3,(int)fVar1);
  uStack_38 = CONCAT44((int)fVar2,(int)fVar4);
  (**(code **)(*param_1 + 0x108))(param_1,&uStack_58,&uStack_48,&uStack_38);
  fVar1 = (float)FUN_0c2e2bc8(param_2);
  iVar5 = (int)(fVar1 - (float)(longlong)*param_3);
  fVar1 = (float)FUN_0c2e2bd8(param_2);
  iVar6 = (int)(fVar1 - (float)(longlong)param_3[1]);
  fVar1 = (float)FUN_0c2e2be8(param_2);
  fVar2 = (float)FUN_0c2e2bf8(param_2);
  if (0x3ffffffe < iVar5 + 0x1fffffffU) {
    FUN_0c9089b4(2,0x2cca73a4,0x2cca745c,iVar5,0xe0000001,0x1fffffff);
    return;
  }
  if (0x3ffffffe < iVar6 + 0x1fffffffU) {
    FUN_0c9089b4(2,0x2cca73a4,0x2cca749c,iVar6,0xe0000001,0x1fffffff);
    return;
  }
  iVar7 = (int)fVar1;
  if (0x3ffffffe < iVar7 + 0x1fffffffU) {
    FUN_0c9089b4(2,0x2cca73a4,0x2cca74c0,iVar7,0xe0000001,0x1fffffff);
    return;
  }
  iVar8 = (int)fVar2;
  if (iVar8 + 0x1fffffffU < 0x3fffffff) {
    (**(code **)(*param_1 + 0x10c))(param_1,iVar5,iVar6,iVar7,iVar8);
    (**(code **)(*param_1 + 0x110))(param_1);
    return;
  }
  FUN_0c9089b4(2,0x2cca73a4,0x2cca74e8,iVar8,0xe0000001,0x1fffffff);
  return;
}


