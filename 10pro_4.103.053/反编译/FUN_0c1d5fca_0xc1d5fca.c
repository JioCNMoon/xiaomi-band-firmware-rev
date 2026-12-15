// FUN_0c1d5fca @ 0xc1d5fca  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c54becc) */

int FUN_0c1d5fca(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  char cVar6;
  undefined4 uVar7;
  int unaff_r5;
  undefined4 uVar8;
  undefined4 uVar9;
  int unaff_r6;
  undefined4 uVar10;
  int unaff_r7;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  
  cVar1 = *(char *)(unaff_r5 + 8);
  cVar6 = cVar1;
  if (cVar1 != '\0') {
    cVar6 = '\x01';
  }
  *(char *)(unaff_r6 + 0x11) = cVar1;
  uVar13 = *(undefined4 *)(unaff_r7 + 0x60);
  uVar15 = *(undefined4 *)(unaff_r7 + 100);
  uVar16 = *(undefined4 *)(unaff_r7 + 0x68);
  *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x6c);
  *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x5c);
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x58);
  *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x50);
  puVar17 = (undefined4 *)(unaff_r7 + 0x58);
  *puVar17 = *(undefined4 *)(unaff_r7 + 0x4c);
  uVar8 = 0x2cbbcec4;
  if (cVar6 != '\0') {
    uVar8 = 0x2cbbcebc;
  }
  iVar3 = FUN_0ca3ffd0();
  if (iVar3 != 0) {
    iVar3 = FUN_0ca40044(0x2cbca1e0,uVar8,1);
    if (-1 < iVar3) {
      return iVar3;
    }
    piVar5 = (int *)FUN_0ca40254();
    return -*piVar5;
  }
  uVar4 = func_0x0c5975d8(uVar8);
  uVar7 = *puVar17;
  uVar9 = *(undefined4 *)(unaff_r7 + 0x5c);
  uVar10 = *(undefined4 *)(unaff_r7 + 0x60);
  uVar11 = *(undefined4 *)(unaff_r7 + 100);
  uVar12 = *(undefined4 *)(unaff_r7 + 0x68);
  *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x6c);
  *(undefined4 *)(unaff_r7 + 0x68) = uVar16;
  *(undefined4 *)(unaff_r7 + 100) = uVar15;
  *(undefined4 *)(unaff_r7 + 0x60) = uVar13;
  *(undefined4 *)(unaff_r7 + 0x5c) = uVar12;
  *puVar17 = uVar11;
  *(undefined4 *)(unaff_r7 + 0x54) = uVar10;
  *(undefined4 *)(unaff_r7 + 0x50) = uVar9;
  *(undefined4 *)(unaff_r7 + 0x4c) = uVar7;
  *(undefined4 *)(unaff_r7 + -0x68) = 0;
  *(undefined4 *)(unaff_r7 + -100) = uVar8;
  iVar3 = func_0x0c5975d8();
  uVar14 = iVar3 + 1;
  if ((uVar14 < 0x80) && (uVar4 < 0xfe)) {
LAB_0c54bdca:
    while( true ) {
      func_0x0c595e30(unaff_r7 + -0x28,0x2cdbc134,0x6e);
      iVar2 = FUN_0ca21698(1,0x80001,0);
      if (-1 < iVar2) break;
      piVar5 = (int *)FUN_0ca40254();
      iVar3 = *piVar5;
joined_r0x0c54be5a:
      iVar2 = -iVar3;
      if (iVar2 != -2) {
        if (0 < iVar3) {
          return iVar2;
        }
        goto LAB_0c54bdf2;
      }
      FUN_0ca545cc(1000);
    }
    iVar3 = FUN_0ca5cb7c(iVar2,unaff_r7 + -0x28,0x6e);
    if (iVar3 < 0) {
      piVar5 = (int *)FUN_0ca40254();
      iVar3 = *piVar5;
      FUN_0ca2661c(iVar2);
      goto joined_r0x0c54be5a;
    }
LAB_0c54bdf2:
    *(int *)(unaff_r7 + -0x5c) = unaff_r7 + -0x60;
    *(undefined1 *)(unaff_r7 + -0x60) = 0x53;
    *(undefined4 *)(unaff_r7 + -0x4c) = *(undefined4 *)(unaff_r7 + -100);
    *(uint *)(unaff_r7 + -0x48) = uVar4 + 1;
    *(int *)(unaff_r7 + -0x3c) = unaff_r7 + -0x5c;
    *(undefined4 *)(unaff_r7 + -0x58) = 3;
    *(undefined4 *)(unaff_r7 + -0x38) = 3;
    *(undefined4 *)(unaff_r7 + -0x54) = 0x2cbca1e0;
    *(uint *)(unaff_r7 + -0x50) = uVar14;
    *(undefined4 *)(unaff_r7 + -0x34) = 0;
    *(undefined4 *)(unaff_r7 + -0x30) = 0;
    *(char *)(unaff_r7 + -0x5f) = (char)uVar14;
    *(char *)(unaff_r7 + -0x5e) = (char)(uVar4 + 1);
    *(undefined4 *)(unaff_r7 + -0x44) = 0;
    *(undefined4 *)(unaff_r7 + -0x40) = 0;
    *(undefined4 *)(unaff_r7 + -0x2c) = 0;
    iVar3 = FUN_0ca5d2b0(iVar2,unaff_r7 + -0x44);
    if (iVar3 < 0) {
      if ((*(int *)(unaff_r7 + -0x68) == 0) || (piVar5 = (int *)FUN_0ca40254(), *piVar5 != 0x68))
      goto LAB_0c54be88;
      FUN_0ca2661c(iVar2);
      goto LAB_0c54bdca;
    }
    if (*(int *)(unaff_r7 + -0x68) != 0) goto LAB_0c54be92;
    iVar3 = FUN_0ca5ce20(iVar2,unaff_r7 + -0x28,4);
    if (3 < iVar3) {
      iVar3 = *(int *)(unaff_r7 + -0x28);
      goto LAB_0c54be92;
    }
    if (-1 < iVar3) {
      iVar3 = -0x16;
      goto LAB_0c54be92;
    }
LAB_0c54be88:
    piVar5 = (int *)FUN_0ca40254();
    iVar3 = -*piVar5;
LAB_0c54be92:
    FUN_0ca2661c(iVar2);
  }
  else {
    iVar3 = -7;
  }
  return iVar3;
}


