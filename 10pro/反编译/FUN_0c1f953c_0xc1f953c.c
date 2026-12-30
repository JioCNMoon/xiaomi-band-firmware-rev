// FUN_0c1f953c @ 0xc1f953c  (thumb)

ulonglong FUN_0c1f953c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar14;
  int unaff_r10;
  int *piVar15;
  undefined2 unaff_r11;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  
code_r0x0c1f953c:
  *(int *)(unaff_r7 + 0x20) = param_1;
  *(char *)(param_4 + param_2 + 0x10) = (char)unaff_r11;
  piVar15 = unaff_r6;
LAB_0c1f943e:
  unaff_r6 = piVar15 + 2;
  iVar11 = *unaff_r6;
  if (*(int *)(unaff_r7 + 0x2c) != 0) {
LAB_0c1f951e:
    iVar11 = *(int *)(unaff_r7 + 0x18);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x1c);
LAB_0c1f9522:
    (**(code **)(*(int *)(iVar11 + 0x10) + 4))(*(int *)(iVar11 + 0x10) + 0x10,uVar4);
    return 0x600000000;
  }
  if (piVar15[3] == -7) {
    uVar13 = *(uint *)(iVar11 + 4) & 0x7fffffff;
    if (uVar13 == 0) goto LAB_0c1f9492;
    if (*(char *)(iVar11 + 7) < '\0') {
      iVar11 = FUN_0c1d21a4(unaff_r7 + 0x18,iVar11,0,uVar13);
      goto joined_r0x0c1f95c2;
    }
    iVar5 = *(int *)(unaff_r7 + 0x20);
    iVar9 = uVar13 + iVar5;
    if (*(int *)(unaff_r7 + 0x24) < iVar9) {
      iVar5 = FUN_0c1d20bc(unaff_r7 + 0x18,iVar9,0);
      if (iVar5 != 0) goto LAB_0c1f951e;
      iVar5 = *(int *)(unaff_r7 + 0x20);
      iVar1 = *(int *)(unaff_r7 + 0x1c);
      iVar9 = uVar13 + iVar5;
      if (*(int *)(unaff_r7 + 0x28) == 0) goto LAB_0c1f9562;
LAB_0c1f9476:
      puVar6 = (ushort *)(iVar1 + (iVar5 + 7) * 2);
      pbVar12 = (byte *)(iVar11 + 0x10);
      do {
        puVar6 = puVar6 + 1;
        *puVar6 = (ushort)*pbVar12;
        pbVar12 = pbVar12 + 1;
      } while (puVar6 != (ushort *)(iVar1 + 0xe + iVar9 * 2));
    }
    else {
      iVar1 = *(int *)(unaff_r7 + 0x1c);
      if (*(int *)(unaff_r7 + 0x28) != 0) goto LAB_0c1f9476;
LAB_0c1f9562:
      *(int *)(unaff_r7 + 0x14) = iVar9;
      func_0x0c4c8db0(iVar1 + iVar5 + 0x10,iVar11 + 0x10,uVar13);
      iVar9 = *(int *)(unaff_r7 + 0x14);
    }
    *(int *)(unaff_r7 + 0x20) = iVar9;
  }
  else {
    iVar9 = *(int *)(unaff_r7 + 0x18);
    uVar16 = FUN_0c1bdc28(iVar9,param_2,iVar11);
    iVar5 = (int)(uVar16 >> 0x20);
    iVar11 = (int)uVar16;
    if (iVar5 == 6) {
      iVar11 = *(int *)(iVar9 + 0x10);
      pcVar8 = *(code **)(iVar11 + 4);
      *(int *)(unaff_r7 + 0x14) = iVar9;
      (*pcVar8)(iVar11 + 0x10,*(undefined4 *)(unaff_r7 + 0x1c));
      iVar11 = *(int *)(unaff_r7 + 0x14);
      uVar4 = 0;
      goto LAB_0c1f9522;
    }
    uVar13 = *(uint *)(iVar11 + 4);
    *(int *)(unaff_r7 + 0x14) = iVar11;
    iVar11 = FUN_0c1d22f4(unaff_r7 + 0x18,iVar11,0,uVar13 & 0x7fffffff);
    if (0xfffffff4ffffffff < uVar16) {
      piVar15 = *(int **)(unaff_r7 + 0x14);
      iVar9 = *(int *)(unaff_r7 + 0x18);
      iVar1 = *piVar15;
      *piVar15 = iVar1 + -1;
      if (iVar1 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(iVar9 + 0x10),piVar15,piVar15,iVar5);
      }
    }
joined_r0x0c1f95c2:
    if (iVar11 != 0) goto LAB_0c1f951e;
  }
LAB_0c1f9492:
  unaff_r8 = unaff_r8 + 1;
  if (unaff_r10 == unaff_r8) {
    iVar1 = *(int *)(unaff_r7 + 8);
    iVar9 = *(int *)(unaff_r7 + 0xc);
    iVar5 = *(int *)(unaff_r7 + 0x20);
    iVar11 = iVar5 + 5;
    if (*(int *)(unaff_r7 + 0x24) < iVar11) {
      uVar18 = FUN_0c1d20bc(unaff_r7 + 0x18,iVar11,0);
      iVar11 = (int)((ulonglong)uVar18 >> 0x20);
      if ((int)uVar18 == 0) {
        iVar5 = *(int *)(unaff_r7 + 0x20);
        iVar11 = iVar5 + 5;
        goto LAB_0c1f9600;
      }
    }
    else {
LAB_0c1f9600:
      iVar7 = *(int *)(unaff_r7 + 0x1c);
      *(int *)(unaff_r7 + 0x20) = iVar11;
      if (*(int *)(unaff_r7 + 0x28) == 0) {
        iVar11 = 0x2cb3ba60;
        *(undefined4 *)(iVar7 + iVar5 + 0x10) = uRam2cb3ba60;
        *(undefined1 *)(iVar7 + iVar5 + 0x10 + 4) = uRam2cb3ba64;
      }
      else {
        *(undefined4 *)(iVar7 + (iVar5 + 8) * 2) = 0x29000a;
        iVar11 = iVar7 + (iVar5 + 8) * 2;
        *(undefined4 *)(iVar11 + 4) = 0x7b0020;
        *(undefined2 *)(iVar7 + (iVar5 + 0xc) * 2) = 10;
      }
    }
    if ((-1 < unaff_r10) &&
       (puVar10 = (undefined4 *)(*(int *)(unaff_r7 + 0x5c) + unaff_r10 * 8),
       iVar11 = FUN_0c1d250c(unaff_r7 + 0x18,iVar11,*puVar10,puVar10[1]), iVar11 != 0))
    goto LAB_0c1f951e;
    iVar11 = *(int *)(unaff_r7 + 0x20);
    iVar5 = iVar11 + 3;
    if (*(int *)(unaff_r7 + 0x24) < iVar5) {
      iVar11 = FUN_0c1d20bc(unaff_r7 + 0x18,iVar5,0);
      if (iVar11 == 0) {
        iVar11 = *(int *)(unaff_r7 + 0x20);
        iVar2 = *(int *)(unaff_r7 + 0x28);
        iVar7 = *(int *)(unaff_r7 + 0x1c);
        *(int *)(unaff_r7 + 0x20) = iVar11 + 3;
        goto joined_r0x0c1f9888;
      }
    }
    else {
      iVar2 = *(int *)(unaff_r7 + 0x28);
      iVar7 = *(int *)(unaff_r7 + 0x1c);
      *(int *)(unaff_r7 + 0x20) = iVar5;
joined_r0x0c1f9888:
      if (iVar2 == 0) {
        *(undefined2 *)(iVar7 + iVar11 + 0x10) = uRam2cb3ba68;
        *(undefined1 *)(iVar7 + iVar11 + 0x10 + 2) = uRam2cb3ba6a;
      }
      else {
        *(undefined4 *)(iVar7 + (iVar11 + 8) * 2) = 0x7d000a;
        *(undefined2 *)(iVar7 + (iVar11 + 10) * 2) = 0x29;
      }
    }
    uVar16 = FUN_0c1b636c(unaff_r7 + 0x18);
    iVar11 = (int)(uVar16 >> 0x20);
    piVar15 = (int *)uVar16;
    if (iVar11 == 6) {
      return 0x600000000;
    }
    uVar17 = FUN_0c1d4804(iVar9,iVar11,*(undefined4 *)(iVar9 + 0xc0),*(undefined4 *)(iVar9 + 0xc4));
    iVar5 = (int)(uVar17 >> 0x20);
    piVar3 = (int *)uVar17;
    if ((0xfffffff4ffffffff < uVar16) && (iVar7 = *piVar15, *piVar15 = iVar7 + -1, iVar7 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(iVar9 + 0x10),iVar5,piVar15,iVar11);
    }
    if (iVar5 == 6) {
      return 0x600000000;
    }
    iVar11 = *(int *)(unaff_r7 + 0x10);
    if (iVar11 == 3) {
      return uVar17;
    }
    uVar16 = FUN_0c1c7794(iVar9,iVar11,*(undefined4 *)(unaff_r7 + 4),iVar11);
    iVar11 = (int)(uVar16 >> 0x20);
    uVar18 = CONCAT44(iVar11,iVar9);
    piVar15 = (int *)uVar16;
    if (iVar11 == 6) goto LAB_0c1f9754;
    if (iVar11 == -1) {
LAB_0c1f972a:
      piVar15 = (int *)uVar16;
      uVar18 = FUN_0c1f9154(iVar9,1,piVar3,iVar5);
      iVar11 = *piVar15;
      *piVar15 = iVar11 + -1;
      if (iVar11 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(iVar9 + 0x10),(int)((ulonglong)uVar18 >> 0x20),piVar15,
                     (int)(uVar16 >> 0x20));
        uVar18 = CONCAT44(extraout_r1_00,(int)uVar18);
      }
    }
    else {
      if ((uVar16 < 0xfffffff500000000) || (iVar7 = *piVar15, *piVar15 = iVar7 + -1, 0 < iVar7 + -1)
         ) {
        if (*(int *)(unaff_r7 + 0x10) == -1) goto FUN_0c1f9838;
LAB_0c1f9702:
        iVar11 = (int)((ulonglong)uVar18 >> 0x20);
        iVar7 = (int)uVar18;
        if ((int)uVar18 == 0) goto LAB_0c1f9754;
      }
      else {
        FUN_0c1b81e0(*(undefined4 *)(iVar9 + 0x10),iVar11,piVar15,iVar11);
        iVar7 = iVar9;
        iVar11 = extraout_r1;
        if (*(int *)(unaff_r7 + 0x10) == -1) {
FUN_0c1f9838:
          uVar18 = activity_service_boot_ready
                             (iVar9,iVar11,*(undefined4 *)(unaff_r7 + 4),0xffffffff);
          goto LAB_0c1f9702;
        }
      }
      uVar13 = (uint)*(ushort *)(iVar1 * 2 + 0x2cce9444);
      uVar14 = *(uint *)(*(int *)(iVar7 + 0x28) + uVar13 * 8 + 4);
      piVar15 = *(int **)(*(int *)(iVar7 + 0x28) + uVar13 * 8);
      uVar16 = CONCAT44(uVar14,piVar15);
      if (0xfffffff4 < uVar14) {
        *piVar15 = *piVar15 + 1;
        goto LAB_0c1f972a;
      }
      uVar18 = FUN_0c1f9154(iVar9,1,piVar3,iVar5);
    }
    iVar11 = (int)((ulonglong)uVar18 >> 0x20);
    if (-1 < (int)uVar18) {
      return uVar17;
    }
LAB_0c1f9754:
    if (uVar17 < 0xfffffff500000000) {
      return 0x600000000;
    }
    iVar1 = *piVar3;
    *piVar3 = iVar1 + -1;
    if (0 < iVar1 + -1) {
      return 0x600000000;
    }
    FUN_0c1b81e0(*(undefined4 *)(iVar9 + 0x10),iVar11,piVar3,iVar5);
    return 0x600000000;
  }
  param_2 = *(int *)(unaff_r7 + 0x20);
  piVar15 = unaff_r6;
  if (*(int *)(unaff_r7 + 0x24) <= param_2) goto LAB_0c1f9774;
  goto LAB_0c1f94a6;
LAB_0c1f9774:
  uVar18 = FUN_0c1d20bc(unaff_r7 + 0x18,param_2 + 1,0x2c);
  param_2 = (int)((ulonglong)uVar18 >> 0x20);
  if ((int)uVar18 == 0) {
    param_2 = *(int *)(unaff_r7 + 0x20);
LAB_0c1f94a6:
    param_4 = *(int *)(unaff_r7 + 0x1c);
    param_1 = param_2 + 1;
    if (*(int *)(unaff_r7 + 0x28) != 0) {
      param_2 = param_2 + 8;
      *(int *)(unaff_r7 + 0x20) = param_1;
      *(undefined2 *)(param_4 + param_2 * 2) = unaff_r11;
      goto LAB_0c1f943e;
    }
    goto code_r0x0c1f953c;
  }
  goto LAB_0c1f943e;
}


