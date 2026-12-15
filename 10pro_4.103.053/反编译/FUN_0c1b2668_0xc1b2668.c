// FUN_0c1b2668 @ 0xc1b2668  (thumb)

void FUN_0c1b2668(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint unaff_r4;
  undefined8 *puVar9;
  int iVar10;
  uint unaff_r5;
  uint uVar11;
  uint unaff_r6;
  undefined1 *unaff_r7;
  undefined4 uVar12;
  undefined8 *puVar13;
  undefined4 unaff_r8;
  uint unaff_r9;
  undefined8 *puVar14;
  undefined4 unaff_r10;
  undefined4 *puVar15;
  uint unaff_r11;
  undefined4 uVar16;
  uint uVar17;
  undefined4 in_lr;
  bool bVar18;
  char cVar19;
  undefined8 uVar20;
  
  uVar20 = CONCAT44(param_2,param_1);
  while( true ) {
    uVar4 = param_3;
    uVar5 = (uint)((ulonglong)uVar20 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_r7;
    iVar6 = *(int *)(uVar5 + 0x14);
    if (iVar6 != 0) {
      iVar6 = 1 << *(sbyte *)(uVar5 + 7);
    }
    uVar12 = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(uint *)((int)register0x00000054 + -8) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r9;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -0x18) = uVar12;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x20) = unaff_r5;
    *(uint *)((int)register0x00000054 + -0x24) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x50);
    cVar19 = *(char *)(uVar5 + 5);
    *(int *)((int)register0x00000054 + -0x3c) = (int)uVar20;
    unaff_r4 = *(uint *)(uVar5 + 8);
    if ((cVar19 < '\0') && ((unaff_r4 - 1 & unaff_r4) != 0)) {
      uVar8 = unaff_r4 | unaff_r4 >> 1;
      uVar8 = uVar8 | uVar8 >> 2;
      uVar8 = uVar8 | uVar8 >> 4;
      uVar8 = uVar8 | uVar8 >> 8;
      unaff_r4 = (uVar8 | uVar8 >> 0x10) + 1;
      *(uint *)(uVar5 + 8) = unaff_r4;
      *(byte *)(uVar5 + 5) = *(byte *)(uVar5 + 5) & 0x7f;
    }
    else {
      *(uint *)(uVar5 + 8) = unaff_r4;
      *(byte *)(uVar5 + 5) = *(byte *)(uVar5 + 5) & 0x7f;
    }
    if (iVar6 == 0) {
      puVar14 = (undefined8 *)0x2cd76160;
      puVar13 = (undefined8 *)0x0;
      uVar8 = 0;
      goto LAB_0c1b23fa;
    }
    unaff_r11 = FUN_0c1acd5c();
    cVar19 = SBORROW4(unaff_r11,0x1e);
    if (((int)unaff_r11 < 0x1f) &&
       (uVar8 = 1 << (unaff_r11 & 0xff), cVar19 = SBORROW4(uVar8,0xaaaaaaa), uVar8 < 0xaaaaaab))
    break;
    uVar12 = *(undefined4 *)((int)register0x00000054 + -0x3c);
    do {
      in_lr = 0xc1b265b;
      uVar20 = FUN_0c1a6134(uVar12,0x2cbbd7f8);
      uVar12 = (undefined4)uVar20;
    } while (cVar19 == '\0');
    *(undefined4 *)(unaff_r4 + 0x14) = uVar12;
    param_3 = unaff_r5 >> 10;
    unaff_r6 = uVar5;
    unaff_r9 = uVar4;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x50);
  }
  iVar6 = 0x18 << (unaff_r11 & 0xff);
  puVar14 = (undefined8 *)FUN_0c1acb30(*(undefined4 *)((int)register0x00000054 + -0x3c),iVar6,0);
  puVar13 = puVar14;
  do {
    *(undefined4 *)((int)puVar13 + 0xc) = 0;
    *(undefined2 *)(puVar13 + 1) = 0x10;
    puVar13 = puVar13 + 3;
  } while (puVar13 != (undefined8 *)((int)puVar14 + iVar6));
  uVar8 = unaff_r11 & 0xff;
LAB_0c1b23fa:
  if (uVar4 < unaff_r4) {
    uVar17 = unaff_r4 + (-1 - uVar4);
    puVar9 = (undefined8 *)(uVar4 + 1);
    bVar1 = *(byte *)(uVar5 + 7);
    iVar3 = *(int *)(uVar5 + 0xc);
    *(undefined4 *)((int)register0x00000054 + -0x44) = *(undefined4 *)(uVar5 + 0x10);
    uVar12 = *(undefined4 *)(uVar5 + 0x14);
    *(char *)(uVar5 + 7) = (char)uVar8;
    *(undefined8 **)(uVar5 + 0x10) = puVar14;
    puVar14 = (undefined8 *)(uVar17 + uVar4 + 2);
    *(uint *)((int)register0x00000054 + -0x4c) = unaff_r4;
    *(uint *)((int)register0x00000054 + -0x48) = (uint)bVar1;
    *(uint *)(uVar5 + 8) = uVar4;
    *(undefined8 **)(uVar5 + 0x14) = puVar13;
    uVar11 = 0;
    *(undefined4 *)((int)register0x00000054 + -0x40) = uVar12;
    uVar8 = (uint)((undefined8 *)0xfffffffe < puVar9) + (uint)CARRY4(uVar17,uVar4 + 2);
    iVar6 = iVar3;
    unaff_r4 = uVar5;
    goto LAB_0c1b251a;
  }
  iVar3 = *(int *)(uVar5 + 0xc);
  uVar11 = uVar5;
LAB_0c1b2400:
  puVar9 = (undefined8 *)(unaff_r4 * 0x10);
  iVar6 = FUN_0c1aca6c(*(undefined4 *)((int)register0x00000054 + -0x3c),iVar3,puVar9,uVar4 << 4);
  if (iVar6 == 0) {
    if (uVar4 != 0) {
      if (puVar13 != (undefined8 *)0x0) {
        FUN_0c1aca54(*(undefined4 *)((int)register0x00000054 + -0x3c),puVar14,0x18 << uVar8);
      }
      FUN_0c1a6450(*(undefined4 *)((int)register0x00000054 + -0x3c),4);
      do {
        *(undefined1 *)((int)register0x00000054 + -0x30) = 3;
        *(undefined8 **)((int)register0x00000054 + -0x38) = puVar9;
        *(uint *)((int)register0x00000054 + -0x34) = uVar11;
        uVar20 = FUN_0c1b204c(*(undefined4 *)((int)register0x00000054 + -0x3c),unaff_r4,
                              (undefined1 *)((int)register0x00000054 + -0x38));
        do {
          *(undefined8 *)uVar20 = *puVar13;
          bVar18 = (undefined8 *)0xfffffffe < puVar9;
          puVar9 = (undefined8 *)((int)puVar9 + 1);
          uVar11 = uVar11 + bVar18;
          *(undefined1 *)((undefined8 *)uVar20 + 1) = *(undefined1 *)(puVar13 + 1);
          iVar3 = *(int *)(unaff_r4 + 0xc);
          iVar6 = (int)((ulonglong)uVar20 >> 0x20);
          uVar5 = unaff_r4;
          if (uVar8 == uVar11 && puVar14 == puVar9) {
LAB_0c1b2558:
            uVar16 = *(undefined4 *)((int)register0x00000054 + -0x48);
            unaff_r4 = *(uint *)((int)register0x00000054 + -0x4c);
            puVar14 = *(undefined8 **)(uVar5 + 0x10);
            *(undefined4 *)(uVar5 + 0x10) = *(undefined4 *)((int)register0x00000054 + -0x44);
            uVar12 = *(undefined4 *)((int)register0x00000054 + -0x40);
            uVar8 = (uint)*(byte *)(uVar5 + 7);
            puVar13 = *(undefined8 **)(uVar5 + 0x14);
            *(uint *)(uVar5 + 8) = unaff_r4;
            *(char *)(uVar5 + 7) = (char)uVar16;
            *(undefined4 *)(uVar5 + 0x14) = uVar12;
            uVar11 = uVar5;
            goto LAB_0c1b2400;
          }
LAB_0c1b251a:
          while (iVar10 = iVar3 + (int)puVar9 * 0x10, puVar13 = (undefined8 *)(iVar10 - 0x10),
                (*(byte *)(iVar10 + -8) & 0xf) == 0) {
            bVar18 = (undefined8 *)0xfffffffe < puVar9;
            puVar9 = (undefined8 *)((int)puVar9 + 1);
            uVar11 = uVar11 + bVar18;
            uVar5 = unaff_r4;
            if (uVar8 == uVar11 && puVar14 == puVar9) goto LAB_0c1b2558;
          }
          uVar20 = FUN_0c1b1e40(unaff_r4,iVar6,puVar9,uVar11);
        } while (*(char *)((int)uVar20 + 8) != ' ');
      } while( true );
    }
    uVar5 = (uint)*(byte *)(uVar11 + 7);
    *(undefined4 *)(uVar11 + 8) = 0;
    *(undefined4 *)(uVar11 + 0xc) = 0;
    *(char *)(uVar11 + 7) = (char)uVar8;
    puVar15 = *(undefined4 **)(uVar11 + 0x10);
    *(undefined8 **)(uVar11 + 0x10) = puVar14;
    iVar3 = *(int *)(uVar11 + 0x14);
    *(undefined8 **)(uVar11 + 0x14) = puVar13;
  }
  else {
    uVar5 = (uint)*(byte *)(uVar11 + 7);
    *(uint *)(uVar11 + 8) = uVar4;
    *(int *)(uVar11 + 0xc) = iVar6;
    *(char *)(uVar11 + 7) = (char)uVar8;
    puVar15 = *(undefined4 **)(uVar11 + 0x10);
    *(undefined8 **)(uVar11 + 0x10) = puVar14;
    iVar3 = *(int *)(uVar11 + 0x14);
    *(undefined8 **)(uVar11 + 0x14) = puVar13;
    if (unaff_r4 < uVar4) {
      uVar8 = unaff_r4 + 1;
      *(undefined1 *)((int)puVar9 + iVar6 + 8) = 0x10;
      if (uVar8 < uVar4) {
        do {
          iVar6 = uVar8 * 0x10;
          uVar8 = uVar8 + 1;
          *(undefined1 *)(*(int *)(uVar11 + 0xc) + iVar6 + 8) = 0x10;
        } while (uVar4 != uVar8);
      }
    }
  }
  iVar6 = 1 << uVar5;
  if (0 < iVar6) {
    iVar10 = 0;
    puVar7 = puVar15;
    do {
      while ((*(byte *)(puVar7 + 2) & 0xf) == 0) {
        iVar10 = iVar10 + 1;
        puVar7 = puVar7 + 6;
        if (iVar6 == iVar10) goto LAB_0c1b24aa;
      }
      uVar12 = puVar7[5];
      *(undefined4 *)((int)register0x00000054 + -0x38) = puVar7[4];
      *(undefined4 *)((int)register0x00000054 + -0x34) = uVar12;
      *(undefined1 *)((int)register0x00000054 + -0x30) = *(undefined1 *)((int)puVar7 + 9);
      puVar2 = (undefined4 *)FUN_0c1b1fa4(uVar11,(undefined1 *)((int)register0x00000054 + -0x38));
      if (*(char *)(puVar2 + 2) == ' ') {
        puVar2 = (undefined4 *)
                 FUN_0c1b204c(*(undefined4 *)((int)register0x00000054 + -0x3c),uVar11,
                              (undefined1 *)((int)register0x00000054 + -0x38));
      }
      uVar12 = puVar7[1];
      *puVar2 = *puVar7;
      puVar2[1] = uVar12;
      iVar10 = iVar10 + 1;
      *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(puVar7 + 2);
      puVar7 = puVar7 + 6;
    } while (iVar6 != iVar10);
  }
LAB_0c1b24aa:
  if (iVar3 == 0) {
    return;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -0x18);
  *(undefined4 *)((int)register0x00000054 + -0xc) = *(undefined4 *)((int)register0x00000054 + -0x1c)
  ;
  *(undefined4 *)((int)register0x00000054 + -0x10) =
       *(undefined4 *)((int)register0x00000054 + -0x20);
  *(uint *)((int)register0x00000054 + -0x14) = *(uint *)((int)register0x00000054 + -0x24);
  *(uint *)((int)register0x00000054 + -0x18) = uVar5;
  puVar7 = *(undefined4 **)(*(int *)((int)register0x00000054 + -0x3c) + 0x10);
  (*(code *)*puVar7)(puVar7[1],puVar15,0x18 << uVar5,0);
  puVar7[3] = puVar7[3] - (0x18 << uVar5);
  return;
}


