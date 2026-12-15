// FUN_0c5caee0 @ 0xc5caee0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c5caee0(int param_1)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  
  uStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  uStack_30 = 0;
  FUN_0ca61a5c(1,&uStack_3c);
  iVar3 = iStack_38 +
          ((((iStack_38 << 5 | uStack_3c >> 0x1b) - iStack_38) -
           (uint)(uStack_3c * 0x20 < uStack_3c)) * 0x200 | uStack_3c * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_3c * 0x3e00,uStack_3c);
  uVar4 = iStack_34 / 1000;
  iVar14 = uStack_3c * 1000000 + uVar4;
  iVar3 = iStack_38 +
          (((iVar3 * 0x40 | uStack_3c * 0x3e01 >> 0x1a) - iVar3) -
          (uint)(uStack_3c * 0xf8040 < uStack_3c * 0x3e01)) +
          (uint)CARRY4(uStack_3c * 999999,uStack_3c) +
          ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_3c * 1000000,uVar4);
  *(int *)(param_1 + 0x48) = iVar14;
  *(int *)(param_1 + 0x4c) = iVar3;
  FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x98));
  FUN_0ca4ef40(6,0,0x2cc3b41c,0x2cc3b414,iVar14,iVar3,*(undefined1 *)(param_1 + 0x58));
  uVar5 = *(undefined4 *)(param_1 + 0x90);
  uVar9 = *(undefined4 *)(param_1 + 0x94);
  uVar16 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xb0));
  uVar17 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xac));
  uVar6 = (uint)*(byte *)(param_1 + 0xa2);
  uVar10 = (uint)*(byte *)(param_1 + 0xa1);
  uVar4 = (uint)*(ushort *)(param_1 + 0xaa);
  uVar11 = (uint)*(ushort *)(param_1 + 0xa8);
  uVar7 = (uint)*(ushort *)(param_1 + 0xa6);
  uVar12 = (uint)*(ushort *)(param_1 + 0xa4);
  uVar15 = *(undefined8 *)(param_1 + 0x50);
  uVar8 = (uint)*(byte *)(param_1 + 0x8a);
  uVar13 = *(undefined4 *)(param_1 + 0x8c);
  uVar18 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x9c));
  FUN_0ca4ef40(6,0,0x2cc3b4b0,0x2cc3b414,uVar18,uVar13,uVar8,uVar15,uVar12,uVar7,uVar11,uVar4,uVar10
               ,uVar6,uVar17,uVar16,uVar5,uVar9);
  FUN_0ca4ef40(6,0,_FUN_0c5cb0c8,0x2cc3b414,(int)*(char *)(param_1 + 0x41),
               *(undefined2 *)(param_1 + 0x68),*(undefined2 *)(param_1 + 0x6a),
               *(undefined2 *)(param_1 + 0x6c),*(undefined2 *)(param_1 + 0x6e),
               *(undefined2 *)(param_1 + 0x70),*(undefined2 *)(param_1 + 0x72),
               *(undefined2 *)(param_1 + 0x74));
  FUN_0ca4ef40(6,0,_FUN_0c5cb0cc,0x2cc3b414,*(undefined2 *)(param_1 + 0x5a),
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


