// FUN_0c4244ac @ 0xc4244ac  (thumb)

int FUN_0c4244ac(int *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint unaff_r4;
  undefined4 unaff_r5;
  int iVar6;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint uVar7;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined4 uVar8;
  undefined4 in_lr;
  
  if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) {
    iVar3 = param_1[0x2d];
  }
  else {
    iVar3 = (int)param_1 + 0xad;
  }
  iVar3 = func_0x0c597140(iVar3,param_2);
  if (iVar3 != 0) {
    iVar3 = FUN_0c423f90(param_1,0xb5);
    if ((iVar3 == 0) || (iVar3 = FUN_0c423f90(param_1,0x48), iVar3 == 0)) {
      (**(code **)(*param_1 + 0xe4))(param_1,0x28);
    }
    FUN_0c9c2d70(param_1 + 0x2b,param_2);
    if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) {
      iVar6 = param_1[0x2d];
    }
    else {
      iVar6 = (int)param_1 + 0xad;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x34) << 0x1f) < 0) {
      iVar3 = param_1[0x36];
    }
    else {
      iVar3 = (int)param_1 + 0xd1;
    }
    iVar3 = func_0x0c597140(iVar3,iVar6);
    if ((iVar3 != 0) && (iVar3 = FUN_0c9c2d70(param_1 + 0x34,iVar6), param_1[0x3d] != 0)) {
      do {
        *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
        *(int *)((int)register0x00000054 + -8) = unaff_r9;
        *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r7;
        *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r6;
        *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r5;
        *(uint *)((int)register0x00000054 + -0x1c) = unaff_r4;
        iVar3 = FUN_0c424030();
        if (iVar3 != 0) {
          FUN_0c9c2d70(param_1 + 0x37,iVar6);
          return 1;
        }
        if ((int)((uint)*(byte *)(param_1 + 0x31) << 0x1f) < 0) {
          iVar3 = param_1[0x33];
        }
        else {
          iVar3 = (int)param_1 + 0xc5;
        }
        iVar3 = func_0x0c597140(iVar3,iVar6);
        if (iVar3 != 0) {
          if ((int)((uint)*(byte *)(param_1 + 0x31) << 0x1f) < 0) {
            iVar3 = param_1[0x33];
          }
          else {
            iVar3 = (int)param_1 + 0xc5;
          }
          iVar3 = FUN_0c424030(param_1,iVar3);
          if (iVar3 != 0) {
            FUN_0c9c2ef4(param_1 + 0x37,param_1 + 0x31);
            return 1;
          }
        }
        if ((int)((uint)*(byte *)(param_1 + 0x31) << 0x1f) < 0) {
          uVar1 = param_1[0x32];
        }
        else {
          uVar1 = (uint)(*(byte *)(param_1 + 0x31) >> 1);
        }
        piVar5 = param_1 + 0x37;
        if (uVar1 == 5) {
          *(undefined4 *)((int)register0x00000054 + -0x38) = 5;
          iVar3 = FUN_0c9c2e88(param_1 + 0x31,0,0xffffffff,0x2cbe8eb8);
          if (iVar3 != 0) goto LAB_0c4242f6;
          FUN_0c9c2d70(piVar5,0x2cbe8eb8);
        }
        else {
LAB_0c4242f6:
          FUN_0c9c2d70(piVar5,0x2ccef414);
        }
        iVar3 = param_1[0x3d];
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x37) << 0x1f)) {
          iVar6 = param_1[0x38];
          iVar4 = param_1[0x39];
          *(int *)((int)register0x00000054 + -0x2c) = *piVar5;
          *(int *)((int)register0x00000054 + -0x28) = iVar6;
          *(int *)((int)register0x00000054 + -0x24) = iVar4;
          goto LAB_0c424314;
        }
        uVar1 = param_1[0x38];
        unaff_r9 = param_1[0x39];
        if (uVar1 < 0xb) {
          *(char *)((int)register0x00000054 + -0x2c) = (char)(uVar1 << 1);
          puVar2 = (undefined1 *)((int)register0x00000054 + -0x2b);
LAB_0c424386:
          func_0x0c595c58(puVar2,unaff_r9,uVar1 + 1);
LAB_0c424314:
          iVar3 = FUN_0c3e4a2c(iVar3,(undefined1 *)((int)register0x00000054 + -0x2c),param_1 + 0x3b)
          ;
          if ((int)((uint)*(byte *)((int)register0x00000054 + -0x2c) << 0x1f) < 0) {
            FUN_0c9c1eac(*(undefined4 *)((int)register0x00000054 + -0x24),
                         *(uint *)((int)register0x00000054 + -0x2c) & 0xfffffffe);
          }
          if ((char)param_1[0x3b] != '\0') {
            for (piVar5 = (int *)param_1[0x40]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
              if ((int)((uint)*(byte *)(piVar5 + 3) << 0x1f) < 0) {
                iVar6 = piVar5[5];
              }
              else {
                iVar6 = (int)piVar5 + 0xd;
              }
              (**(code **)(*param_1 + 0x50))(param_1,piVar5[2],iVar6);
            }
            *(undefined1 *)(param_1 + 0x3b) = 0;
          }
          return iVar3;
        }
        if (uVar1 < 0xfffffff0) {
          uVar7 = uVar1 + 0x10 & 0xfffffff0;
          puVar2 = (undefined1 *)FUN_0c9c1e5c(uVar7);
          *(uint *)((int)register0x00000054 + -0x2c) = uVar7 | 1;
          *(uint *)((int)register0x00000054 + -0x28) = uVar1;
          *(undefined1 **)((int)register0x00000054 + -0x24) = puVar2;
          goto LAB_0c424386;
        }
        uVar8 = 0xc4243f1;
        FUN_0ca47fd4();
        piVar5 = (int *)(uint)*(ushort *)((int)register0x00000054 + 4);
        *(undefined4 *)((int)register0x00000054 + -0x3c) = uVar8;
        *(undefined1 **)((int)register0x00000054 + -0x40) =
             (undefined1 *)((int)register0x00000054 + -0x30);
        *(int *)((int)register0x00000054 + -0x44) = iVar3;
        *(int **)((int)register0x00000054 + -0x48) = param_1;
        *(uint *)((int)register0x00000054 + -0x4c) = uVar1;
        FUN_0c9c2d70(piVar5 + 0x31);
        if ((int)((uint)*(byte *)(piVar5 + 0x31) << 0x1f) < 0) {
          uVar1 = piVar5[0x32];
        }
        else {
          uVar1 = (uint)(*(byte *)(piVar5 + 0x31) >> 1);
        }
        if (uVar1 == 5) {
          *(undefined4 *)((int)register0x00000054 + -0x58) = 5;
          iVar3 = FUN_0c9c2e88(piVar5 + 0x31,0,0xffffffff,0x2cbe8eb8);
          if (iVar3 == 0) {
            *(undefined1 *)(piVar5[0x3d] + 0x34) = 1;
          }
        }
        if ((int)((uint)*(byte *)(piVar5 + 0x2b) << 0x1f) < 0) {
          uVar1 = piVar5[0x2c];
        }
        else {
          uVar1 = (uint)(*(byte *)(piVar5 + 0x2b) >> 1);
        }
        if ((uVar1 != 0) && (iVar3 = FUN_0c3e4bbc(piVar5[0x3d]), iVar3 == 0)) {
          return 0;
        }
        if ((int)((uint)*(byte *)(piVar5 + 0x31) << 0x1f) < 0) {
          iVar6 = piVar5[0x33];
        }
        else {
          iVar6 = (int)piVar5 + 0xc5;
        }
        if ((int)((uint)*(byte *)(piVar5 + 0x34) << 0x1f) < 0) {
          iVar3 = piVar5[0x36];
        }
        else {
          iVar3 = (int)piVar5 + 0xd1;
        }
        iVar3 = func_0x0c597140(iVar3,iVar6);
        if (iVar3 == 0) {
          return 0;
        }
        iVar3 = FUN_0c9c2d70(piVar5 + 0x34,iVar6);
        if (piVar5[0x3d] == 0) {
          return iVar3;
        }
        unaff_r4 = *(uint *)((int)register0x00000054 + -0x4c);
        unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x48);
        unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x44);
        unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x40);
        in_lr = *(undefined4 *)((int)register0x00000054 + -0x3c);
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x38);
        param_1 = piVar5;
      } while( true );
    }
  }
  return iVar3;
}


