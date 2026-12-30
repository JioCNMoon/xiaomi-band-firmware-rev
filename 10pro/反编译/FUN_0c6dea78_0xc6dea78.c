// FUN_0c6dea78 @ 0xc6dea78  (thumb)

void FUN_0c6dea78(int param_1,float *param_2,float *param_3,char *param_4,int param_5,int *param_6,
                 int *param_7,undefined4 *param_8)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  
  iVar5 = *param_7;
  *(float *)(iVar5 + 0x18) = *param_3;
  *(char *)(iVar5 + 0x1c) = *param_4;
  iVar3 = 0;
  bVar1 = *(byte *)(param_5 + 0x2a);
  *(undefined4 *)(iVar5 + 0x20) = 0;
  *(byte *)(iVar5 + 0x1d) = bVar1;
  iVar6 = *(int *)(param_1 + 0x30);
  bVar7 = iVar6 == 1;
  if (bVar7) {
    iVar3 = *param_6;
  }
  if (bVar7) {
    param_1 = *(int *)(iVar3 + 0xc);
    iVar3 = *(int *)(iVar3 + 0x10);
  }
  else {
    *(int *)(iVar5 + 0x24) = iVar3;
  }
  if (bVar7) {
    *(int *)(iVar5 + 0x24) = param_1;
  }
  *(int *)(iVar5 + 0x28) = iVar3;
  bVar2 = *(byte *)(param_5 + 0x29);
  *(byte *)(iVar5 + 0x2c) = bVar2;
  fVar10 = *(float *)(param_5 + 0x1c);
  fVar9 = *(float *)(param_5 + 8);
  *(float *)(iVar5 + 0x30) = fVar10;
  *(float *)(iVar5 + 0x34) = fVar9;
  uVar4 = *(undefined4 *)(param_5 + 0xc);
  *(undefined4 *)(iVar5 + 0x38) = *(undefined4 *)(param_5 + 0x20);
  *(undefined4 *)(iVar5 + 0x3c) = uVar4;
  *(float *)(iVar5 + 0x40) = *param_2;
  uVar11 = FUN_0c67ddfc(*param_3 * 10000.0);
  fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
  uVar4 = FUN_0c67e40c();
  *param_8 = uVar4;
  param_8[1] = (int)*param_4;
  param_8[2] = (uint)bVar1;
  param_8[3] = 0;
  if (iVar6 == 1) {
    iVar3 = *param_6;
    uVar11 = FUN_0c67ddfc(*(undefined4 *)(iVar3 + 0xc));
    fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
    uVar4 = FUN_0c67e40c();
    fVar8 = *(float *)(iVar3 + 0x10);
    param_8[4] = uVar4;
    uVar11 = FUN_0c67ddfc(fVar8 * 100.0);
    fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
    uVar4 = FUN_0c67e40c();
    param_8[5] = uVar4;
  }
  else {
    param_8[4] = 0;
    param_8[5] = 0;
  }
  param_8[6] = (uint)bVar2;
  uVar11 = FUN_0c67ddfc(fVar10 * 100000.0);
  fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
  uVar4 = FUN_0c67e40c();
  param_8[7] = uVar4;
  uVar11 = FUN_0c67ddfc(fVar9 * 100000.0);
  fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
  uVar4 = FUN_0c67e40c();
  fVar9 = *param_2;
  param_8[9] = 0;
  param_8[10] = 0;
  param_8[8] = uVar4;
  uVar11 = FUN_0c67ddfc(fVar9 * 10000.0);
  fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
  uVar4 = FUN_0c67e40c();
  param_8[0xb] = uVar4;
  param_8[0xc] = 1;
  return;
}


