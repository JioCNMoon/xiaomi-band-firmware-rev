// FUN_0c1b23c0 @ 0xc1b23c0  (thumb)

void FUN_0c1b23c0(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint unaff_r4;
  uint uVar9;
  uint unaff_r5;
  undefined8 *puVar10;
  int iVar11;
  uint unaff_r6;
  uint uVar12;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined8 *puVar13;
  uint unaff_r9;
  undefined4 unaff_r10;
  undefined8 *puVar14;
  uint unaff_r11;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined4 in_lr;
  uint uVar17;
  bool bVar18;
  char cVar19;
  undefined8 uVar20;
  
  uVar20 = CONCAT44(param_2,param_1);
  while( true ) {
    uVar5 = param_3;
    uVar6 = (uint)((ulonglong)uVar20 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(uint *)((int)register0x00000054 + -8) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r9;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x20) = unaff_r5;
    *(uint *)((int)register0x00000054 + -0x24) = unaff_r4;
    cVar19 = *(char *)(uVar6 + 5);
    *(int *)((int)register0x00000054 + -0x3c) = (int)uVar20;
    unaff_r4 = *(uint *)(uVar6 + 8);
    if ((cVar19 < '\0') && ((unaff_r4 - 1 & unaff_r4) != 0)) {
      uVar9 = unaff_r4 | unaff_r4 >> 1;
      uVar9 = uVar9 | uVar9 >> 2;
      uVar9 = uVar9 | uVar9 >> 4;
      uVar9 = uVar9 | uVar9 >> 8;
      unaff_r4 = (uVar9 | uVar9 >> 0x10) + 1;
      *(uint *)(uVar6 + 8) = unaff_r4;
      *(byte *)(uVar6 + 5) = *(byte *)(uVar6 + 5) & 0x7f;
    }
    else {
      *(uint *)(uVar6 + 8) = unaff_r4;
      *(byte *)(uVar6 + 5) = *(byte *)(uVar6 + 5) & 0x7f;
    }
    if (param_4 == 0) {
      puVar14 = (undefined8 *)0x2cd76160;
      puVar13 = (undefined8 *)0x0;
      uVar9 = 0;
      goto LAB_0c1b23fa;
    }
    unaff_r11 = FUN_0c1acd5c();
    cVar19 = SBORROW4(unaff_r11,0x1e);
    if (((int)unaff_r11 < 0x1f) &&
       (uVar9 = 1 << (unaff_r11 & 0xff), cVar19 = SBORROW4(uVar9,0xaaaaaaa), uVar9 < 0xaaaaaab))
    break;
    uVar7 = *(undefined4 *)((int)register0x00000054 + -0x3c);
    do {
      in_lr = 0xc1b265b;
      uVar20 = FUN_0c1a6134(uVar7,0x2cbbd7f8);
      iVar2 = (int)((ulonglong)uVar20 >> 0x20);
      uVar7 = (undefined4)uVar20;
    } while (cVar19 == '\0');
    *(undefined4 *)(unaff_r4 + 0x14) = uVar7;
    *(undefined4 *)((int)register0x00000054 + -0x54) =
         (undefined1 *)((int)register0x00000054 + -0x50);
    param_4 = *(int *)(iVar2 + 0x14);
    if (param_4 != 0) {
      param_4 = 1 << *(sbyte *)(iVar2 + 7);
    }
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x54);
    param_3 = unaff_r5 >> 10;
    unaff_r6 = uVar6;
    unaff_r9 = uVar5;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x50);
  }
  iVar2 = 0x18 << (unaff_r11 & 0xff);
  puVar14 = (undefined8 *)FUN_0c1acb30(*(undefined4 *)((int)register0x00000054 + -0x3c),iVar2,0);
  puVar13 = puVar14;
  do {
    *(undefined4 *)((int)puVar13 + 0xc) = 0;
    *(undefined2 *)(puVar13 + 1) = 0x10;
    puVar13 = puVar13 + 3;
  } while (puVar13 != (undefined8 *)((int)puVar14 + iVar2));
  uVar9 = unaff_r11 & 0xff;
LAB_0c1b23fa:
  if (uVar5 < unaff_r4) {
    uVar17 = unaff_r4 + (-1 - uVar5);
    puVar10 = (undefined8 *)(uVar5 + 1);
    bVar1 = *(byte *)(uVar6 + 7);
    iVar4 = *(int *)(uVar6 + 0xc);
    *(undefined4 *)((int)register0x00000054 + -0x44) = *(undefined4 *)(uVar6 + 0x10);
    uVar7 = *(undefined4 *)(uVar6 + 0x14);
    *(char *)(uVar6 + 7) = (char)uVar9;
    *(undefined8 **)(uVar6 + 0x10) = puVar14;
    puVar14 = (undefined8 *)(uVar17 + uVar5 + 2);
    *(uint *)((int)register0x00000054 + -0x4c) = unaff_r4;
    *(uint *)((int)register0x00000054 + -0x48) = (uint)bVar1;
    *(uint *)(uVar6 + 8) = uVar5;
    *(undefined8 **)(uVar6 + 0x14) = puVar13;
    uVar12 = 0;
    *(undefined4 *)((int)register0x00000054 + -0x40) = uVar7;
    uVar9 = (uint)((undefined8 *)0xfffffffe < puVar10) + (uint)CARRY4(uVar17,uVar5 + 2);
    iVar2 = iVar4;
    unaff_r4 = uVar6;
    goto LAB_0c1b251a;
  }
  iVar4 = *(int *)(uVar6 + 0xc);
  uVar12 = uVar6;
LAB_0c1b2400:
  puVar10 = (undefined8 *)(unaff_r4 * 0x10);
  iVar2 = FUN_0c1aca6c(*(undefined4 *)((int)register0x00000054 + -0x3c),iVar4,puVar10,uVar5 << 4);
  if (iVar2 == 0) {
    if (uVar5 != 0) {
      if (puVar13 != (undefined8 *)0x0) {
        FUN_0c1aca54(*(undefined4 *)((int)register0x00000054 + -0x3c),puVar14,0x18 << uVar9);
      }
      FUN_0c1a6450(*(undefined4 *)((int)register0x00000054 + -0x3c),4);
      do {
        *(undefined1 *)((int)register0x00000054 + -0x30) = 3;
        *(undefined8 **)((int)register0x00000054 + -0x38) = puVar10;
        *(uint *)((int)register0x00000054 + -0x34) = uVar12;
        uVar20 = FUN_0c1b204c(*(undefined4 *)((int)register0x00000054 + -0x3c),unaff_r4,
                              (undefined1 *)((int)register0x00000054 + -0x38));
        do {
          *(undefined8 *)uVar20 = *puVar13;
          bVar18 = (undefined8 *)0xfffffffe < puVar10;
          puVar10 = (undefined8 *)((int)puVar10 + 1);
          uVar12 = uVar12 + bVar18;
          *(undefined1 *)((undefined8 *)uVar20 + 1) = *(undefined1 *)(puVar13 + 1);
          iVar4 = *(int *)(unaff_r4 + 0xc);
          iVar2 = (int)((ulonglong)uVar20 >> 0x20);
          uVar6 = unaff_r4;
          if (uVar9 == uVar12 && puVar14 == puVar10) {
LAB_0c1b2558:
            uVar16 = *(undefined4 *)((int)register0x00000054 + -0x48);
            unaff_r4 = *(uint *)((int)register0x00000054 + -0x4c);
            puVar14 = *(undefined8 **)(uVar6 + 0x10);
            *(undefined4 *)(uVar6 + 0x10) = *(undefined4 *)((int)register0x00000054 + -0x44);
            uVar7 = *(undefined4 *)((int)register0x00000054 + -0x40);
            uVar9 = (uint)*(byte *)(uVar6 + 7);
            puVar13 = *(undefined8 **)(uVar6 + 0x14);
            *(uint *)(uVar6 + 8) = unaff_r4;
            *(char *)(uVar6 + 7) = (char)uVar16;
            *(undefined4 *)(uVar6 + 0x14) = uVar7;
            uVar12 = uVar6;
            goto LAB_0c1b2400;
          }
LAB_0c1b251a:
          while (iVar11 = iVar4 + (int)puVar10 * 0x10, puVar13 = (undefined8 *)(iVar11 - 0x10),
                (*(byte *)(iVar11 + -8) & 0xf) == 0) {
            bVar18 = (undefined8 *)0xfffffffe < puVar10;
            puVar10 = (undefined8 *)((int)puVar10 + 1);
            uVar12 = uVar12 + bVar18;
            uVar6 = unaff_r4;
            if (uVar9 == uVar12 && puVar14 == puVar10) goto LAB_0c1b2558;
          }
          uVar20 = FUN_0c1b1e40(unaff_r4,iVar2,puVar10,uVar12);
        } while (*(char *)((int)uVar20 + 8) != ' ');
      } while( true );
    }
    uVar6 = (uint)*(byte *)(uVar12 + 7);
    *(undefined4 *)(uVar12 + 8) = 0;
    *(undefined4 *)(uVar12 + 0xc) = 0;
    *(char *)(uVar12 + 7) = (char)uVar9;
    puVar15 = *(undefined4 **)(uVar12 + 0x10);
    *(undefined8 **)(uVar12 + 0x10) = puVar14;
    iVar4 = *(int *)(uVar12 + 0x14);
    *(undefined8 **)(uVar12 + 0x14) = puVar13;
  }
  else {
    uVar6 = (uint)*(byte *)(uVar12 + 7);
    *(uint *)(uVar12 + 8) = uVar5;
    *(int *)(uVar12 + 0xc) = iVar2;
    *(char *)(uVar12 + 7) = (char)uVar9;
    puVar15 = *(undefined4 **)(uVar12 + 0x10);
    *(undefined8 **)(uVar12 + 0x10) = puVar14;
    iVar4 = *(int *)(uVar12 + 0x14);
    *(undefined8 **)(uVar12 + 0x14) = puVar13;
    if (unaff_r4 < uVar5) {
      uVar9 = unaff_r4 + 1;
      *(undefined1 *)((int)puVar10 + iVar2 + 8) = 0x10;
      if (uVar9 < uVar5) {
        do {
          iVar2 = uVar9 * 0x10;
          uVar9 = uVar9 + 1;
          *(undefined1 *)(*(int *)(uVar12 + 0xc) + iVar2 + 8) = 0x10;
        } while (uVar5 != uVar9);
      }
    }
  }
  iVar2 = 1 << uVar6;
  if (0 < iVar2) {
    iVar11 = 0;
    puVar8 = puVar15;
    do {
      while ((*(byte *)(puVar8 + 2) & 0xf) == 0) {
        iVar11 = iVar11 + 1;
        puVar8 = puVar8 + 6;
        if (iVar2 == iVar11) goto LAB_0c1b24aa;
      }
      uVar7 = puVar8[5];
      *(undefined4 *)((int)register0x00000054 + -0x38) = puVar8[4];
      *(undefined4 *)((int)register0x00000054 + -0x34) = uVar7;
      *(undefined1 *)((int)register0x00000054 + -0x30) = *(undefined1 *)((int)puVar8 + 9);
      puVar3 = (undefined4 *)FUN_0c1b1fa4(uVar12,(undefined1 *)((int)register0x00000054 + -0x38));
      if (*(char *)(puVar3 + 2) == ' ') {
        puVar3 = (undefined4 *)
                 FUN_0c1b204c(*(undefined4 *)((int)register0x00000054 + -0x3c),uVar12,
                              (undefined1 *)((int)register0x00000054 + -0x38));
      }
      uVar7 = puVar8[1];
      *puVar3 = *puVar8;
      puVar3[1] = uVar7;
      iVar11 = iVar11 + 1;
      *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(puVar8 + 2);
      puVar8 = puVar8 + 6;
    } while (iVar2 != iVar11);
  }
LAB_0c1b24aa:
  if (iVar4 == 0) {
    return;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -0x18);
  *(undefined4 *)((int)register0x00000054 + -0xc) = *(undefined4 *)((int)register0x00000054 + -0x1c)
  ;
  *(undefined4 *)((int)register0x00000054 + -0x10) =
       *(undefined4 *)((int)register0x00000054 + -0x20);
  *(uint *)((int)register0x00000054 + -0x14) = *(uint *)((int)register0x00000054 + -0x24);
  *(uint *)((int)register0x00000054 + -0x18) = uVar6;
  puVar8 = *(undefined4 **)(*(int *)((int)register0x00000054 + -0x3c) + 0x10);
  (*(code *)*puVar8)(puVar8[1],puVar15,0x18 << uVar6,0);
  puVar8[3] = puVar8[3] - (0x18 << uVar6);
  return;
}


