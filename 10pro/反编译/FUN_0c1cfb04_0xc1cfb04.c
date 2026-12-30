// FUN_0c1cfb04 @ 0xc1cfb04  (thumb)

/* WARNING: Instruction at (ram,0x0c1cfd5a) overlaps instruction at (ram,0x0c1cfd58)
    */

uint FUN_0c1cfb04(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  char cVar1;
  sbyte sVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  undefined4 extraout_r1;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint unaff_r4;
  int iVar11;
  undefined4 unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  int unaff_r10;
  undefined4 uVar12;
  longlong lVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  undefined4 in_stack_00000200;
  
  sVar2 = *(sbyte *)(param_4 + unaff_r6 + -0x15);
  uVar7 = *(uint *)(unaff_r4 + 4);
  if (uVar7 < 0xfffffff5) {
    if (uVar7 + 0xb < 0x12) {
      if (3 < (int)uVar7) {
        if (uVar7 != 6) goto LAB_0c1cfc0a;
        return 0;
      }
      goto LAB_0c1cfb18;
    }
LAB_0c1cfbba:
    iVar11 = uVar7 + 0x7ff8000c;
    iVar3 = FUN_0c67e3e0(param_3,iVar11,param_3,iVar11);
    if (iVar3 == 0) {
      iVar3 = FUN_0c67e390(param_3,iVar11,0,0xc3e00000);
      if ((iVar3 != 0) || (iVar3 = FUN_0c67e3cc(param_3,iVar11,0,0x43e00000), iVar3 != 0))
      goto LAB_0c1cfbf8;
      uVar15 = _fusion_center_update_device(param_3,iVar11);
      goto LAB_0c1cfb22;
    }
    uVar15 = 0;
  }
  else {
    *param_3 = *param_3 + 1;
LAB_0c1cfb18:
    while ((int)uVar7 < 0) {
LAB_0c1cfc0a:
      do {
        lVar13 = FUN_0c1c4fdc();
        uVar7 = (uint)((ulonglong)lVar13 >> 0x20);
        param_3 = (int *)lVar13;
        if (uVar7 == 6) {
          return 0;
        }
        if (0x11 < uVar7 + 0xb) goto LAB_0c1cfbba;
      } while (0x3ffffffff < lVar13);
    }
    uVar15 = (ulonglong)(int)param_3;
LAB_0c1cfb22:
    if (0x1fffffffffffff < uVar15) {
LAB_0c1cfbf8:
      FUN_0c1cf28c();
      return 0;
    }
  }
  uVar5 = (uint)uVar15;
  unaff_r7[3] = 0;
  piVar6 = *(int **)(unaff_r4 + 8);
  uVar7 = *(uint *)(unaff_r4 + 0xc);
  uVar14 = *(undefined8 *)(unaff_r4 + 8);
  if (unaff_r6 < 0x1c) {
    if (0xfffffff4 < uVar7) {
      *piVar6 = *piVar6 + 1;
    }
    iVar3 = FUN_0c1c5414();
    if (iVar3 != 0) {
      return 0;
    }
LAB_0c1cfb4a:
    uVar7 = 0;
    uVar8 = unaff_r7[0xe];
    unaff_r7[1] = 0;
  }
  else {
    if (uVar7 < 0xfffffff5) {
      if (2 < uVar7) {
        if (uVar7 + 0xb < 0x12) goto LAB_0c1cfc70;
        goto LAB_0c1cfc32;
      }
      uVar14 = FUN_0c67ddd8(piVar6);
    }
    else {
      *piVar6 = *piVar6 + 1;
LAB_0c1cfc70:
      uVar14 = FUN_0c1c4fdc();
      iVar3 = (int)((ulonglong)uVar14 >> 0x20);
      if (iVar3 == 6) {
        return 0;
      }
      if (iVar3 + 0xbU < 0x12) {
        if (iVar3 != 0) goto LAB_0c1cfd34;
        uVar14 = FUN_0c67ddd8();
      }
      else {
LAB_0c1cfc32:
        uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20) + 0x7ff8000c,(int)uVar14);
      }
    }
    uVar8 = (uint)((ulonglong)uVar14 >> 0x20);
    uVar7 = (uint)uVar14;
    if (unaff_r6 == 0x1c) {
      uVar7 = FUN_0c67e49c(uVar7,uVar8);
      unaff_r7[3] = uVar7;
      goto LAB_0c1cfb4a;
    }
    unaff_r7[1] = uVar8;
    uVar8 = unaff_r7[0xe];
  }
  if ((int)uVar8 < 3) {
    iVar3 = 0;
    iVar11 = *(int *)(*(int *)(unaff_r10 + 0xc) + 0x20);
    cVar1 = *(char *)(iVar11 + 4);
  }
  else {
    if (0xfffffff4 < *(uint *)(unaff_r4 + 0x14)) {
      **(int **)(unaff_r4 + 0x10) = **(int **)(unaff_r4 + 0x10) + 1;
    }
    *unaff_r7 = uVar7;
    iVar3 = FUN_0c1b9610();
    uVar7 = *unaff_r7;
    iVar11 = *(int *)(*(int *)(unaff_r10 + 0xc) + 0x20);
    cVar1 = *(char *)(iVar11 + 4);
  }
  if (cVar1 != '\0') {
    uVar7 = ActResBP();
    return uVar7;
  }
  uVar8 = 1 << sVar2;
  if ((uint)(uVar8 + uVar5 <= *(uint *)(unaff_r10 + 0x14)) <=
      -((int)(uVar15 >> 0x20) + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar5))) {
    uVar7 = FUN_0c1cf28c();
    return uVar7;
  }
  iVar11 = *(int *)(iVar11 + 8);
  iVar9 = *(int *)(unaff_r10 + 0x10) + uVar5;
  uVar14 = CONCAT44(iVar9,iVar11);
  unaff_r4 = iVar11 + iVar9;
  switch(unaff_r6) {
  case 0x16:
  case 0x17:
    *(char *)(iVar11 + iVar9) = (char)unaff_r7[3];
    return 0;
  case 0x18:
  case 0x19:
    uVar4 = (ushort)unaff_r7[3];
    if (iVar3 != 1) {
      uVar4 = (ushort)((uVar4 & 0xff) << 8) | uVar4 >> 8;
    }
    *(ushort *)(iVar11 + iVar9) = uVar4;
    return 0;
  case 0x1a:
  case 0x1b:
  case 0x1c:
    uVar7 = unaff_r7[3];
    if (iVar3 != 1) {
      uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
              uVar7 >> 0x18;
    }
    *(uint *)(iVar11 + iVar9) = uVar7;
    return 0;
  case 0x1d:
    if (iVar3 != 1) {
      uVar5 = unaff_r7[1];
      unaff_r7[1] = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                    uVar7 >> 0x18;
      uVar7 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
    }
    *(uint *)(iVar11 + iVar9) = uVar7;
    *(uint *)(unaff_r4 + 4) = unaff_r7[1];
    return 0;
  }
LAB_0c1cfd34:
  uVar12 = 0xc1cfd39;
  heapcheck();
  puVar10 = (undefined4 *)((ulonglong)uVar14 >> 0x20);
  *puVar10 = unaff_r5;
  puVar10[1] = in_stack_00000200;
  puVar10[2] = unaff_r7;
  uVar7 = ~unaff_r4;
  if ((uVar7 == 0) || (register0x00000054 = (BADSPACEBASE *)&stack0x00000170, unaff_r4 != 0)) {
    *(undefined4 **)((int)register0x00000054 + -4) = puVar10 + 3;
    *(int *)((int)register0x00000054 + -8) = (int)uVar14;
    *(undefined4 *)((int)register0x00000054 + -0xc) = extraout_r1;
    *(undefined4 *)((int)register0x00000054 + -0x10) = uVar12;
    *(uint **)((int)register0x00000054 + -0x14) = unaff_r7;
    *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    uVar7 = FUN_0c1c9b20(uVar7,6,*(undefined4 *)((int)register0x00000054 + -0xc));
  }
  return uVar7;
}


