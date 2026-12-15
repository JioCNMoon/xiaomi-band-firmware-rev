// FUN_0c5cab78 @ 0xc5cab78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c5cab78(int param_1,undefined4 param_2,uint param_3)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  if (param_3 != 0) {
    return param_1;
  }
  uStack_28 = param_3;
  uStack_24 = param_3;
  uStack_20 = param_3;
  uStack_1c = param_3;
  FUN_0ca61a5c(1,&uStack_28);
  iVar3 = uStack_24 +
          ((((uStack_24 << 5 | uStack_28 >> 0x1b) - uStack_24) -
           (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
  uVar4 = (int)uStack_20 / 1000;
  iVar13 = uStack_28 * 1000000 + uVar4;
  iVar3 = uStack_24 +
          (((iVar3 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar3) -
          (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
          (uint)CARRY4(uStack_28 * 999999,uStack_28) +
          ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar4);
  *(int *)(param_1 + 0x48) = iVar13;
  *(int *)(param_1 + 0x4c) = iVar3;
  FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x98));
  FUN_0ca4ef40(6,0,0x2cc3b41c,0x2cc3b414,iVar13,iVar3,*(undefined1 *)(param_1 + 0x58));
  uVar6 = *(undefined4 *)(param_1 + 0x90);
  uVar9 = *(undefined4 *)(param_1 + 0x94);
  uVar16 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xb0));
  uVar17 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xac));
  uVar10 = (uint)*(byte *)(param_1 + 0xa2);
  uVar14 = (uint)*(byte *)(param_1 + 0xa1);
  uVar4 = (uint)*(ushort *)(param_1 + 0xaa);
  uVar7 = (uint)*(ushort *)(param_1 + 0xa8);
  uVar11 = (uint)*(ushort *)(param_1 + 0xa6);
  uVar5 = (uint)*(ushort *)(param_1 + 0xa4);
  uVar15 = *(undefined8 *)(param_1 + 0x50);
  uVar8 = (uint)*(byte *)(param_1 + 0x8a);
  uVar12 = *(undefined4 *)(param_1 + 0x8c);
  uVar18 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x9c));
  FUN_0ca4ef40(6,0,0x2cc3b4b0,0x2cc3b414,uVar18,uVar12,uVar8,uVar15,uVar5,uVar11,uVar7,uVar4,uVar14,
               uVar10,uVar17,uVar16,uVar6,uVar9);
  FUN_0ca4ef40(6,0,_FUN_0c5cad64,0x2cc3b414,(int)*(char *)(param_1 + 0x41),
               *(undefined2 *)(param_1 + 0x68),*(undefined2 *)(param_1 + 0x6a),
               *(undefined2 *)(param_1 + 0x6c),*(undefined2 *)(param_1 + 0x6e),
               *(undefined2 *)(param_1 + 0x70),*(undefined2 *)(param_1 + 0x72),
               *(undefined2 *)(param_1 + 0x74));
  FUN_0ca4ef40(6,0,_FUN_0c5cad68,0x2cc3b414,*(undefined2 *)(param_1 + 0x5a),
               *(undefined2 *)(param_1 + 0x5c),*(undefined2 *)(param_1 + 0x5e),
               *(undefined2 *)(param_1 + 0x60),*(undefined2 *)(param_1 + 0x62),
               *(undefined2 *)(param_1 + 100),*(undefined2 *)(param_1 + 0x66),0);
  uVar1 = uRam2ce0a83c;
  FUN_0c287554(*(undefined4 *)(param_1 + 0x34),param_1 + 0x40,uRam2ce0a83c);
  iVar3 = FUN_0ca2a76c(*(undefined4 *)(param_1 + 0x38),param_1 + 0x40,uVar1);
  if (-1 < iVar3) {
    return iVar3;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


