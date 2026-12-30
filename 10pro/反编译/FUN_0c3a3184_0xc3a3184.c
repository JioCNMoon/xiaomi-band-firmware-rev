// FUN_0c3a3184 @ 0xc3a3184  (thumb)

void FUN_0c3a3184(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 auStack_a0 [26];
  undefined2 uStack_86;
  undefined1 uStack_77;
  ushort uStack_38;
  
  if (*(char *)(param_1 + 0x5e4) == '\0') {
LAB_0c3a31f0:
    iVar4 = *(int *)(param_1 + 0x5e0);
    bVar3 = *(byte *)(param_1 + 0xd0) & 0xf;
    iVar10 = *(int *)(param_1 + 0xd4);
    if (bVar3 < 3) {
      iVar4 = iVar4 + 1;
      iVar10 = iVar10 + 1;
      *(int *)(param_1 + 0x5e0) = iVar4;
      *(int *)(param_1 + 0xd4) = iVar10;
    }
  }
  else {
    if ((*(ushort *)(param_1 + 0xf0) - 9 < 2) ||
       ((*(ushort *)(param_1 + 0xf0) & 0xfffffffd) == 0x6d)) {
      FUN_0c130d20(6,0x2cb78c14,0x2cb78308);
      goto LAB_0c3a31f0;
    }
    bVar3 = *(byte *)(param_1 + 0xd0) & 0xf;
    if (bVar3 < 3) {
      func_0x0c4c8db0(auStack_a0,param_1 + 0x68,0x80);
      uVar9 = 0;
      do {
        uStack_38 = uStack_38 & 0xf0;
        uStack_86 = 0;
        uStack_77 = 0;
        if (*(int *)(param_1 + 4) < 0) break;
        FUN_0c2297a0(*(int *)(param_1 + 4),auStack_a0,uRam2cd11390);
        FUN_0c130d20(7,0x2cb78c30,0x2cb78308,*(undefined1 *)(param_1 + 0x5e4));
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(byte *)(param_1 + 0x5e4));
      *(undefined1 *)(param_1 + 0x5e4) = 0;
      goto LAB_0c3a31f0;
    }
    iVar4 = *(int *)(param_1 + 0x5e0);
    iVar10 = *(int *)(param_1 + 0xd4);
  }
  FUN_0c130d20(6,0x2cb78c58,0x2cb78308,iVar4,iVar10,bVar3,*(undefined1 *)(param_1 + 0xd1));
  uVar11 = (uint)*(ushort *)(param_1 + 0x96);
  uVar5 = (uint)*(ushort *)(param_1 + 0x94);
  uVar12 = (uint)*(ushort *)(param_1 + 0x92);
  uVar6 = (uint)*(byte *)(param_1 + 0x90);
  uVar13 = (uint)*(ushort *)(param_1 + 0x8c);
  uVar7 = (uint)*(ushort *)(param_1 + 0x88);
  uVar8 = *(undefined4 *)(param_1 + 0x74);
  uVar14 = (uint)*(ushort *)(param_1 + 0x84);
  FUN_0c130d20(6,0x2cb78c8c,0x2cb78308,*(undefined1 *)(param_1 + 0x70),uVar8,uVar14,uVar7,uVar13,
               uVar6,uVar12,uVar5,uVar11);
  if (*(short *)(param_1 + 0xf0) == 0xe) {
    uVar8 = *(undefined4 *)(param_1 + 0x1b0);
    FUN_0c130d20(6,0x2cb78cb4,0x2cb78308,*(undefined4 *)(param_1 + 0x9c),uVar8,uVar14,uVar7,uVar13,
                 uVar6,uVar12,uVar5,uVar11);
    if (*(short *)(param_1 + 0xf0) == 0xd) goto LAB_0c3a32c8;
    if (*(short *)(param_1 + 0xf0) != 0xe) goto LAB_0c3a326c;
  }
  else {
    if (*(short *)(param_1 + 0xf0) != 0xd) goto LAB_0c3a326c;
LAB_0c3a32c8:
    uVar8 = *(undefined4 *)(param_1 + 0x1b0);
    FUN_0c130d20(6,0x2cb78ce0,0x2cb78308,*(undefined4 *)(param_1 + 0x9c),uVar8,uVar14,uVar7,uVar13,
                 uVar6,uVar12,uVar5,uVar11);
    if ((*(short *)(param_1 + 0xf0) != 0xe) && (*(short *)(param_1 + 0xf0) != 0xd))
    goto LAB_0c3a326c;
  }
  if (*(int *)(param_1 + 0x9c) != *(int *)(param_1 + 0x1b0)) {
    *(int *)(param_1 + 0x1b0) = *(int *)(param_1 + 0x9c);
  }
LAB_0c3a326c:
  if ((-1 < *(int *)(param_1 + 4)) &&
     (uVar15 = (uint)uRam2cd11390, uVar1 = FUN_0c2297a0(*(int *)(param_1 + 4),param_1 + 0x68,uVar15)
     , uVar1 != uVar15)) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb78d0c,0x2cb78308,*puVar2,uVar8,uVar14,uVar7,uVar13,uVar6,uVar12,uVar5,uVar11
                );
  }
  return;
}


