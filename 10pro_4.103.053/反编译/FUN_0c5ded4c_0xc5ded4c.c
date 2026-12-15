// FUN_0c5ded4c @ 0xc5ded4c  (thumb)

/* WARNING: Instruction at (ram,0x0c5ded20) overlaps instruction at (ram,0x0c5ded1e)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_0c5ded4c(uint param_1,undefined4 *param_2,uint *param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint unaff_r4;
  uint *unaff_r5;
  uint uVar7;
  uint unaff_r6;
  uint uVar8;
  undefined *unaff_r7;
  uint uVar9;
  uint *puVar10;
  uint *puVar14;
  undefined4 in_lr;
  uint uVar15;
  undefined8 uVar16;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  
code_r0x0c5ded4c:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined **)((int)register0x00000054 + -8) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(uint **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(uint *)((int)register0x00000054 + -0x14) = unaff_r4;
  puVar6 = (undefined4 *)0x2ce0a780;
  puVar14 = (uint *)((int)register0x00000054 + -0x14);
  do {
    unaff_r5 = param_3;
    unaff_r4 = param_1;
    if (param_2 != puVar6) {
      puVar14[-3] = *param_2;
      FUN_0ca4ef40(6,0,0x2cc3d838,0x2cc3d780);
      return;
    }
    puVar14[-3] = (uint)unaff_r5;
    FUN_0ca4ef40(6,0,0x2cc3d84c,0x2cc3d780);
    if (unaff_r5 == (uint *)0x2) {
      if (*(int *)(unaff_r4 + 0x54) < 0) {
        return;
      }
      uVar1 = *(ushort *)(param_2 + 1);
      uVar3 = FUN_0c287554(*(int *)(unaff_r4 + 0x54),unaff_r4 + 0x58,(uint)uVar1);
      if (uVar3 == uVar1) {
        return;
      }
      uVar5 = 3;
      uVar3 = 0x2cc3d85c;
LAB_0c5deda4:
      uVar4 = *puVar14;
      uVar7 = puVar14[1];
      uVar8 = puVar14[2];
      uVar9 = puVar14[3];
      uVar15 = puVar14[4];
      puVar14[4] = 0x2cc3d780;
      puVar14[3] = uVar3;
      puVar14[2] = uVar15;
      puVar14[1] = uVar9;
      *puVar14 = uVar8;
      puVar14[-1] = uVar7;
      puVar14[-2] = uVar4;
      iVar2 = FUN_0ca4efc4();
      if (iVar2 != 0) {
        puVar14[-4] = (uint)(puVar14 + 4);
        FUN_0c9fbb04(uVar5,0,puVar14[3],puVar14 + -4);
      }
      return;
    }
    if (*(char *)(unaff_r4 + 0x44) == '\0') {
      uVar5 = 4;
      uVar3 = 0x2cc3d86c;
      goto LAB_0c5deda4;
    }
    puVar14[4] = puVar14[4];
    puVar14[3] = puVar14[3];
    puVar14[2] = puVar14[2];
    puVar14[1] = puVar14[1];
    *puVar14 = *puVar14;
    puVar10 = puVar14 + -3;
    register0x00000054 = (BADSPACEBASE *)(puVar14 + -3);
    puVar11 = puVar14 + -3;
    puVar12 = puVar14 + -3;
    puVar13 = puVar14 + -3;
    param_1 = *(uint *)(unaff_r4 + 0x48);
    uVar3 = (uint)*(byte *)(unaff_r4 + 0x46);
    if ((param_1 & 3) == 0) {
      if (uVar3 != 0) {
        puVar14[-3] = uVar3;
        FUN_0ca4ef40(4,0,0x2cc3d808,0x2cc3d780);
        uVar3 = (uint)*(byte *)(unaff_r4 + 0x46);
        param_1 = *(uint *)(unaff_r4 + 0x48);
      }
LAB_0c5deb58:
      puVar14[-3] = param_1;
      puVar14[-2] = uVar3;
      param_3 = (uint *)0x2cc3d824;
      FUN_0ca4ef40(6,0,0x2cc3d824,0x2cc3d780);
      puVar6 = (undefined4 *)0x1;
      *(undefined1 *)(unaff_r4 + 0x46) = 1;
      if (unaff_r5 < (uint *)0x2) {
        *(uint *)(unaff_r4 + 0x48) = *(uint *)(unaff_r4 + 0x48) | 1 << ((uint)unaff_r5 & 0xff);
        if (*(char *)(unaff_r4 + 0x104) != '\0') {
          uVar5 = *(undefined4 *)(unaff_r4 + 0x110);
          puVar14[-2] = *(uint *)(unaff_r4 + 0x100);
          *(undefined1 *)(unaff_r4 + 0x104) = 0;
          puVar14[-3] = 0;
          FUN_0ca4ef40(4,0,0x2cc342cc,uVar5);
        }
        *(undefined1 *)(unaff_r4 + 0x104) = 0;
        *(undefined4 *)(unaff_r4 + 0x100) = 0;
        if (*(char *)(unaff_r4 + 0x10c) != '\0') {
          *(undefined1 *)(unaff_r4 + 0x10c) = 0;
          uVar5 = *(undefined4 *)(unaff_r4 + 0x110);
          puVar14[-2] = *(uint *)(unaff_r4 + 0x108);
          puVar14[-3] = 1;
          FUN_0ca4ef40(4,0,0x2cc342cc,uVar5);
        }
        iVar2 = *(int *)(unaff_r4 + 0x74);
        uVar4 = *(uint *)(unaff_r4 + 0x78);
        uVar3 = *(uint *)(unaff_r4 + 0x7c);
        *(undefined1 *)(unaff_r4 + 0x10c) = 0;
        *(undefined4 *)(unaff_r4 + 0x108) = 0;
        if (uVar4 == 0xffffffff) break;
        uVar7 = (uVar4 + 1) - iVar2;
        if (iVar2 != 0) goto joined_r0x0c5debb8;
        goto LAB_0c5debde;
      }
    }
    else {
      if (1 < uVar3 - 1) {
        FUN_0c54f0fc(unaff_r4,0x2cd93e0c,0x19,0);
        FUN_0c54f0fc(unaff_r4,uRam2cdbc564,0x19,0);
        uVar3 = (uint)*(byte *)(unaff_r4 + 0x46);
        param_1 = *(uint *)(unaff_r4 + 0x48);
        goto LAB_0c5deb58;
      }
      puVar14[-3] = param_1;
      puVar14[-2] = uVar3;
      puVar6 = (undefined4 *)0x2cc3d780;
      param_3 = (uint *)0x2cc3d7ec;
      FUN_0ca4ef40(4,0);
      if (unaff_r5 < (uint *)0x2) {
        *(uint *)(unaff_r4 + 0x48) = *(uint *)(unaff_r4 + 0x48) | 1 << ((uint)unaff_r5 & 0xff);
        if (unaff_r5 != (uint *)0x0) {
          return;
        }
        if (*(char *)(unaff_r4 + 0x45) != '\0') {
          return;
        }
        puVar14[-3] = 0;
        FUN_0c54f0a8(unaff_r4,0x2ce0a790,0);
        *(undefined1 *)(unaff_r4 + 0x45) = 1;
        return;
      }
    }
    while( true ) {
      in_lr = 0xc5ded29;
      uVar16 = FUN_0ca47fd4();
      param_2 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
      *unaff_r5 = (uint)param_3;
      unaff_r5[1] = (uint)unaff_r5;
      unaff_r5[2] = param_1 - 0xc;
      if (!SBORROW4(unaff_r4,0xdb)) goto LAB_0c5dec2e;
      if (0xc3 < unaff_r4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      param_1 = (int)(uint *)uVar16 - (int)param_3;
      puVar14 = puVar10;
      if (param_3 <= (uint *)uVar16 && param_1 != 0) break;
      unaff_r7 = &UNK_0c5def84;
      unaff_r6 = param_1;
      if (SBORROW4(unaff_r4,0xe0)) goto code_r0x0c5ded4c;
      func_0x0caeeb84();
    }
  } while( true );
  while (uVar3 != 0) {
    uVar3 = uVar3 + 1;
    *(uint *)(unaff_r4 + 0x7c) = uVar3;
  }
  goto LAB_0c5debe4;
LAB_0c5debde:
  if (uVar3 <= uVar4) goto code_r0x0c5debe2;
  if (uVar4 + 1 == uVar3) goto LAB_0c5debe4;
  uVar3 = uVar3 + 1;
  *(uint *)(unaff_r4 + 0x7c) = uVar3;
  goto LAB_0c5debde;
code_r0x0c5debe2:
  *(uint *)(unaff_r4 + 0x7c) = uVar7;
  goto LAB_0c5debe4;
joined_r0x0c5debb8:
  while ((uVar8 = uVar7, uVar3 + iVar2 <= uVar4 || (uVar8 = uVar3, uVar4 - uVar3 != -1))) {
    uVar3 = uVar8 + 1;
    *(uint *)(unaff_r4 + 0x7c) = uVar3;
  }
LAB_0c5debe4:
  iVar2 = *(int *)(unaff_r4 + 0x88);
  uVar4 = *(uint *)(unaff_r4 + 0x8c);
  uVar3 = *(uint *)(unaff_r4 + 0x90);
  if (uVar4 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      *(uint *)(unaff_r4 + 0x90) = uVar3;
    }
  }
  else {
    uVar7 = (uVar4 + 1) - iVar2;
    if (iVar2 == 0) {
      while (uVar4 < uVar3) {
        if (uVar3 == uVar4 + 1) goto LAB_0c5dec2e;
        uVar3 = uVar3 + 1;
        *(uint *)(unaff_r4 + 0x90) = uVar3;
      }
      *(uint *)(unaff_r4 + 0x90) = uVar7;
    }
    else {
      while ((uVar8 = uVar7, iVar2 + uVar3 <= uVar4 || (uVar8 = uVar3, uVar4 - uVar3 != -1))) {
        uVar3 = uVar8 + 1;
        *(uint *)(unaff_r4 + 0x90) = uVar3;
      }
    }
  }
LAB_0c5dec2e:
  func_0x0c596e18(unaff_r4 + 0x98,0,0x38);
  func_0x0c596e18(unaff_r4 + 0xd0,0,0x30);
  *(undefined4 *)(unaff_r4 + 0x68) = 0;
  FUN_0c5de80c(unaff_r4);
  if (unaff_r5 == (uint *)0x0) {
    *puVar13 = 0;
    FUN_0c54f0a8(unaff_r4,0x2ce0a790,0,0);
    *(undefined1 *)(unaff_r4 + 0x45) = 1;
  }
  *puVar11 = 0;
  FUN_0c54f0a8(unaff_r4,0x2cd93e0c,0x19,400000);
  *puVar12 = 0;
  FUN_0c54f0a8(unaff_r4,uRam2cdbc564,0x19,400000);
  return;
}


