// FUN_0c5ce010 @ 0xc5ce010  (thumb)

void FUN_0c5ce010(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  func_0x0c596e18(param_1 + 0x1a0,0,0xf0);
  FUN_0c913794(0x2cc3c178);
  FUN_0c5cdd44(param_1);
  func_0x0c596e18(param_1 + 0xf0,0,0x34);
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  func_0x0c596e18(param_1 + 0x128,0,0x78);
  func_0x0c596e18(param_1 + 0x40,0,0x88);
  iVar7 = *piRam20104190;
  *(undefined1 *)(piRam20104190 + 3) = 1;
  (**(code **)(iVar7 + 4))();
  uVar14 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x9c));
  uVar8 = (uint)*(byte *)(param_1 + 0xb6);
  uVar13 = (uint)*(ushort *)(param_1 + 0x88);
  uVar9 = (uint)*(ushort *)(param_1 + 0x86);
  uVar2 = (uint)*(ushort *)(param_1 + 0x84);
  uVar4 = (uint)*(ushort *)(param_1 + 0x82);
  uVar1 = (uint)*(ushort *)(param_1 + 0x80);
  uVar10 = (uint)*(ushort *)(param_1 + 0x7e);
  uVar5 = (uint)*(ushort *)(param_1 + 0xb8);
  uVar3 = (uint)*(ushort *)(param_1 + 0x7c);
  uVar11 = (uint)*(byte *)(param_1 + 0xa0);
  uVar15 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x98));
  FUN_0ca4ef40(6,0,0x2cc3c1ac,0x2cc3b414,*(undefined8 *)(param_1 + 0x48),uVar15,uVar11,uVar5,uVar3,
               uVar10,uVar1,uVar4,uVar2,uVar9,uVar13,uVar8,uVar14);
  uVar6 = *(undefined4 *)(param_1 + 0x90);
  uVar12 = *(undefined4 *)(param_1 + 0x94);
  iVar7 = (int)*(char *)(param_1 + 0x41);
  uVar14 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xb0));
  uVar15 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xac));
  FUN_0ca4ef40(6,0,0x2cc3c1f0,0x2cc3b414,*(undefined4 *)(param_1 + 0x8c),
               *(undefined1 *)(param_1 + 0x8a),*(undefined8 *)(param_1 + 0x50),
               *(undefined2 *)(param_1 + 0xa4),*(undefined2 *)(param_1 + 0xa6),
               *(undefined2 *)(param_1 + 0xa8),*(undefined2 *)(param_1 + 0xaa),
               *(undefined1 *)(param_1 + 0xa1),*(undefined1 *)(param_1 + 0xa2),uVar15,uVar14,uVar6,
               uVar12,iVar7);
  return;
}


