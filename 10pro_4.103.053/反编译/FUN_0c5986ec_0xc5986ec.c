// FUN_0c5986ec @ 0xc5986ec  (thumb)

void FUN_0c5986ec(int param_1,int *param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined4 *unaff_r9;
  undefined1 *puVar16;
  undefined4 *unaff_r10;
  bool bVar17;
  undefined4 *puStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_94;
  undefined2 auStack_90 [2];
  undefined4 *puStack_8c;
  int iStack_70;
  
  uStack_94 = 0;
  iVar6 = param_2[1] - *param_2;
  iVar2 = iVar6 >> 2;
  puVar13 = (undefined4 *)(iVar2 * -0x55555555);
  if (puVar13 == (undefined4 *)0x0) {
    unaff_r9 = (undefined4 *)0x0;
    unaff_r10 = puVar13;
    puStack_a4 = unaff_r9;
    puStack_a0 = unaff_r9;
    if (param_2[1] != *param_2) goto LAB_0c598782;
    iVar6 = 0xcc;
    auStack_90[0] = 0;
    goto LAB_0c59894a;
  }
  if (iVar6 < 0) goto LAB_0c598966;
  puStack_a0 = (undefined4 *)FUN_0c9c1e5c(iVar2 * 0x5555555c);
  puStack_a4 = puStack_a0 + iVar2 * 0x15555557;
  puVar7 = puStack_a0;
  if (puStack_a0 == (undefined4 *)0x0) {
    if (puStack_a4 != (undefined4 *)0x14) {
      puVar7 = (undefined4 *)0x14;
      goto LAB_0c598738;
    }
  }
  else {
LAB_0c598738:
    do {
      puVar7[4] = 0;
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7[3] = 0;
      puVar7 = puVar7 + 5;
    } while (puStack_a4 != puVar7);
  }
  unaff_r10 = (undefined4 *)FUN_0c9c1e5c(iVar2 * -0x55555554);
  unaff_r9 = unaff_r10 + iVar2 * -0x15555555;
  puVar7 = unaff_r10;
  if (unaff_r10 == (undefined4 *)0x0) {
    if (unaff_r9 == (undefined4 *)0x4) goto LAB_0c59876a;
    puVar7 = (undefined4 *)0x4;
  }
  while( true ) {
    do {
      puVar12 = puVar7 + 1;
      *puVar7 = 0;
      puVar7 = puVar12;
    } while (unaff_r9 != puVar12);
LAB_0c59876a:
    if (param_2[1] != *param_2) {
LAB_0c598782:
      uVar11 = 0;
      puVar7 = unaff_r10 + -1;
      puVar12 = puStack_a0;
      do {
        iVar4 = *param_3;
        puVar3 = (undefined2 *)FUN_0c9c1e5c(0xd);
        *puVar3 = 0xb;
        puVar7 = puVar7 + 1;
        *puVar7 = puVar3;
        iVar6 = iVar4 + uVar11 * 0xb;
        uVar14 = *(undefined4 *)(iVar6 + 4);
        *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(iVar4 + uVar11 * 0xb);
        *(undefined4 *)(puVar3 + 3) = uVar14;
        uVar1 = *(undefined1 *)(iVar6 + 10);
        puVar3[5] = *(undefined2 *)(iVar6 + 8);
        *(undefined1 *)(puVar3 + 6) = uVar1;
        *(undefined1 *)((int)puVar12 + 2) = 4;
        iVar4 = *param_2;
        *(undefined2 *)(puVar12 + 3) = 6;
        puVar12[1] = puVar3;
        puVar12[2] = &uStack_94;
        iVar6 = iVar4 + uVar11 * 0xc;
        bVar17 = (int)((uint)*(byte *)(iVar4 + uVar11 * 0xc) << 0x1f) < 0;
        iVar8 = param_2[1];
        if (bVar17) {
          iVar6 = *(int *)(iVar6 + 8);
        }
        uVar11 = uVar11 + 1;
        if (!bVar17) {
          iVar6 = iVar6 + 1;
        }
        puVar12[4] = iVar6;
        puVar12 = puVar12 + 5;
      } while (uVar11 < (uint)((iVar8 - iVar4 >> 2) * -0x55555555));
    }
    iVar6 = iVar2 * 0x51 + 0xcc;
    auStack_90[0] = SUB42(puVar13,0);
    puStack_8c = puStack_a0;
    if (iVar6 == 0) {
      puVar5 = (undefined1 *)0x0;
      goto LAB_0c59883c;
    }
    if (-1 < iVar6) break;
LAB_0c598966:
    puVar7 = (undefined4 *)FUN_0ca47fd4();
  }
LAB_0c59894a:
  puStack_8c = puStack_a0;
  puVar5 = (undefined1 *)FUN_0c9c1e5c(iVar6);
  puVar10 = puVar5;
  do {
    if (puVar10 != (undefined1 *)0x0) {
      *puVar10 = 0;
    }
    puVar10 = puVar10 + 1;
  } while (puVar10 != puVar5 + iVar6);
LAB_0c59883c:
  puVar10 = puVar5;
  iVar2 = iVar6;
  iVar4 = FUN_0c913260(4,6,auStack_90,8,puVar5,iVar6);
  bVar17 = unaff_r10 != unaff_r9;
  if (bVar17) {
    puVar13 = unaff_r10;
  }
  while (bVar17) {
    FUN_0c9c1e9c(*puVar13);
    bVar17 = unaff_r9 != puVar13 + 1;
    puVar13 = puVar13 + 1;
  }
  if (unaff_r10 != (undefined4 *)0x0) {
    FUN_0c9c1eac(unaff_r10,(int)unaff_r9 - (int)unaff_r10);
  }
  if (puStack_a0 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puStack_a0,(int)puStack_a4 - (int)puStack_a0);
  }
  puVar16 = (undefined1 *)param_2[1];
  if ((undefined1 *)*param_2 != puVar16) {
    puVar15 = (undefined1 *)*param_2 + 1;
    do {
      func_0x0c596e18(auStack_90,0,0x68);
      puVar10 = puVar15;
      if ((int)((uint)(byte)puVar15[-1] << 0x1f) < 0) {
        puVar10 = *(undefined1 **)(puVar15 + 7);
      }
      FUN_0ca29b30(puVar10,auStack_90);
      puVar10 = puVar15;
      if ((int)((uint)(byte)puVar15[-1] << 0x1f) < 0) {
        puVar10 = *(undefined1 **)(puVar15 + 7);
      }
      iVar2 = iStack_70;
      FUN_0ca4ef40(6,0,0x2cc35fa8,0x2cc35ea8,puVar10,iStack_70);
      puVar9 = puVar15 + 0xb;
      puVar15 = puVar15 + 0xc;
    } while (puVar16 != puVar9);
  }
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc36008,0x2cc35ea8,puVar10,iVar2);
  }
  else {
    FUN_0c912f48(*(undefined4 *)(param_1 + 0x10),0xb,puVar5,iVar4,0xc594f79,param_1);
    FUN_0ca4ef40(6,0,0x2cc35fc8,0x2cc35ea8);
  }
  if (puVar5 == (undefined1 *)0x0) {
    return;
  }
  FUN_0c9c1e9c(puVar5,iVar6);
  return;
}


