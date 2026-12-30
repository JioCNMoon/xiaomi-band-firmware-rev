// FUN_0c3a2e04 @ 0xc3a2e04  (thumb)

void FUN_0c3a2e04(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_38._0_4_ = 0.0;
  uStack_38._4_4_ = 0.0;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0c141fe0(0,&uStack_38);
  *(float *)(param_1 + 0xf8) = (float)uStack_38;
  *(undefined2 *)(param_1 + 0x16e) = *(undefined2 *)(param_2 + 0x1c);
  uVar2 = (uint)*(ushort *)(param_2 + 8);
  bVar3 = uVar2 == 3;
  if (bVar3) {
    uVar2 = *(uint *)(param_1 + 0xfc);
  }
  if (bVar3) {
    *(uint *)(param_2 + 0x24) = uVar2;
  }
  func_0x0c4c8db0(param_1 + 0x2f0,param_2,200);
  uStack_38._0_4_ = 0.0;
  uStack_38._4_4_ = 0.0;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0c141fe0(1,&uStack_38);
  *(float *)(param_1 + 0x3b8) = (float)uStack_38;
  if (*(short *)(param_2 + 8) != 0x32b) {
    uStack_38 = FUN_0c5fd948();
    uVar1 = *(ushort *)(param_1 + 0x134);
    uVar2 = *(uint *)(param_1 + 0x100);
    fVar4 = (float)uVar1 + (float)((ulonglong)uStack_38 >> 0x20);
    fVar5 = (float)uVar2 + (float)uStack_38;
    FUN_0c67ddfc(fVar4);
    FUN_0c67ddfc(fVar5);
    FUN_0c130d20(6,0x2cb78b68,0x2cb78308,uVar2,uVar1);
    uStack_38._0_4_ = fVar5;
    uStack_38._4_4_ = fVar4;
    FUN_0c5fd898(fVar5,fVar4,*(undefined2 *)(param_2 + 8));
  }
  return;
}


