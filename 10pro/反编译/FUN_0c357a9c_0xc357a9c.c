// FUN_0c357a9c @ 0xc357a9c  (thumb)

void FUN_0c357a9c(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uStack_30;
  undefined2 uStack_2c;
  uint uStack_28;
  undefined2 uStack_24;
  
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  wm_pillar(3,&uStack_30,6);
  wm_pillar(9,&uStack_28,6);
  uVar2 = uStack_30 >> 0x10;
  uVar3 = uStack_30 >> 8;
  uVar9 = uStack_30 & 0xff;
  uVar16 = (uint)uStack_2c._1_1_;
  uVar10 = (uint)(byte)uStack_2c;
  uVar4 = uStack_28 >> 0x10;
  uVar5 = uStack_28 >> 8;
  uVar13 = (uint)uStack_24._1_1_;
  uVar11 = (uint)(byte)uStack_24;
  uVar6 = uStack_30 >> 0x18;
  uVar12 = uStack_28 & 0xff;
  uVar7 = uStack_28 >> 0x18;
  FUN_0c354920(0x43,1);
  iVar8 = bp_join(0x45);
  iVar14 = ((uVar13 << 0x10 | uVar11 << 8 | uVar7) -
           ((uVar4 & 0xff) << 0x10 | (uVar5 & 0xff) << 8 | uVar12)) - iRam20109044;
  bVar1 = *(byte *)(param_1 + param_2 + 0x1082);
  iVar15 = param_1 + param_2 * 0x3c0 + (uint)bVar1 * 0x18;
  *(uint *)(iVar15 + 0x168) =
       ((uVar16 << 0x10 | uVar10 << 8 | uVar6) -
       ((uVar2 & 0xff) << 0x10 | (uVar3 & 0xff) << 8 | uVar9)) - iRam20109048;
  *(int *)(iVar15 + 0x16c) = iVar14;
  *(int *)(iVar15 + 0x170) = iVar8 * 800;
  *(byte *)(param_1 + param_2 + 0x1082) = bVar1 + 1;
  return;
}


