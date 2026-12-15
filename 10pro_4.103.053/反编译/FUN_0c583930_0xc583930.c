// FUN_0c583930 @ 0xc583930  (thumb)

undefined4 FUN_0c583930(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  byte bStack_2c;
  
  param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0x5c));
  (**(code **)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc)) + 0x58))
            (*(int *)(*param_1 + -0xc) + (int)param_1);
  *(undefined4 *)((int)param_1 + 0xf) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)param_1 + 0x13) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)param_1 + 0x17) = *(undefined4 *)(param_2 + 0x14);
  *(undefined2 *)((int)param_1 + 0x1b) = *(undefined2 *)(param_2 + 0x36);
  *(undefined2 *)((int)param_1 + 0x1d) = *(undefined2 *)(param_2 + 0x38);
  *(undefined1 *)((int)param_1 + 0x1f) = *(undefined1 *)(param_2 + 0x24);
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 0x25);
  *(undefined1 *)((int)param_1 + 0x21) = *(undefined1 *)(param_2 + 0x26);
  *(undefined1 *)((int)param_1 + 0x22) = *(undefined1 *)(param_2 + 0x27);
  *(undefined1 *)((int)param_1 + 0x23) = *(undefined1 *)(param_2 + 0x28);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 0x29);
  *(undefined4 *)((int)param_1 + 0x25) = *(undefined4 *)(param_2 + 0x98);
  *(undefined4 *)((int)param_1 + 0x29) = *(undefined4 *)(param_2 + 0x9c);
  *(undefined4 *)((int)param_1 + 0x2d) = *(undefined4 *)(param_2 + 0xa0);
  *(undefined4 *)((int)param_1 + 0x31) = *(undefined4 *)(param_2 + 0xa4);
  *(undefined4 *)((int)param_1 + 0x35) = *(undefined4 *)(param_2 + 0xa8);
  *(undefined1 *)((int)param_1 + 0x39) = *(undefined1 *)(param_2 + 0xac);
  *(undefined1 *)((int)param_1 + 0x3a) = *(undefined1 *)(param_2 + 0xad);
  *(undefined1 *)((int)param_1 + 0x3b) = *(undefined1 *)(param_2 + 0xae);
  *(undefined1 *)(param_1 + 0xf) = *(undefined1 *)(param_2 + 0xaf);
  *(undefined1 *)((int)param_1 + 0x3d) = *(undefined1 *)(param_2 + 0xb0);
  *(undefined4 *)((int)param_1 + 0x3f) = *(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)((int)param_1 + 0x43) = *(undefined4 *)(param_2 + 0xb8);
  *(undefined4 *)((int)param_1 + 0x47) = *(undefined4 *)(param_2 + 0xbc);
  *(undefined4 *)((int)param_1 + 0x4b) = *(undefined4 *)(param_2 + 0xc0);
  *(undefined1 *)((int)param_1 + 0x4f) = *(undefined1 *)(param_2 + 0xc4);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 0xc5);
  *(undefined1 *)((int)param_1 + 0x51) = *(undefined1 *)(param_2 + 0xc6);
  *(undefined1 *)((int)param_1 + 0x52) = *(undefined1 *)(param_2 + 199);
  *(undefined2 *)(param_1 + 0x15) = *(undefined2 *)(param_2 + 0xca);
  *(undefined2 *)((int)param_1 + 0x56) = *(undefined2 *)(param_2 + 0xcc);
  *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)(param_2 + 0xce);
  *(undefined2 *)((int)param_1 + 0x5a) = *(undefined2 *)(param_2 + 0xd0);
  *(undefined2 *)(param_1 + 0x17) = *(undefined2 *)(param_2 + 0xd2);
  *(undefined2 *)((int)param_1 + 0x5e) = *(undefined2 *)(param_2 + 0xd4);
  *(undefined2 *)(param_1 + 0x18) = *(undefined2 *)(param_2 + 0xd6);
  *(undefined2 *)((int)param_1 + 0x62) = *(undefined2 *)(param_2 + 0xd8);
  *(undefined2 *)(param_1 + 0x19) = *(undefined2 *)(param_2 + 0xda);
  *(undefined2 *)((int)param_1 + 0x66) = *(undefined2 *)(param_2 + 0xdc);
  param_1[0x1a] = *(int *)(param_2 + 0xe0);
  param_1[0x1b] = *(int *)(param_2 + 0xe4);
  param_1[0x1c] = *(int *)(param_2 + 0xe8);
  param_1[0x1d] = *(int *)(param_2 + 0xec);
  param_1[0x1e] = *(int *)(param_2 + 0xf0);
  if (*(ushort *)(param_2 + 0xcc) == 0) {
    bStack_2c = *(byte *)((int)param_1 + 0x53);
    uVar11 = 0;
  }
  else {
    fVar19 = ((float)*(ushort *)(param_2 + 200) / (float)*(ushort *)(param_2 + 0xcc)) * 100.0;
    bStack_2c = (0.0 < fVar19) * (char)(int)fVar19;
    *(byte *)((int)param_1 + 0x53) = bStack_2c;
    uVar11 = (uint)*(ushort *)(param_2 + 0xcc);
  }
  uVar5 = (uint)bStack_2c;
  uVar4 = (uint)*(ushort *)(param_2 + 0xce);
  FUN_0ca4ef40(6,0,0x2cc352f0,0x2cc30ae0,*(undefined2 *)(param_2 + 200),uVar11,uVar5,uVar4);
  uVar15 = *(uint *)((int)param_1 + 0x25);
  uVar7 = *(uint *)((int)param_1 + 0x35);
  uVar18 = *(uint *)((int)param_1 + 0x31);
  uVar17 = *(uint *)((int)param_1 + 0x2d);
  uVar16 = *(uint *)((int)param_1 + 0x29);
  FUN_0ca4ef40(6,0,0x2cc3531c,0x2cc30ae0,uVar15);
  if (uVar7 == 0) {
    *(undefined1 *)(param_1 + 0x1f) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x1f) = 1;
  }
  if (uVar7 < uVar18) {
    *(undefined1 *)(param_1 + 0x1f) = 2;
    uVar7 = uVar18;
  }
  if (uVar7 < uVar17) {
    *(undefined1 *)(param_1 + 0x1f) = 3;
    uVar7 = uVar17;
  }
  if (uVar7 < uVar16) {
    *(undefined1 *)(param_1 + 0x1f) = 4;
    if (uVar15 <= uVar16) {
      FUN_0ca4ef40(6,0,0x2cc35330,0x2cc30ae0,4,uVar11,uVar5,uVar4);
LAB_0c5838f8:
      uVar6 = 3;
      goto LAB_0c583752;
    }
LAB_0c58373a:
    *(undefined1 *)(param_1 + 0x1f) = 5;
    FUN_0ca4ef40(6,0,0x2cc35330,0x2cc30ae0,5,uVar11,uVar5,uVar4);
  }
  else {
    if (uVar7 < uVar15) goto LAB_0c58373a;
    bVar1 = *(byte *)(param_1 + 0x1f);
    FUN_0ca4ef40(6,0,0x2cc35330,0x2cc30ae0,bVar1,uVar11,uVar5,uVar4);
    if (bVar1 == 1) {
      uVar6 = 0;
      goto LAB_0c583752;
    }
    if (bVar1 == 2) {
      uVar6 = 1;
      goto LAB_0c583752;
    }
    if (bVar1 == 3) {
      uVar6 = 2;
      goto LAB_0c583752;
    }
    if (bVar1 == 4) goto LAB_0c5838f8;
    if (bVar1 < 5) {
      uVar6 = 0x65;
      goto LAB_0c583752;
    }
  }
  uVar6 = 4;
LAB_0c583752:
  *(undefined1 *)((int)param_1 + 0x3e) = uVar6;
  FUN_0ca4ef40(6,0,0x2cc35344,0x2cc30ae0,uVar6,*(undefined4 *)((int)param_1 + 0x35),
               *(undefined4 *)((int)param_1 + 0x31),*(undefined4 *)((int)param_1 + 0x2d),
               *(undefined4 *)((int)param_1 + 0x29),*(undefined4 *)((int)param_1 + 0x25));
  iVar8 = param_1[0x1d];
  iVar9 = param_1[0x1e];
  iVar10 = param_1[0x1c];
  FUN_0ca4ef40(6,0,0x2cc35370,0x2cc30ae0,*(undefined2 *)((int)param_1 + 0x5a),
               *(undefined2 *)((int)param_1 + 0x5e),(short)param_1[0x18],
               *(undefined2 *)((int)param_1 + 0x62),(short)param_1[0x19],
               *(undefined2 *)((int)param_1 + 0x66),param_1[0x1a],param_1[0x1b],iVar10,iVar8,iVar9);
  uVar11 = (uint)*(byte *)(param_2 + 199);
  uVar7 = (uint)*(byte *)(param_2 + 0xc6);
  uVar4 = (uint)*(byte *)(param_2 + 0xc5);
  uVar5 = (uint)*(byte *)(param_2 + 0xc4);
  uVar12 = *(undefined4 *)(param_2 + 0xc0);
  uVar13 = *(undefined4 *)(param_2 + 0xbc);
  FUN_0ca4ef40(6,0,0x2cc353b4,0x2cc30ae0,*(undefined4 *)(param_2 + 0xb4),
               *(undefined4 *)(param_2 + 0xb8),uVar13,uVar12,uVar5,uVar4,uVar7,uVar11);
  iVar2 = FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,(int)param_1 + 0xf,0x6d);
  if (iVar2 != 0x6d) {
    uVar14 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc351c4,0x2cc30ae0,uVar14,*puVar3,uVar13,uVar12,uVar5,uVar4,uVar7,uVar11,
                 iVar10,iVar8,iVar9);
  }
  *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x14c) =
       *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x14c) & 0xff000000 |
       *(uint *)(param_2 + 0x14) & 0xffffff;
  FUN_0c556478((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c);
  FUN_0c556588((int)param_1 + *(int *)(*param_1 + -0xc) + 4);
  return 1;
}


