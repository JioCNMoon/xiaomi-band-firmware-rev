// FUN_0c5deb1c @ 0xc5deb1c  (thumb)

/* WARNING: Instruction at (ram,0x0c5ded20) overlaps instruction at (ram,0x0c5ded1e)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_0c5deb1c(uint param_1,uint *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_r7;
  uint uVar11;
  uint *puVar12;
  uint in_lr;
  uint uVar13;
  undefined8 uVar14;
  
  do {
    *(uint *)((int)register0x00000054 + -4) = in_lr;
    *(uint *)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(uint *)((int)register0x00000054 + -0x14) = unaff_r4;
    puVar12 = (uint *)((int)register0x00000054 + -0x20);
    uVar8 = *(uint *)(param_1 + 0x48);
    uVar4 = (uint)*(byte *)(param_1 + 0x46);
    if ((uVar8 & 3) == 0) {
      if (uVar4 != 0) {
        *(uint *)((int)register0x00000054 + -0x20) = uVar4;
        FUN_0ca4ef40(4,0,0x2cc3d808,0x2cc3d780);
        uVar4 = (uint)*(byte *)(param_1 + 0x46);
        uVar8 = *(uint *)(param_1 + 0x48);
      }
LAB_0c5deb58:
      *(uint *)((int)register0x00000054 + -0x20) = uVar8;
      *(uint *)((int)register0x00000054 + -0x1c) = uVar4;
      puVar5 = (uint *)0x2cc3d824;
      FUN_0ca4ef40(6,0,0x2cc3d824,0x2cc3d780);
      puVar6 = (undefined4 *)0x1;
      *(undefined1 *)(param_1 + 0x46) = 1;
      if (param_2 < (uint *)0x2) {
        *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 1 << ((uint)param_2 & 0xff);
        if (*(char *)(param_1 + 0x104) != '\0') {
          uVar7 = *(undefined4 *)(param_1 + 0x110);
          *(uint *)((int)register0x00000054 + -0x1c) = *(uint *)(param_1 + 0x100);
          *(undefined1 *)(param_1 + 0x104) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
          FUN_0ca4ef40(4,0,0x2cc342cc,uVar7);
        }
        *(undefined1 *)(param_1 + 0x104) = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        if (*(char *)(param_1 + 0x10c) != '\0') {
          *(undefined1 *)(param_1 + 0x10c) = 0;
          uVar7 = *(undefined4 *)(param_1 + 0x110);
          *(uint *)((int)register0x00000054 + -0x1c) = *(uint *)(param_1 + 0x108);
          *(undefined4 *)((int)register0x00000054 + -0x20) = 1;
          FUN_0ca4ef40(4,0,0x2cc342cc,uVar7);
        }
        iVar2 = *(int *)(param_1 + 0x74);
        uVar4 = *(uint *)(param_1 + 0x78);
        uVar8 = *(uint *)(param_1 + 0x7c);
        *(undefined1 *)(param_1 + 0x10c) = 0;
        *(undefined4 *)(param_1 + 0x108) = 0;
        if (uVar4 == 0xffffffff) break;
        uVar9 = (uVar4 + 1) - iVar2;
        if (iVar2 != 0) goto joined_r0x0c5debb8;
        goto LAB_0c5debde;
      }
    }
    else {
      if (1 < uVar4 - 1) {
        FUN_0c54f0fc(param_1,0x2cd93e0c,0x19,0);
        FUN_0c54f0fc(param_1,uRam2cdbc564,0x19,0);
        uVar4 = (uint)*(byte *)(param_1 + 0x46);
        uVar8 = *(uint *)(param_1 + 0x48);
        goto LAB_0c5deb58;
      }
      *(uint *)((int)register0x00000054 + -0x20) = uVar8;
      *(uint *)((int)register0x00000054 + -0x1c) = uVar4;
      puVar6 = (undefined4 *)0x2cc3d780;
      puVar5 = (uint *)0x2cc3d7ec;
      FUN_0ca4ef40(4,0);
      if (param_2 < (uint *)0x2) {
        *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 1 << ((uint)param_2 & 0xff);
        if (param_2 != (uint *)0x0) {
          return;
        }
        if (*(char *)(param_1 + 0x45) != '\0') {
          return;
        }
        *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
        FUN_0c54f0a8(param_1,0x2ce0a790,0);
        *(undefined1 *)(param_1 + 0x45) = 1;
        return;
      }
    }
    while( true ) {
      uVar4 = 0xc5ded29;
      uVar14 = FUN_0ca47fd4();
      puVar3 = (undefined4 *)((ulonglong)uVar14 >> 0x20);
      *param_2 = (uint)puVar5;
      param_2[1] = (uint)param_2;
      param_2[2] = uVar8 - 0xc;
      if (!SBORROW4(param_1,0xdb)) goto LAB_0c5dec2e;
      if (0xc3 < param_1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar8 = (int)(uint *)uVar14 - (int)puVar5;
      if (puVar5 <= (uint *)uVar14 && uVar8 != 0) goto LAB_0c5ded50;
      if (SBORROW4(param_1,0xe0)) break;
      func_0x0caeeb84();
    }
    *(uint *)((int)register0x00000054 + -0x24) = uVar4;
    *(undefined **)((int)register0x00000054 + -0x28) = &UNK_0c5def84;
    *(uint *)((int)register0x00000054 + -0x2c) = uVar8;
    *(uint **)((int)register0x00000054 + -0x30) = param_2;
    puVar12 = (uint *)((int)register0x00000054 + -0x34);
    *puVar12 = param_1;
    puVar6 = (undefined4 *)0x2ce0a780;
LAB_0c5ded50:
    if (puVar3 != puVar6) {
      puVar12[-3] = *puVar3;
      FUN_0ca4ef40(6,0,0x2cc3d838,0x2cc3d780);
      return;
    }
    puVar12[-3] = (uint)puVar5;
    FUN_0ca4ef40(6,0,0x2cc3d84c,0x2cc3d780);
    if (puVar5 == (uint *)0x2) {
      if (*(int *)(uVar8 + 0x54) < 0) {
        return;
      }
      uVar1 = *(ushort *)(puVar3 + 1);
      uVar8 = FUN_0c287554(*(int *)(uVar8 + 0x54),uVar8 + 0x58,(uint)uVar1);
      if (uVar8 == uVar1) {
        return;
      }
      uVar7 = 3;
      uVar8 = 0x2cc3d85c;
      goto LAB_0c5deda4;
    }
    if (*(char *)(uVar8 + 0x44) == '\0') {
      uVar7 = 4;
      uVar8 = 0x2cc3d86c;
LAB_0c5deda4:
      uVar4 = *puVar12;
      uVar9 = puVar12[1];
      uVar10 = puVar12[2];
      uVar11 = puVar12[3];
      uVar13 = puVar12[4];
      puVar12[4] = 0x2cc3d780;
      puVar12[3] = uVar8;
      puVar12[2] = uVar13;
      puVar12[1] = uVar11;
      *puVar12 = uVar10;
      puVar12[-1] = uVar9;
      puVar12[-2] = uVar4;
      iVar2 = FUN_0ca4efc4();
      if (iVar2 != 0) {
        puVar12[-4] = (uint)(puVar12 + 4);
        FUN_0c9fbb04(uVar7,0,puVar12[3],puVar12 + -4);
      }
      return;
    }
    unaff_r4 = *puVar12;
    unaff_r5 = puVar12[1];
    unaff_r6 = puVar12[2];
    unaff_r7 = puVar12[3];
    in_lr = puVar12[4];
    register0x00000054 = (BADSPACEBASE *)(puVar12 + 5);
    param_1 = uVar8;
    param_2 = puVar5;
  } while( true );
  while (uVar8 != 0) {
    uVar8 = uVar8 + 1;
    *(uint *)(param_1 + 0x7c) = uVar8;
  }
  goto LAB_0c5debe4;
LAB_0c5debde:
  if (uVar8 <= uVar4) goto code_r0x0c5debe2;
  if (uVar4 + 1 == uVar8) goto LAB_0c5debe4;
  uVar8 = uVar8 + 1;
  *(uint *)(param_1 + 0x7c) = uVar8;
  goto LAB_0c5debde;
code_r0x0c5debe2:
  *(uint *)(param_1 + 0x7c) = uVar9;
  goto LAB_0c5debe4;
joined_r0x0c5debb8:
  while ((uVar10 = uVar9, uVar8 + iVar2 <= uVar4 || (uVar10 = uVar8, uVar4 - uVar8 != -1))) {
    uVar8 = uVar10 + 1;
    *(uint *)(param_1 + 0x7c) = uVar8;
  }
LAB_0c5debe4:
  iVar2 = *(int *)(param_1 + 0x88);
  uVar4 = *(uint *)(param_1 + 0x8c);
  uVar8 = *(uint *)(param_1 + 0x90);
  if (uVar4 == 0xffffffff) {
    while (uVar8 != 0) {
      uVar8 = uVar8 + 1;
      *(uint *)(param_1 + 0x90) = uVar8;
    }
  }
  else {
    uVar9 = (uVar4 + 1) - iVar2;
    if (iVar2 == 0) {
      while (uVar4 < uVar8) {
        if (uVar8 == uVar4 + 1) goto LAB_0c5dec2e;
        uVar8 = uVar8 + 1;
        *(uint *)(param_1 + 0x90) = uVar8;
      }
      *(uint *)(param_1 + 0x90) = uVar9;
    }
    else {
      while ((uVar10 = uVar9, iVar2 + uVar8 <= uVar4 || (uVar10 = uVar8, uVar4 - uVar8 != -1))) {
        uVar8 = uVar10 + 1;
        *(uint *)(param_1 + 0x90) = uVar8;
      }
    }
  }
LAB_0c5dec2e:
  func_0x0c596e18(param_1 + 0x98,0,0x38);
  func_0x0c596e18(param_1 + 0xd0,0,0x30);
  *(undefined4 *)(param_1 + 0x68) = 0;
  FUN_0c5de80c(param_1);
  if (param_2 == (uint *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
    FUN_0c54f0a8(param_1,0x2ce0a790,0,0);
    *(undefined1 *)(param_1 + 0x45) = 1;
  }
  *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
  FUN_0c54f0a8(param_1,0x2cd93e0c,0x19,400000);
  *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
  FUN_0c54f0a8(param_1,uRam2cdbc564,0x19,400000);
  return;
}


