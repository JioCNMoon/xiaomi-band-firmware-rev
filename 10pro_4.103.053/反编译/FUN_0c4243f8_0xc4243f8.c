// FUN_0c4243f8 @ 0xc4243f8  (thumb)

undefined4 FUN_0c4243f8(int *param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint unaff_r4;
  int *unaff_r5;
  uint uVar6;
  int iVar7;
  int unaff_r6;
  uint uVar8;
  undefined1 *unaff_r7;
  undefined4 uVar9;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined4 in_lr;
  uint *puVar10;
  
  do {
    piVar2 = param_1;
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int **)((int)register0x00000054 + -0x10) = unaff_r5;
    puVar10 = (uint *)((int)register0x00000054 + -0x14);
    *puVar10 = unaff_r4;
    FUN_0c9c2d70(piVar2 + 0x31);
    if ((int)((uint)*(byte *)(piVar2 + 0x31) << 0x1f) < 0) {
      uVar6 = piVar2[0x32];
    }
    else {
      uVar6 = (uint)(*(byte *)(piVar2 + 0x31) >> 1);
    }
    if (uVar6 == 5) {
      *(undefined4 *)((int)register0x00000054 + -0x20) = 5;
      iVar7 = FUN_0c9c2e88(piVar2 + 0x31,0,0xffffffff,0x2cbe8eb8);
      if (iVar7 == 0) {
        *(undefined1 *)(piVar2[0x3d] + 0x34) = 1;
      }
    }
    if ((int)((uint)*(byte *)(piVar2 + 0x2b) << 0x1f) < 0) {
      uVar6 = piVar2[0x2c];
    }
    else {
      uVar6 = (uint)(*(byte *)(piVar2 + 0x2b) >> 1);
    }
    if ((uVar6 != 0) && (iVar7 = FUN_0c3e4bbc(piVar2[0x3d]), iVar7 == 0)) {
      return 0;
    }
    if ((int)((uint)*(byte *)(piVar2 + 0x31) << 0x1f) < 0) {
      iVar7 = piVar2[0x33];
    }
    else {
      iVar7 = (int)piVar2 + 0xc5;
    }
    if ((int)((uint)*(byte *)(piVar2 + 0x34) << 0x1f) < 0) {
      iVar3 = piVar2[0x36];
    }
    else {
      iVar3 = (int)piVar2 + 0xd1;
    }
    iVar3 = func_0x0c597140(iVar3,iVar7);
    if (iVar3 == 0) {
      return 0;
    }
    uVar4 = FUN_0c9c2d70(piVar2 + 0x34,iVar7);
    if (piVar2[0x3d] == 0) {
      return uVar4;
    }
    uVar6 = *puVar10;
    uVar4 = *(undefined4 *)((int)register0x00000054 + -0x10);
    uVar8 = *(uint *)((int)register0x00000054 + -0xc);
    uVar9 = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(int *)((int)register0x00000054 + -8) = unaff_r9;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -0x10) = uVar9;
    *puVar10 = uVar8;
    *(undefined4 *)((int)register0x00000054 + -0x18) = uVar4;
    *(uint *)((int)register0x00000054 + -0x1c) = uVar6;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x30);
    iVar3 = FUN_0c424030();
    if (iVar3 != 0) {
      FUN_0c9c2d70(piVar2 + 0x37,iVar7);
      return 1;
    }
    if ((int)((uint)*(byte *)(piVar2 + 0x31) << 0x1f) < 0) {
      iVar3 = piVar2[0x33];
    }
    else {
      iVar3 = (int)piVar2 + 0xc5;
    }
    iVar7 = func_0x0c597140(iVar3,iVar7);
    if (iVar7 != 0) {
      if ((int)((uint)*(byte *)(piVar2 + 0x31) << 0x1f) < 0) {
        iVar7 = piVar2[0x33];
      }
      else {
        iVar7 = (int)piVar2 + 0xc5;
      }
      iVar7 = FUN_0c424030(piVar2,iVar7);
      if (iVar7 != 0) {
        FUN_0c9c2ef4(piVar2 + 0x37,piVar2 + 0x31);
        return 1;
      }
    }
    if ((int)((uint)*(byte *)(piVar2 + 0x31) << 0x1f) < 0) {
      uVar6 = piVar2[0x32];
    }
    else {
      uVar6 = (uint)(*(byte *)(piVar2 + 0x31) >> 1);
    }
    piVar5 = piVar2 + 0x37;
    if (uVar6 == 5) {
      *(undefined4 *)((int)register0x00000054 + -0x38) = 5;
      iVar7 = FUN_0c9c2e88(piVar2 + 0x31,0,0xffffffff,0x2cbe8eb8);
      if (iVar7 != 0) goto LAB_0c4242f6;
      FUN_0c9c2d70(piVar5,0x2cbe8eb8);
    }
    else {
LAB_0c4242f6:
      FUN_0c9c2d70(piVar5,0x2ccef414);
    }
    unaff_r6 = piVar2[0x3d];
    if (-1 < (int)((uint)*(byte *)(piVar2 + 0x37) << 0x1f)) {
      iVar7 = piVar2[0x38];
      iVar3 = piVar2[0x39];
      *(int *)((int)register0x00000054 + -0x2c) = *piVar5;
      *(int *)((int)register0x00000054 + -0x28) = iVar7;
      *(int *)((int)register0x00000054 + -0x24) = iVar3;
      goto LAB_0c424314;
    }
    unaff_r4 = piVar2[0x38];
    unaff_r9 = piVar2[0x39];
    if (unaff_r4 < 0xb) {
      *(char *)((int)register0x00000054 + -0x2c) = (char)(unaff_r4 << 1);
      puVar1 = (undefined1 *)((int)register0x00000054 + -0x2b);
      goto LAB_0c424386;
    }
    if (unaff_r4 < 0xfffffff0) {
      uVar6 = unaff_r4 + 0x10 & 0xfffffff0;
      puVar1 = (undefined1 *)FUN_0c9c1e5c(uVar6);
      *(uint *)((int)register0x00000054 + -0x2c) = uVar6 | 1;
      *(uint *)((int)register0x00000054 + -0x28) = unaff_r4;
      *(undefined1 **)((int)register0x00000054 + -0x24) = puVar1;
LAB_0c424386:
      func_0x0c595c58(puVar1,unaff_r9,unaff_r4 + 1);
LAB_0c424314:
      uVar4 = FUN_0c3e4a2c(unaff_r6,(undefined1 *)((int)register0x00000054 + -0x2c),piVar2 + 0x3b);
      if ((int)((uint)*(byte *)((int)register0x00000054 + -0x2c) << 0x1f) < 0) {
        FUN_0c9c1eac(*(undefined4 *)((int)register0x00000054 + -0x24),
                     *(uint *)((int)register0x00000054 + -0x2c) & 0xfffffffe);
      }
      if ((char)piVar2[0x3b] != '\0') {
        for (piVar5 = (int *)piVar2[0x40]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
          if ((int)((uint)*(byte *)(piVar5 + 3) << 0x1f) < 0) {
            iVar7 = piVar5[5];
          }
          else {
            iVar7 = (int)piVar5 + 0xd;
          }
          (**(code **)(*piVar2 + 0x50))(piVar2,piVar5[2],iVar7);
        }
        *(undefined1 *)(piVar2 + 0x3b) = 0;
      }
      return uVar4;
    }
    in_lr = 0xc4243f1;
    FUN_0ca47fd4();
    param_1 = (int *)(uint)*(ushort *)((int)register0x00000054 + 4);
    unaff_r5 = piVar2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x38);
  } while( true );
}


