// FUN_0c3a3e98 @ 0xc3a3e98  (thumb)

void FUN_0c3a3e98(int param_1,byte param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auStack_a0 [26];
  undefined2 uStack_86;
  undefined1 uStack_77;
  ushort uStack_38;
  
  param_2 = param_2 & 0xf;
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0x260);
  *(byte *)(param_1 + 0xd0) = *(byte *)(param_1 + 0xd0) & 0xc0 | param_2;
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0x264);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0x2b0);
  *(char *)(param_1 + 0xd1) = (char)param_3;
  if (*(char *)(param_1 + 0x5e4) == '\0') {
LAB_0c3a3f32:
    iVar3 = *(int *)(param_1 + 0x5e0);
    iVar9 = *(int *)(param_1 + 0xd4);
joined_r0x0c3a3fd0:
    if (param_2 < 3) {
      iVar3 = iVar3 + 1;
      iVar9 = iVar9 + 1;
      param_3 = (uint)*(byte *)(param_1 + 0xd1);
      *(int *)(param_1 + 0x5e0) = iVar3;
      *(int *)(param_1 + 0xd4) = iVar9;
    }
    else {
      param_3 = (uint)*(byte *)(param_1 + 0xd1);
    }
  }
  else {
    if ((*(ushort *)(param_1 + 0xf0) - 9 < 2) ||
       ((*(ushort *)(param_1 + 0xf0) & 0xfffffffd) == 0x6d)) {
      FUN_0c130d20(6,0x2cb78c14,0x2cb78308);
      iVar3 = *(int *)(param_1 + 0x5e0);
      param_2 = *(byte *)(param_1 + 0xd0) & 0xf;
      iVar9 = *(int *)(param_1 + 0xd4);
      goto joined_r0x0c3a3fd0;
    }
    if (param_2 < 3) {
      func_0x0c4c8db0(auStack_a0,param_1 + 0x68,0x80);
      uVar8 = 0;
      do {
        uStack_38 = uStack_38 & 0xf0;
        uStack_86 = 0;
        uStack_77 = 0;
        if (*(int *)(param_1 + 4) < 0) break;
        FUN_0c2297a0(*(int *)(param_1 + 4),auStack_a0,uRam2cd11390);
        FUN_0c130d20(7,0x2cb78c30,0x2cb78308,*(undefined1 *)(param_1 + 0x5e4));
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(byte *)(param_1 + 0x5e4));
      *(undefined1 *)(param_1 + 0x5e4) = 0;
      param_2 = *(byte *)(param_1 + 0xd0) & 0xf;
      goto LAB_0c3a3f32;
    }
    iVar3 = *(int *)(param_1 + 0x5e0);
    iVar9 = *(int *)(param_1 + 0xd4);
  }
  FUN_0c130d20(6,0x2cb78c58,0x2cb78308,iVar3,iVar9,param_2,param_3);
  uVar10 = (uint)*(ushort *)(param_1 + 0x96);
  uVar4 = (uint)*(ushort *)(param_1 + 0x94);
  uVar11 = (uint)*(ushort *)(param_1 + 0x92);
  uVar5 = (uint)*(byte *)(param_1 + 0x90);
  uVar12 = (uint)*(ushort *)(param_1 + 0x8c);
  uVar6 = (uint)*(ushort *)(param_1 + 0x88);
  uVar7 = *(undefined4 *)(param_1 + 0x74);
  uVar13 = (uint)*(ushort *)(param_1 + 0x84);
  FUN_0c130d20(6,0x2cb78c8c,0x2cb78308,*(undefined1 *)(param_1 + 0x70),uVar7,uVar13,uVar6,uVar12,
               uVar5,uVar11,uVar4,uVar10);
  if (*(short *)(param_1 + 0xf0) == 0xe) {
    uVar7 = *(undefined4 *)(param_1 + 0x1b0);
    FUN_0c130d20(6,0x2cb78cb4,0x2cb78308,*(undefined4 *)(param_1 + 0x9c),uVar7,uVar13,uVar6,uVar12,
                 uVar5,uVar11,uVar4,uVar10);
    if (*(short *)(param_1 + 0xf0) == 0xd) goto LAB_0c3a4020;
    if (*(short *)(param_1 + 0xf0) != 0xe) goto LAB_0c3a3fa6;
  }
  else {
    if (*(short *)(param_1 + 0xf0) != 0xd) goto LAB_0c3a3fa6;
LAB_0c3a4020:
    uVar7 = *(undefined4 *)(param_1 + 0x1b0);
    FUN_0c130d20(6,0x2cb78ce0,0x2cb78308,*(undefined4 *)(param_1 + 0x9c),uVar7,uVar13,uVar6,uVar12,
                 uVar5,uVar11,uVar4,uVar10);
    if ((*(short *)(param_1 + 0xf0) != 0xe) && (*(short *)(param_1 + 0xf0) != 0xd))
    goto LAB_0c3a3fa6;
  }
  if (*(int *)(param_1 + 0x9c) != *(int *)(param_1 + 0x1b0)) {
    *(int *)(param_1 + 0x1b0) = *(int *)(param_1 + 0x9c);
  }
LAB_0c3a3fa6:
  if ((-1 < *(int *)(param_1 + 4)) &&
     (uVar14 = (uint)uRam2cd11390, uVar1 = FUN_0c2297a0(*(int *)(param_1 + 4),param_1 + 0x68,uVar14)
     , uVar1 != uVar14)) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb78d0c,0x2cb78308,*puVar2,uVar7,uVar13,uVar6,uVar12,uVar5,uVar11,uVar4,uVar10
                );
  }
  return;
}


