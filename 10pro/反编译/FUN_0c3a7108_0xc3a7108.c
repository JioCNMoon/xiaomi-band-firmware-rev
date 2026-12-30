// FUN_0c3a7108 @ 0xc3a7108  (thumb)

void FUN_0c3a7108(int param_1,int param_2)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  undefined8 uVar17;
  
  fVar16 = (float)FPRoundInt(*(float *)(param_2 + 0x40) * 10.0,0x20,2,0);
  *(float *)(*(int *)(param_1 + 0xc) + 0xc4) = fVar16 / 10.0;
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xad) = *(undefined1 *)(param_2 + 0x44);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xae) = *(undefined2 *)(param_2 + 8);
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xaa) = *(undefined1 *)(param_2 + 10);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xbc) = *(undefined4 *)(param_2 + 0xc);
  uVar17 = FUN_0c67ddfc();
  uVar17 = fusion_center_subscribe_all
                     ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x9999999a,0x3fa99999);
  fusion_center_subscribe_all((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3ff00000);
  uVar1 = FUN_0c67e45c();
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xa8) = uVar1;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc0) = *(undefined4 *)(param_2 + 0x10);
  uVar17 = FUN_0c67ddfc();
  uVar17 = fusion_center_subscribe_all
                     ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x9999999a,0x3fa99999);
  fusion_center_subscribe_all((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3ff00000);
  uVar1 = FUN_0c67e45c();
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xa9) = uVar1;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 100) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x6c) = *(undefined4 *)(param_2 + 0x10);
  *(int *)(*(int *)(param_1 + 0xc) + 0xb8) = (int)((float)*(uint *)(param_2 + 0x14) / 3600.0);
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xab) = *(undefined1 *)(param_2 + 0x3e);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xb0) = *(undefined2 *)(param_2 + 0x4c);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xb2) = *(undefined2 *)(param_2 + 0x4e);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xb4) = *(undefined2 *)(param_2 + 0x50);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xb6) = *(undefined2 *)(param_2 + 0x52);
  iVar15 = *(int *)(param_1 + 0xc);
  uVar4 = (uint)*(ushort *)(iVar15 + 0xb6);
  uVar5 = (uint)*(ushort *)(iVar15 + 0xb4);
  uVar6 = (uint)*(ushort *)(iVar15 + 0xb2);
  uVar7 = (uint)*(ushort *)(iVar15 + 0xb0);
  uVar3 = *(undefined4 *)(param_2 + 0x14);
  iVar8 = (int)*(char *)(iVar15 + 0xab);
  uVar9 = *(undefined4 *)(iVar15 + 0xb8);
  uVar10 = (uint)*(byte *)(iVar15 + 0xa9);
  uVar11 = (uint)*(byte *)(iVar15 + 0xa8);
  iVar12 = (int)*(char *)(iVar15 + 0xaa);
  uVar13 = (uint)*(ushort *)(iVar15 + 0xae);
  iVar14 = (int)*(char *)(iVar15 + 0xad);
  uVar17 = FUN_0c67ddfc(*(undefined4 *)(iVar15 + 0xc4));
  FUN_0c130d20(6,0x2cb78fe4,0x2cb78308);
  piVar2 = (int *)FUN_0c39d68c();
  if (*piVar2 != 2) {
    return;
  }
  FUN_0c130d20(6,0x2cb7901c,0x2cb78308,2,uVar17,iVar14,uVar13,iVar12,uVar11,uVar10,uVar9,uVar3,iVar8
               ,uVar7,uVar6,uVar5,uVar4);
  *(undefined1 *)(param_1 + 0x18) = 1;
  return;
}


