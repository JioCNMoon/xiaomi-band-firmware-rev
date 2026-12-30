// FUN_0c1f8bcc @ 0xc1f8bcc  (thumb)

undefined8 FUN_0c1f8bcc(void)

{
  ulonglong uVar1;
  byte bVar2;
  uint uVar3;
  int *extraout_r1;
  int *extraout_r1_00;
  int *piVar4;
  int *extraout_r1_01;
  undefined4 *puVar5;
  int *extraout_r1_02;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  undefined4 unaff_r5;
  int *piVar12;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  undefined4 unaff_r10;
  undefined8 *puVar13;
  int *piVar14;
  char in_NG;
  char in_OV;
  undefined8 unaff_d8;
  ulonglong uVar15;
  undefined8 uVar16;
  
  uVar15 = CONCAT44(unaff_r10,unaff_r5);
code_r0x0c1f8bcc:
  uVar1 = uVar15;
  if ((in_NG == in_OV) || (*(uint *)((int)uVar15 + 0x28) <= (unaff_r9 & 0x7fffffff)))
  goto LAB_0c1f8af2;
  *(undefined8 *)(unaff_r7 + 0x28) = 0x300000000;
  *(undefined8 *)(unaff_r7 + 0x30) = 0x300000000;
  *(undefined4 *)(unaff_r7 + 0x18) = 7;
  uVar16 = FUN_0c1c7d98();
  *(undefined8 *)(unaff_r7 + 0x20) = uVar16;
  goto LAB_0c1f8bfa;
LAB_0c1f8af2:
  piVar14 = (int *)uVar1;
  uVar15 = FUN_0c1f8348();
  piVar12 = (int *)(uVar15 >> 0x20);
  iVar9 = (int)uVar15;
  piVar4 = piVar12;
  if ((0xfffffff4ffffffff < uVar1) && (iVar8 = *piVar14, *piVar14 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10),piVar12,piVar14,(int)(uVar1 >> 0x20));
    piVar4 = extraout_r1_00;
  }
  if (piVar12 == (int *)0x6) {
    piVar14 = (int *)0x0;
    *(undefined4 *)(unaff_r7 + 0xc) = 6;
    *(undefined4 *)(unaff_r7 + 8) = 6;
    goto LAB_0c1f8b44;
  }
  if (piVar12 == (int *)0x2) {
    piVar14 = (int *)0x0;
    *(undefined4 *)(unaff_r7 + 0xc) = 2;
    *(undefined4 *)(unaff_r7 + 8) = 3;
    goto LAB_0c1f8b44;
  }
  iVar8 = *(int *)(unaff_r8 + 0xd8) + -1;
  *(int *)(unaff_r8 + 0xd8) = iVar8;
  if (iVar8 < 1) {
    uVar16 = FUN_0c1cfdec();
    piVar4 = (int *)((ulonglong)uVar16 >> 0x20);
    if ((int)uVar16 != 0) {
      piVar14 = (int *)0x0;
      *(int **)(unaff_r7 + 0xc) = piVar12;
      *(undefined4 *)(unaff_r7 + 8) = 6;
      goto LAB_0c1f8b44;
    }
  }
  while( true ) {
    iVar8 = *(int *)(iVar9 + 0x10);
    uVar3 = *(uint *)(iVar8 + ((unaff_r9 & *(uint *)(iVar8 + 0x18)) + 1) * -4);
    while( true ) {
      if (uVar3 == 0) {
        bVar2 = *(byte *)(iVar9 + 5);
        uVar1 = uVar15;
        if (-1 < (int)((uint)bVar2 << 0x1d)) goto LAB_0c1f8af2;
        piVar14 = (int *)(bVar2 & 8);
        if ((bVar2 & 8) != 0) {
          in_OV = '\0';
          in_NG = (int)unaff_r9 < 0;
          goto code_r0x0c1f8bcc;
        }
        puVar5 = *(undefined4 **)
                  (*(int *)(*(int *)(unaff_r8 + 0x10) + 0x44) + (uint)*(ushort *)(iVar9 + 6) * 0x18
                  + 0x14);
        if ((puVar5 == (undefined4 *)0x0) || (pcVar11 = (code *)*puVar5, pcVar11 == (code *)0x0))
        goto LAB_0c1f8af2;
        uVar16 = (*pcVar11)();
        piVar4 = (int *)((ulonglong)uVar16 >> 0x20);
        if ((int)uVar16 < 0) {
          *(int **)(unaff_r7 + 0xc) = piVar12;
          *(undefined4 *)(unaff_r7 + 8) = 6;
          goto LAB_0c1f8b44;
        }
        if ((int)uVar16 == 0) goto LAB_0c1f8af2;
        uVar3 = *(uint *)(unaff_r7 + 0x18) & 0x10;
        goto LAB_0c1f89f2;
      }
      iVar10 = uVar3 + 0x1fffffff;
      iVar6 = iVar8 + 0x30 + iVar10 * 8;
      if (unaff_r9 == *(uint *)(iVar6 + 4)) break;
      uVar3 = *(uint *)(iVar8 + 0x30 + iVar10 * 8) & 0x3ffffff;
    }
    bVar2 = *(byte *)(iVar6 + 3);
    iVar8 = *(int *)(iVar9 + 0x14);
    *(undefined8 *)(unaff_r7 + 0x20) = unaff_d8;
    *(undefined8 *)(unaff_r7 + 0x28) = unaff_d8;
    *(undefined8 *)(unaff_r7 + 0x30) = unaff_d8;
    uVar3 = ((uint)bVar2 << 0x1b) >> 0x1d;
    *(uint *)(unaff_r7 + 0x18) = uVar3;
    bVar2 = *(byte *)(iVar6 + 3);
    puVar13 = (undefined8 *)(iVar8 + iVar10 * 8);
    *(int *)(unaff_r7 + 0xc) = iVar10;
    if (bVar2 < 0x40) {
      uVar7 = *(uint *)((int)puVar13 + 4);
      piVar4 = *(int **)(iVar8 + iVar10 * 8);
      if (uVar7 < 0xfffffff5) {
        *(int **)(unaff_r7 + 0x20) = piVar4;
        *(uint *)(unaff_r7 + 0x24) = uVar7;
        goto LAB_0c1f89c6;
      }
      *piVar4 = *piVar4 + 1;
      *(int **)(unaff_r7 + 0x20) = piVar4;
      uVar3 = *(uint *)(unaff_r7 + 0x18) & 0x10;
      *(uint *)(unaff_r7 + 0x24) = uVar7;
      goto LAB_0c1f89f2;
    }
    bVar2 = bVar2 >> 2 & 0x30;
    if (bVar2 == 0x10) break;
    if (bVar2 == 0x20) {
      puVar5 = *(undefined4 **)(*(int *)(iVar8 + iVar10 * 8) + 0x10);
      piVar4 = (int *)*puVar5;
      uVar3 = puVar5[1];
      if (uVar3 == 4) {
        *(int **)(unaff_r7 + 0xc) = piVar12;
        filErr();
        piVar14 = (int *)0x0;
        *(undefined4 *)(unaff_r7 + 8) = 6;
        piVar4 = extraout_r1_02;
        goto LAB_0c1f8b44;
      }
      if (uVar3 < 0xfffffff5) {
        *(int **)(unaff_r7 + 0x20) = piVar4;
        *(uint *)(unaff_r7 + 0x24) = uVar3;
        goto LAB_0c1f89c6;
      }
      *piVar4 = *piVar4 + 1;
      *(int **)(unaff_r7 + 0x20) = piVar4;
      *(uint *)(unaff_r7 + 0x24) = uVar3;
      uVar3 = *(uint *)(unaff_r7 + 0x18) & 0x10;
      goto LAB_0c1f89f2;
    }
    if (bVar2 != 0x30) goto LAB_0c1f89c6;
    *(int *)(unaff_r7 + 0x14) = iVar6;
    uVar16 = FUN_0c1da9e8();
    piVar4 = (int *)((ulonglong)uVar16 >> 0x20);
    *(int *)(unaff_r7 + 4) = (int)uVar16;
    if ((int)uVar16 != 0) {
      piVar14 = (int *)0x0;
      *(int **)(unaff_r7 + 0xc) = piVar12;
      *(undefined4 *)(unaff_r7 + 8) = 6;
      goto LAB_0c1f8b44;
    }
    uVar3 = *(uint *)(iVar8 + *(int *)(unaff_r7 + 0xc) * 8);
    uVar16 = (**(code **)((uVar3 & 3) * 4 + 0x2cce944c))(uVar3 & 0xfffffffc,iVar9);
    uVar3 = *(uint *)(iVar8 + *(int *)(unaff_r7 + 0xc) * 8);
    *(int *)(unaff_r7 + 8) = (int)((ulonglong)uVar16 >> 0x20);
    FUN_0c1ba97c(uVar3 & 0xfffffffc);
    iVar6 = *(int *)(unaff_r7 + 8);
    bVar2 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 3);
    *(byte *)(*(int *)(unaff_r7 + 0x14) + 3) =
         bVar2 & 3 | (byte)((((uint)bVar2 << 0x1a) >> 0x1c) << 2);
    *puVar13 = unaff_d8;
    if (iVar6 == 6) {
      piVar14 = *(int **)(unaff_r7 + 4);
      *(int **)(unaff_r7 + 0xc) = piVar12;
      piVar4 = (int *)0x6;
      goto LAB_0c1f8b44;
    }
    *(int *)(iVar8 + *(int *)(unaff_r7 + 0xc) * 8) = (int)uVar16;
    *(int *)((int)puVar13 + 4) = iVar6;
  }
  *(uint *)(unaff_r7 + 0x18) = uVar3 | 0x10;
  piVar4 = *(int **)(iVar8 + iVar10 * 8);
  if (piVar4 != (int *)0x0) {
    *piVar4 = *piVar4 + 1;
    *(int **)(unaff_r7 + 0x28) = piVar4;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
  }
  piVar4 = *(int **)((int)puVar13 + 4);
  if (piVar4 == (int *)0x0) {
LAB_0c1f8bfa:
    uVar3 = *(uint *)(unaff_r7 + 0x18) & 0x10;
  }
  else {
    *piVar4 = *piVar4 + 1;
    *(int **)(unaff_r7 + 0x30) = piVar4;
    uVar3 = *(uint *)(unaff_r7 + 0x18) & 0x10;
    *(undefined4 *)(unaff_r7 + 0x34) = 0xffffffff;
  }
LAB_0c1f89f2:
  if (uVar3 == 0) {
LAB_0c1f89c6:
    piVar14 = (int *)0x0;
    *(undefined4 *)(unaff_r7 + 8) = 3;
  }
  else {
    if (*(int *)(unaff_r7 + 0x70) == 0) {
      piVar14 = *(int **)(unaff_r7 + 0x28);
      uVar3 = *(uint *)(unaff_r7 + 0x2c);
      *(uint *)(unaff_r7 + 8) = uVar3;
    }
    else {
      piVar14 = *(int **)(unaff_r7 + 0x30);
      uVar3 = *(uint *)(unaff_r7 + 0x34);
      *(uint *)(unaff_r7 + 8) = uVar3;
    }
    if (0xfffffff4 < uVar3) {
      *piVar14 = *piVar14 + 1;
    }
  }
  FUN_0c1b8b74();
  *(int *)(unaff_r7 + 0xc) = (int)(uVar15 >> 0x20);
  piVar4 = extraout_r1;
LAB_0c1f8b44:
  piVar12 = (int *)uVar15;
  if (0xd3 < (int)unaff_r9) {
    piVar4 = *(int **)(*(int *)(*(int *)(unaff_r8 + 0x10) + 0x38) + unaff_r9 * 4);
    iVar9 = *piVar4;
    *piVar4 = iVar9 + -1;
    if (iVar9 + -1 < 1) {
      FUN_0c1b3ab0();
      piVar4 = extraout_r1_01;
    }
  }
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0xc)) &&
     (iVar9 = *piVar12, *piVar12 = iVar9 + -1, iVar9 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10),piVar4,piVar12,(int)(uVar15 >> 0x20));
  }
  return CONCAT44(*(undefined4 *)(unaff_r7 + 8),piVar14);
}


