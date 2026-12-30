// FUN_0c3847ec @ 0xc3847ec  (thumb)

undefined4 FUN_0c3847ec(int *param_1,int param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  float fVar20;
  byte bStack_2c;
  
  *(undefined4 *)((int)param_1 + 0x1f) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)param_1 + 0x23) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)param_1 + 0x27) = *(undefined4 *)(param_2 + 0x14);
  *(undefined2 *)((int)param_1 + 0x2b) = *(undefined2 *)(param_2 + 0x4c);
  *(undefined2 *)((int)param_1 + 0x2d) = *(undefined2 *)(param_2 + 0x4e);
  *(undefined1 *)((int)param_1 + 0x32) = *(undefined1 *)(param_2 + 0x38);
  *(undefined1 *)((int)param_1 + 0x33) = *(undefined1 *)(param_2 + 0x39);
  *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(param_2 + 0x3a);
  *(undefined4 *)((int)param_1 + 0x35) = *(undefined4 *)(param_2 + 200);
  *(undefined4 *)((int)param_1 + 0x39) = *(undefined4 *)(param_2 + 0xcc);
  *(undefined4 *)((int)param_1 + 0x3d) = *(undefined4 *)(param_2 + 0xd0);
  *(undefined4 *)((int)param_1 + 0x41) = *(undefined4 *)(param_2 + 0xd4);
  *(undefined4 *)((int)param_1 + 0x45) = *(undefined4 *)(param_2 + 0xd8);
  *(undefined1 *)((int)param_1 + 0x49) = *(undefined1 *)(param_2 + 0xdc);
  *(undefined1 *)((int)param_1 + 0x4a) = *(undefined1 *)(param_2 + 0xdd);
  *(undefined1 *)((int)param_1 + 0x4b) = *(undefined1 *)(param_2 + 0xde);
  *(undefined1 *)(param_1 + 0x13) = *(undefined1 *)(param_2 + 0xdf);
  *(undefined1 *)((int)param_1 + 0x4d) = *(undefined1 *)(param_2 + 0xe0);
  *(undefined4 *)((int)param_1 + 0x4f) = *(undefined4 *)(param_2 + 0xe4);
  *(undefined4 *)((int)param_1 + 0x53) = *(undefined4 *)(param_2 + 0xe8);
  *(undefined4 *)((int)param_1 + 0x57) = *(undefined4 *)(param_2 + 0xec);
  *(undefined4 *)((int)param_1 + 0x5b) = *(undefined4 *)(param_2 + 0xf0);
  *(undefined1 *)((int)param_1 + 0x5f) = *(undefined1 *)(param_2 + 0xf4);
  *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(param_2 + 0xf5);
  *(undefined1 *)((int)param_1 + 0x61) = *(undefined1 *)(param_2 + 0xf6);
  *(undefined1 *)((int)param_1 + 0x62) = *(undefined1 *)(param_2 + 0xf7);
  *(undefined2 *)(param_1 + 0x19) = *(undefined2 *)(param_2 + 0xfa);
  uVar2 = *(undefined2 *)(param_2 + 0xfe);
  *(undefined2 *)((int)param_1 + 0x66) = uVar2;
  uVar13 = (uint)*(ushort *)(param_2 + 0x100);
  *(ushort *)(param_1 + 0x1a) = *(ushort *)(param_2 + 0x100);
  *(undefined2 *)((int)param_1 + 0x6a) = *(undefined2 *)(param_2 + 0x102);
  *(undefined2 *)(param_1 + 0x1b) = *(undefined2 *)(param_2 + 0x104);
  *(undefined2 *)((int)param_1 + 0x6e) = *(undefined2 *)(param_2 + 0x106);
  *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)(param_2 + 0x108);
  *(undefined2 *)((int)param_1 + 0x72) = *(undefined2 *)(param_2 + 0x10a);
  *(undefined2 *)(param_1 + 0x1d) = *(undefined2 *)(param_2 + 0x10c);
  *(undefined2 *)((int)param_1 + 0x76) = *(undefined2 *)(param_2 + 0x10e);
  param_1[0x1e] = *(int *)(param_2 + 0x110);
  param_1[0x1f] = *(int *)(param_2 + 0x114);
  param_1[0x20] = *(int *)(param_2 + 0x118);
  param_1[0x21] = *(int *)(param_2 + 0x11c);
  param_1[0x22] = *(int *)(param_2 + 0x120);
  if (*(ushort *)(param_2 + 0xfe) == 0) {
    bStack_2c = *(byte *)((int)param_1 + 99);
  }
  else {
    fVar20 = ((float)*(ushort *)(param_2 + 0xfc) / (float)*(ushort *)(param_2 + 0xfe)) * 100.0;
    bStack_2c = (0.0 < fVar20) * (char)(int)fVar20;
    *(byte *)((int)param_1 + 99) = bStack_2c;
  }
  uVar5 = (uint)bStack_2c;
  uVar6 = (uint)*(ushort *)(param_2 + 0xfc);
  FUN_0c130d20(6,0x2cb75820,0x2cb71b50,uVar2,uVar5,uVar13,uVar6);
  (**(code **)(*param_1 + 0x14))(param_1);
  FUN_0c130d20(6,0x2cb7584c,0x2cb71b50,*(undefined1 *)(param_2 + 0x39));
  uVar15 = *(uint *)((int)param_1 + 0x35);
  uVar14 = *(uint *)((int)param_1 + 0x45);
  uVar19 = *(uint *)((int)param_1 + 0x41);
  uVar18 = *(uint *)((int)param_1 + 0x3d);
  uVar17 = *(uint *)((int)param_1 + 0x39);
  FUN_0c130d20(6,0x2cb75868,0x2cb71b50,uVar15);
  if (uVar14 == 0) {
    *(undefined1 *)(param_1 + 0x23) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x23) = 1;
  }
  if (uVar14 < uVar19) {
    *(undefined1 *)(param_1 + 0x23) = 2;
    uVar14 = uVar19;
  }
  if (uVar14 < uVar18) {
    *(undefined1 *)(param_1 + 0x23) = 3;
    uVar14 = uVar18;
  }
  if (uVar14 < uVar17) {
    *(undefined1 *)(param_1 + 0x23) = 4;
    if (uVar15 <= uVar17) {
      FUN_0c130d20(6,0x2cb7587c,0x2cb71b50,4,uVar5,uVar13,uVar6);
LAB_0c384b6c:
      uVar7 = 3;
      goto LAB_0c3849d6;
    }
LAB_0c3849c2:
    *(undefined1 *)(param_1 + 0x23) = 5;
    FUN_0c130d20(6,0x2cb7587c,0x2cb71b50,5,uVar5,uVar13,uVar6);
  }
  else {
    if (uVar14 < uVar15) goto LAB_0c3849c2;
    bVar1 = *(byte *)(param_1 + 0x23);
    FUN_0c130d20(6,0x2cb7587c,0x2cb71b50,bVar1,uVar5,uVar13,uVar6);
    if (bVar1 == 1) {
      uVar7 = 0;
      goto LAB_0c3849d6;
    }
    if (bVar1 == 2) {
      uVar7 = 1;
      goto LAB_0c3849d6;
    }
    if (bVar1 == 3) {
      uVar7 = 2;
      goto LAB_0c3849d6;
    }
    if (bVar1 == 4) goto LAB_0c384b6c;
    if (bVar1 < 5) {
      uVar7 = 0x65;
      goto LAB_0c3849d6;
    }
  }
  uVar7 = 4;
LAB_0c3849d6:
  *(undefined1 *)((int)param_1 + 0x4e) = uVar7;
  FUN_0c130d20(6,0x2cb75890,0x2cb71b50,uVar7,*(undefined4 *)((int)param_1 + 0x45),
               *(undefined4 *)((int)param_1 + 0x41),*(undefined4 *)((int)param_1 + 0x3d),
               *(undefined4 *)((int)param_1 + 0x39),*(undefined4 *)((int)param_1 + 0x35));
  iVar8 = param_1[0x22];
  iVar9 = param_1[0x21];
  iVar10 = param_1[0x20];
  FUN_0c130d20(6,0x2cb758bc,0x2cb71b50,*(undefined2 *)((int)param_1 + 0x6a),
               *(undefined2 *)((int)param_1 + 0x6e),(short)param_1[0x1c],
               *(undefined2 *)((int)param_1 + 0x72),(short)param_1[0x1d],
               *(undefined2 *)((int)param_1 + 0x76),param_1[0x1e],param_1[0x1f],iVar10,iVar9,iVar8);
  uVar13 = (uint)*(byte *)(param_2 + 0xf7);
  uVar14 = (uint)*(byte *)(param_2 + 0xf6);
  uVar5 = (uint)*(byte *)(param_2 + 0xf5);
  uVar6 = (uint)*(byte *)(param_2 + 0xf4);
  uVar11 = *(undefined4 *)(param_2 + 0xf0);
  uVar12 = *(undefined4 *)(param_2 + 0xec);
  FUN_0c130d20(6,0x2cb75900,0x2cb71b50,*(undefined4 *)(param_2 + 0xe4),
               *(undefined4 *)(param_2 + 0xe8),uVar12,uVar11,uVar6,uVar5,uVar14,uVar13);
  iVar3 = FUN_0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30,(int)param_1 + 0x1f,0x6d);
  if (iVar3 != 0x6d) {
    uVar16 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75584,0x2cb71b50,uVar16,*puVar4,uVar12,uVar11,uVar6,uVar5,uVar14,uVar13,
                 iVar10,iVar9,iVar8);
  }
  *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xd8) =
       *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xd8) & 0xff000000 |
       *(uint *)(param_2 + 0x14) & 0xffffff;
  FUN_0c366bd4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30);
  READCARD((int)param_1 + *(int *)(*param_1 + -0xc) + 8);
  return 1;
}


