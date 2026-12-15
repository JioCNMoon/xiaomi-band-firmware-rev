// FUN_0c5869e4 @ 0xc5869e4  (thumb)

void FUN_0c5869e4(int *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined8 uVar12;
  
  FUN_0c58e5e0(*(int *)(*param_1 + -0xc) + (int)param_1);
  iVar7 = *param_1;
  fVar11 = *(float *)((int)param_1 + *(int *)(iVar7 + -0xc) + 0x6f0);
  if (-1 < (int)((uint)(fVar11 < 65535.0) << 0x1f)) {
    fVar11 = 0.0;
  }
  param_1[0x3a] = (int)fVar11;
  uVar9 = param_1[0x39];
  uVar8 = *(uint *)((int)param_1 + 0xf9);
  param_1[0x3c] = *(int *)((int)param_1 + *(int *)(iVar7 + -0xc) + 0x6f4);
  bVar2 = (byte)((*(byte *)((int)param_1 + *(int *)(iVar7 + -0xc) + 0x705) & 1) << 7);
  *(byte *)(param_1 + 0x3d) = *(byte *)(param_1 + 0x3d) & 0x7f | bVar2;
  bVar1 = *(byte *)((int)param_1 + *(int *)(iVar7 + -0xc) + 0x706);
  *(uint *)((int)param_1 + 0xf5) = uVar9;
  *(byte *)(param_1 + 0x3d) = bVar2 | bVar1 & 0x7f;
  iVar5 = *(int *)(iVar7 + -0xc) + (int)param_1;
  if (*(char *)(iVar5 + 0x705) == '\0') {
    param_1[0x37] = param_1[0x37] + uVar8;
    param_1[0x38] = param_1[0x38] + uVar9;
    iVar5 = *(int *)(iVar7 + -0xc) + (int)param_1;
  }
  uVar6 = *(uint *)(iVar5 + 0x704) & 0xffff00;
  if (uVar6 == 0x210100) {
    param_1[0x37] = 0;
    param_1[0x38] = 0;
    uVar6 = *(uint *)((int)param_1 + *(int *)(iVar7 + -0xc) + 0x704) & 0xffff00;
  }
  if (uVar6 == 0x200100) {
    param_1[0x37] = 0;
    param_1[0x38] = 0;
  }
  if (uVar8 == 0) {
    uVar3 = 0;
  }
  else {
    uVar12 = FUN_0ca9d35c(((float)uVar9 * 36.0) / (float)uVar8);
    FUN_0ca9d0a0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe00000);
    uVar3 = FUN_0ca9d9bc();
  }
  iVar5 = param_1[0x3b];
  *(undefined2 *)((int)param_1 + 0xfd) = uVar3;
  FUN_0ca4ef40(6,0,0x2cc355b0,0x2cc30ae0,uVar9,uVar8,iVar5);
  iVar7 = FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 4,param_1 + 0x3a,0x17);
  if (iVar7 != 0x17) {
    uVar10 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35180,0x2cc30ae0,uVar10,*puVar4,iVar5);
  }
  param_1[0x39] = 0;
  param_1[0x3b] = 0;
  return;
}


