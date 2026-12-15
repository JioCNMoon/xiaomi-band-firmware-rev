// FUN_0c424298 @ 0xc424298  (thumb)

undefined4 FUN_0c424298(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  uint unaff_r4;
  int *piVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  uint uVar8;
  int unaff_r9;
  undefined4 in_lr;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r9;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r5;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r4;
    iVar1 = FUN_0c424030();
    if (iVar1 != 0) {
      FUN_0c9c2d70(param_1 + 0x37,param_2);
      return 1;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x31) << 0x1f) < 0) {
      iVar1 = param_1[0x33];
    }
    else {
      iVar1 = (int)param_1 + 0xc5;
    }
    iVar1 = func_0x0c597140(iVar1,param_2);
    if (iVar1 != 0) {
      if ((int)((uint)*(byte *)(param_1 + 0x31) << 0x1f) < 0) {
        iVar1 = param_1[0x33];
      }
      else {
        iVar1 = (int)param_1 + 0xc5;
      }
      iVar1 = FUN_0c424030(param_1,iVar1);
      if (iVar1 != 0) {
        FUN_0c9c2ef4(param_1 + 0x37,param_1 + 0x31);
        return 1;
      }
    }
    if ((int)((uint)*(byte *)(param_1 + 0x31) << 0x1f) < 0) {
      uVar2 = param_1[0x32];
    }
    else {
      uVar2 = (uint)(*(byte *)(param_1 + 0x31) >> 1);
    }
    piVar7 = param_1 + 0x37;
    if (uVar2 == 5) {
      *(undefined4 *)((int)register0x00000054 + -0x38) = 5;
      iVar1 = FUN_0c9c2e88(param_1 + 0x31,0,0xffffffff,0x2cbe8eb8);
      if (iVar1 != 0) goto LAB_0c4242f6;
      FUN_0c9c2d70(piVar7,0x2cbe8eb8);
    }
    else {
LAB_0c4242f6:
      FUN_0c9c2d70(piVar7,0x2ccef414);
    }
    iVar1 = param_1[0x3d];
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x37) << 0x1f)) {
      iVar5 = param_1[0x38];
      iVar6 = param_1[0x39];
      *(int *)((int)register0x00000054 + -0x2c) = *piVar7;
      *(int *)((int)register0x00000054 + -0x28) = iVar5;
      *(int *)((int)register0x00000054 + -0x24) = iVar6;
      goto LAB_0c424314;
    }
    uVar2 = param_1[0x38];
    unaff_r9 = param_1[0x39];
    if (uVar2 < 0xb) {
      *(char *)((int)register0x00000054 + -0x2c) = (char)(uVar2 << 1);
      puVar4 = (undefined1 *)((int)register0x00000054 + -0x2b);
LAB_0c424386:
      func_0x0c595c58(puVar4,unaff_r9,uVar2 + 1);
LAB_0c424314:
      uVar3 = FUN_0c3e4a2c(iVar1,(undefined1 *)((int)register0x00000054 + -0x2c),param_1 + 0x3b);
      if ((int)((uint)*(byte *)((int)register0x00000054 + -0x2c) << 0x1f) < 0) {
        FUN_0c9c1eac(*(undefined4 *)((int)register0x00000054 + -0x24),
                     *(uint *)((int)register0x00000054 + -0x2c) & 0xfffffffe);
      }
      if ((char)param_1[0x3b] != '\0') {
        for (piVar7 = (int *)param_1[0x40]; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
          if ((int)((uint)*(byte *)(piVar7 + 3) << 0x1f) < 0) {
            iVar1 = piVar7[5];
          }
          else {
            iVar1 = (int)piVar7 + 0xd;
          }
          (**(code **)(*param_1 + 0x50))(param_1,piVar7[2],iVar1);
        }
        *(undefined1 *)(param_1 + 0x3b) = 0;
      }
      return uVar3;
    }
    if (uVar2 < 0xfffffff0) {
      uVar8 = uVar2 + 0x10 & 0xfffffff0;
      puVar4 = (undefined1 *)FUN_0c9c1e5c(uVar8);
      *(uint *)((int)register0x00000054 + -0x2c) = uVar8 | 1;
      *(uint *)((int)register0x00000054 + -0x28) = uVar2;
      *(undefined1 **)((int)register0x00000054 + -0x24) = puVar4;
      goto LAB_0c424386;
    }
    uVar3 = 0xc4243f1;
    FUN_0ca47fd4();
    piVar7 = (int *)(uint)*(ushort *)((int)register0x00000054 + 4);
    *(undefined4 *)((int)register0x00000054 + -0x3c) = uVar3;
    *(undefined1 **)((int)register0x00000054 + -0x40) =
         (undefined1 *)((int)register0x00000054 + -0x30);
    *(int *)((int)register0x00000054 + -0x44) = iVar1;
    *(int **)((int)register0x00000054 + -0x48) = param_1;
    *(uint *)((int)register0x00000054 + -0x4c) = uVar2;
    FUN_0c9c2d70(piVar7 + 0x31);
    if ((int)((uint)*(byte *)(piVar7 + 0x31) << 0x1f) < 0) {
      uVar2 = piVar7[0x32];
    }
    else {
      uVar2 = (uint)(*(byte *)(piVar7 + 0x31) >> 1);
    }
    if (uVar2 == 5) {
      *(undefined4 *)((int)register0x00000054 + -0x58) = 5;
      iVar1 = FUN_0c9c2e88(piVar7 + 0x31,0,0xffffffff,0x2cbe8eb8);
      if (iVar1 == 0) {
        *(undefined1 *)(piVar7[0x3d] + 0x34) = 1;
      }
    }
    if ((int)((uint)*(byte *)(piVar7 + 0x2b) << 0x1f) < 0) {
      uVar2 = piVar7[0x2c];
    }
    else {
      uVar2 = (uint)(*(byte *)(piVar7 + 0x2b) >> 1);
    }
    if ((uVar2 != 0) && (iVar1 = FUN_0c3e4bbc(piVar7[0x3d]), iVar1 == 0)) {
      return 0;
    }
    if ((int)((uint)*(byte *)(piVar7 + 0x31) << 0x1f) < 0) {
      param_2 = piVar7[0x33];
    }
    else {
      param_2 = (int)piVar7 + 0xc5;
    }
    if ((int)((uint)*(byte *)(piVar7 + 0x34) << 0x1f) < 0) {
      iVar1 = piVar7[0x36];
    }
    else {
      iVar1 = (int)piVar7 + 0xd1;
    }
    iVar1 = func_0x0c597140(iVar1,param_2);
    if (iVar1 == 0) {
      return 0;
    }
    uVar3 = FUN_0c9c2d70(piVar7 + 0x34,param_2);
    if (piVar7[0x3d] == 0) {
      return uVar3;
    }
    unaff_r4 = *(uint *)((int)register0x00000054 + -0x4c);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x48);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x44);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x40);
    in_lr = *(undefined4 *)((int)register0x00000054 + -0x3c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x38);
    param_1 = piVar7;
  } while( true );
}


