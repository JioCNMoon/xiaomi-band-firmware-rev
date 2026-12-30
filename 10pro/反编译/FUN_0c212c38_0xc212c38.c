// FUN_0c212c38 @ 0xc212c38  (thumb)

void FUN_0c212c38(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar5;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar6;
  int unaff_r4;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int unaff_r7;
  undefined4 uVar10;
  int iVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  undefined4 uStack00000004;
  
  uStack00000004 = param_2;
  FUN_0c210518();
  func_0x0c4c8db0(unaff_r7 + 0x18,0x2cce9ed8,0x4a);
  FUN_0c1e167c();
  uVar7 = (uint)*(byte *)(unaff_r7 + 0x18);
  if (uVar7 != 0) {
    pbVar9 = (byte *)(unaff_r7 + 0x18);
    do {
      iVar2 = func_0x0c4c85b0(pbVar9);
      if (((iVar2 == 0) || (9 < uVar7 - 0x30)) &&
         (iVar2 = FUN_0c1b48dc(*(undefined4 *)(unaff_r4 + 0x10),pbVar9,iVar2), iVar2 != 0)) {
LAB_0c212cbe:
        FUN_0c1c86a8();
        if ((0xd3 < iVar2) &&
           (piVar4 = *(int **)(*(int *)(*(int *)(unaff_r4 + 0x10) + 0x38) + iVar2 * 4),
           iVar2 = *piVar4 + -1, *piVar4 = iVar2, iVar2 < 1)) {
          FUN_0c1b3ab0();
        }
      }
      else {
        uVar12 = FUN_0c1d4b50();
        if ((int)((ulonglong)uVar12 >> 0x20) != 6) {
          iVar2 = FUN_0c1b5f30(*(undefined4 *)(unaff_r4 + 0x10),(int)uVar12);
          goto LAB_0c212cbe;
        }
        FUN_0c1c86a8();
      }
      iVar2 = func_0x0c4c85b0(pbVar9);
      pbVar9 = pbVar9 + iVar2 + 1;
      uVar7 = (uint)*pbVar9;
    } while (uVar7 != 0);
  }
  FUN_0c1c8f68();
  uVar12 = FUN_0c1c7794();
  *(undefined8 *)(unaff_r4 + 0xa8) = uVar12;
  iVar2 = *(int *)(unaff_r4 + 0x28);
  uVar12 = FUN_0c1e167c();
  *(undefined8 *)(iVar2 + 0x128) = uVar12;
  uStack00000004 = 2;
  FUN_0c210518();
  uStack00000004 = 0xe;
  FUN_0c210518();
  iVar2 = *(int *)(unaff_r4 + 0x28);
  uVar12 = FUN_0c1e167c();
  *(undefined8 *)(iVar2 + 0x20) = uVar12;
  iVar8 = *(int *)(*(int *)(unaff_r4 + 0x28) + 0x20);
  iVar2 = *(int *)(*(int *)(unaff_r4 + 0x28) + 0x24);
  if (iVar2 == -1) {
    uVar1 = *(ushort *)(iVar8 + 6);
    if (uVar1 < 8) {
      if (uVar1 < 4) goto LAB_0c2133c6;
    }
    else if (uVar1 != 10) {
LAB_0c2133c6:
      ActResBP();
      goto LAB_0c212dee;
    }
    if ((0xfffffff4 < *(uint *)(iVar8 + 0x24)) &&
       (iVar2 = **(int **)(iVar8 + 0x20) + -1, **(int **)(iVar8 + 0x20) = iVar2, iVar2 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
    }
    *(undefined4 *)(iVar8 + 0x20) = 0;
    *(undefined4 *)(iVar8 + 0x24) = 0;
  }
  else if (iVar2 != 6) goto LAB_0c2133c6;
LAB_0c212dee:
  uStack00000004 = 6;
  FUN_0c210518();
  uStack00000004 = 0;
  FUN_0c1e81f0();
  FUN_0c1d7698();
  uStack00000004 = 0xe;
  FUN_0c210518();
  iVar2 = *(int *)(unaff_r4 + 0x28);
  uVar12 = FUN_0c1e167c();
  *(undefined8 *)(iVar2 + 0x30) = uVar12;
  iVar8 = *(int *)(*(int *)(unaff_r4 + 0x28) + 0x30);
  iVar2 = *(int *)(*(int *)(unaff_r4 + 0x28) + 0x34);
  if (iVar2 == -1) {
    uVar1 = *(ushort *)(iVar8 + 6);
    if (uVar1 < 8) {
      if (uVar1 < 4) goto LAB_0c213400;
    }
    else if (uVar1 != 10) goto LAB_0c213400;
    if ((0xfffffff4 < *(uint *)(iVar8 + 0x24)) &&
       (iVar2 = **(int **)(iVar8 + 0x20) + -1, **(int **)(iVar8 + 0x20) = iVar2, iVar2 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
    }
    *(undefined4 *)(iVar8 + 0x20) = 0;
    *(undefined4 *)(iVar8 + 0x24) = 1;
  }
  else {
    if (iVar2 == 6) goto LAB_0c212ea4;
LAB_0c213400:
    ActResBP();
  }
LAB_0c212ea4:
  uVar7 = 2;
  uStack00000004 = 2;
  FUN_0c210518();
  pbVar9 = *(byte **)(unaff_r4 + 0x28);
  uStack00000004 = 0;
  FUN_0c1e81f0();
  FUN_0c1d7698();
  piVar4 = *(int **)(unaff_r4 + 0x28);
  uVar12 = FUN_0c1e167c();
  *(undefined8 *)(piVar4 + 10) = uVar12;
  if (*(uint *)(*(int *)(unaff_r4 + 0x10) + 0x2c) < 0x32) goto LAB_0c2133d6;
  piVar4 = *(int **)(*(int *)(*(int *)(unaff_r4 + 0x10) + 0x38) + 0xc4);
  *piVar4 = *piVar4 + 1;
  uStack00000004 = 0xfffffff9;
  FUN_0c1cbb74();
  uStack00000004 = 0;
  FUN_0c1e81f0();
  FUN_0c1d7698();
  uStack00000004 = 3;
  FUN_0c210518();
  uStack00000004 = 0x31;
  FUN_0c210518();
  iVar2 = *(int *)(unaff_r4 + 0x28);
  uVar12 = FUN_0c1e167c();
  *(undefined8 *)(iVar2 + 0x130) = uVar12;
  uStack00000004 = 2;
  FUN_0c210518();
  FUN_0c1315c8(unaff_r7 + 0x18,0);
  uVar7 = *(uint *)(unaff_r7 + 0x18);
  iVar8 = *(int *)(unaff_r7 + 0x1c);
  iVar11 = iVar8 + ((((iVar8 << 5 | uVar7 >> 0x1b) - iVar8) - (uint)(uVar7 * 0x20 < uVar7)) * 0x200
                   | uVar7 * 0x1f >> 0x17) + (uint)CARRY4(uVar7 * 0x3e00,uVar7);
  uVar6 = *(uint *)(unaff_r7 + 0x20);
  iVar2 = uVar7 * 1000000 + uVar6;
  iVar8 = iVar8 + (((iVar11 * 0x40 | uVar7 * 0x3e01 >> 0x1a) - iVar11) -
                  (uint)(uVar7 * 0xf8040 < uVar7 * 0x3e01)) + (uint)CARRY4(uVar7 * 999999,uVar7) +
          ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar7 * 1000000,uVar6);
  if (iVar2 == 0 && iVar8 == 0) {
    iVar2 = 1;
    iVar8 = 0;
  }
  *(int *)(unaff_r4 + 0xd0) = iVar2;
  *(int *)(unaff_r4 + 0xd4) = iVar8;
  uStack00000004 = 1;
  FUN_0c210518();
  uStack00000004 = 1;
  FUN_0c210518();
  iVar2 = *(int *)(unaff_r4 + 0x28);
  uVar12 = FUN_0c1e167c();
  *(undefined8 *)(iVar2 + 0x38) = uVar12;
  uStack00000004 = 5;
  FUN_0c210518();
  piVar4 = *(int **)(unaff_r4 + 0x28);
  uStack00000004 = 0;
  FUN_0c1e81f0();
  *(undefined4 *)(unaff_r7 + 0x10) = extraout_r1;
  FUN_0c1d7698();
  uStack00000004 = 2;
  FUN_0c210518();
  uVar7 = 199;
  do {
    pbVar9 = (byte *)FUN_0c1b4970(*(undefined4 *)(unaff_r4 + 0x10),unaff_r7 + 0x18,uVar7);
    iVar2 = FUN_0c130bb0(pbVar9,0x2e);
    if (iVar2 != 0) {
      pbVar9 = (byte *)(iVar2 + 1);
    }
    if (uVar7 < *(uint *)(*(int *)(unaff_r4 + 0x10) + 0x2c)) {
      piVar4 = *(int **)(*(int *)(*(int *)(unaff_r4 + 0x10) + 0x38) + uVar7 * 4);
      if ((*(byte *)((int)piVar4 + 0xb) & 0xc0) == 0x40) goto LAB_0c2133e2;
      uVar10 = 0xfffffff8;
      *piVar4 = *piVar4 + 1;
    }
    else {
LAB_0c2133d6:
      FUN_0c124180(0x2cb3a3ec,0xca6,0);
LAB_0c2133e2:
      uVar10 = 0xfffffff9;
      *piVar4 = *piVar4 + 1;
    }
    iVar2 = func_0x0c4c85b0(pbVar9);
    if ((iVar2 == 0) || (9 < *pbVar9 - 0x30)) {
      uVar3 = *(undefined4 *)(unaff_r4 + 0x10);
      *(int *)(unaff_r7 + 0x14) = iVar2;
      iVar2 = FUN_0c1b48dc(uVar3,pbVar9);
      if (iVar2 == 0) goto LAB_0c213172;
LAB_0c21318a:
      FUN_0c1c86a8();
      iVar8 = *piVar4;
      *piVar4 = iVar8 + -1;
      if (iVar8 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),extraout_r1_00,piVar4,uVar10);
      }
      if ((0xd3 < iVar2) &&
         (piVar5 = *(int **)(*(int *)(*(int *)(unaff_r4 + 0x10) + 0x38) + iVar2 * 4),
         iVar2 = *piVar5 + -1, *piVar5 = iVar2, iVar2 < 1)) {
        FUN_0c1b3ab0();
      }
    }
    else {
LAB_0c213172:
      uVar12 = FUN_0c1d4b50();
      if ((int)((ulonglong)uVar12 >> 0x20) != 6) {
        iVar2 = FUN_0c1b5f30(*(undefined4 *)(unaff_r4 + 0x10),(int)uVar12);
        goto LAB_0c21318a;
      }
      FUN_0c1c86a8();
      iVar2 = *piVar4;
      *piVar4 = iVar2 + -1;
      if (iVar2 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),extraout_r1_02,piVar4,uVar10);
      }
    }
    uVar7 = uVar7 + 1;
    if (uVar7 == 0xd4) {
      iVar2 = *(int *)(unaff_r4 + 0x28);
      uVar12 = FUN_0c1e167c();
      *(undefined8 *)(iVar2 + 0x140) = uVar12;
      uStack00000004 = 4;
      FUN_0c210518();
      iVar2 = *(int *)(unaff_r4 + 0x28);
      uVar12 = FUN_0c1e167c();
      *(undefined8 *)(iVar2 + 0x80) = uVar12;
      uVar13 = FUN_0c1e9c78();
      piVar4 = (int *)uVar13;
      uStack00000004 = 1;
      FUN_0c210518();
      uStack00000004 = *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + 0x144);
      FUN_0c1c9060();
      uStack00000004 = *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + 0x84);
      FUN_0c1c9060();
      if ((0xfffffff4ffffffff < uVar13) && (iVar2 = *piVar4, *piVar4 = iVar2 + -1, iVar2 + -1 < 1))
      {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),extraout_r1_01,piVar4,(int)(uVar13 >> 0x20));
      }
      uStack00000004 = 0;
      uVar13 = FUN_0c1e81f0();
      *(ulonglong *)(unaff_r4 + 0xb8) = uVar13;
      if (0xfffffff4ffffffff < uVar13) {
        *(int *)uVar13 = *(int *)uVar13 + 1;
      }
      FUN_0c1c8f68();
      if (0xfffffff4 < *(uint *)(unaff_r4 + 0xc4)) {
        **(int **)(unaff_r4 + 0xc0) = **(int **)(unaff_r4 + 0xc0) + 1;
      }
      FUN_0c1c8f68();
      return;
    }
  } while( true );
}


