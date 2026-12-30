// FUN_0c00eb14 @ 0xc00eb14  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c00626a) */
/* WARNING: Removing unreachable block (ram,0x0c00628c) */
/* WARNING: Removing unreachable block (ram,0x0c0062a6) */
/* WARNING: Removing unreachable block (ram,0x0c0062ac) */
/* WARNING: Removing unreachable block (ram,0x0c0062c6) */

void FUN_0c00eb14(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  uint *puVar7;
  char *pcVar8;
  uint unaff_r6;
  int unaff_r7;
  int iVar9;
  uint unaff_r8;
  uint unaff_r9;
  undefined1 unaff_r10;
  int iVar10;
  char in_ZR;
  longlong lVar11;
  uint in_stack_00000020;
  
  if ((in_ZR == '\0') || (unaff_r6 < param_4 || param_4 - unaff_r6 < (uint)(unaff_r8 <= param_3))) {
    if ((unaff_r6 - unaff_r7 != (uint)(unaff_r8 < unaff_r9) ||
         (unaff_r6 - unaff_r7) - (uint)(unaff_r8 < unaff_r9) < (uint)(0x6f < unaff_r8 - unaff_r9))
       && ((*(int *)(unaff_r4 + 0x990) == 0 && *(int *)(unaff_r4 + 0x994) == 0 &&
           (*(undefined1 *)(unaff_r4 + 0x10) = 1, *(int *)(unaff_r4 + 0x28) != 0)))) {
      func_0x0c0295c4(2,0x2009ef00,0x200a02b6,(int)cRam2cd5489a);
      get_color_index();
      *(undefined1 *)(*(int *)(unaff_r4 + 0x14) + 0x4f4) = 0;
    }
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x10) = 1;
    if (*(int *)(unaff_r4 + 0x28) != 0) {
      func_0x0c0295c4(2,0x2009ef00,0x200a029a,(int)cRam2cd5489a);
      get_color_index();
      *(undefined1 *)(*(int *)(unaff_r4 + 0x14) + 0x4f4) = unaff_r10;
    }
  }
  if (1 < *(byte *)(unaff_r4 + 0x97e) - 2) {
    return;
  }
  iVar9 = (int)cRam2cd5489a;
  iVar4 = func_0x0c029344();
  func_0x0c0295c4(2,0x2009ef00,0x200a02d3,iVar9);
  *(undefined1 *)(unaff_r4 + 0xe) = 1;
  if (*(int *)(unaff_r4 + 0xe40) != 0) {
    *(undefined1 *)(*(int *)(unaff_r4 + 0xe40) + 0x26) = 1;
    iVar10 = *(int *)(unaff_r4 + 0xe40);
    if (*(int *)(iVar10 + 0x40) == 0 && *(int *)(iVar10 + 0x44) == 0) {
      if ((*(int *)(iVar10 + 0x48) == 0 && *(int *)(iVar10 + 0x4c) == 0) ||
         (*(ushort *)(iVar10 + 0x77a) < 2)) goto LAB_0c00e830;
      iVar5 = func_0x0c029344(*(int *)(iVar10 + 0x48),*(int *)(iVar10 + 0x4c),1000,0);
      uVar6 = (iVar4 - iVar5 & 0xffffU) / 0x1e;
      *(undefined4 *)(iVar10 + 0x48) = 0;
      *(undefined4 *)(iVar10 + 0x4c) = 0;
      *(char *)(*(int *)(unaff_r4 + 0xe40) + 0x2a) =
           *(char *)(*(int *)(unaff_r4 + 0xe40) + 0x2a) + (char)uVar6;
    }
    else {
      iVar5 = func_0x0c029344(*(int *)(iVar10 + 0x40),*(int *)(iVar10 + 0x44),1000,0);
      uVar6 = (iVar4 - iVar5 & 0xffffU) / 0x1e;
      *(undefined4 *)(iVar10 + 0x40) = 0;
      *(undefined4 *)(iVar10 + 0x44) = 0;
      *(char *)(*(int *)(unaff_r4 + 0xe40) + 0x29) =
           *(char *)(*(int *)(unaff_r4 + 0xe40) + 0x29) + (char)uVar6;
    }
    if (uVar6 != 0) {
      func_0x0c0295c4(2,0x2009ef00,0x200a02f8,iVar9);
    }
  }
LAB_0c00e830:
  if (*(char *)(unaff_r4 + 0x97e) == '\x03') {
    if ((*(char *)(unaff_r4 + 0x10) == '\0') &&
       (lVar11 = func_0x0c029344(*(undefined4 *)(unaff_r4 + 0x988),*(undefined4 *)(unaff_r4 + 0x98c)
                                 ,0xf8475800,0xd),
       lVar11 = (lVar11 - *(longlong *)(unaff_r4 + 0x998)) + -0x3d,
       uVar6 = (uint)((ulonglong)lVar11 >> 0x20), uVar6 == 0 && (0x31 < (uint)lVar11) <= uVar6)) {
      *(undefined1 *)(unaff_r4 + 0x10) = 1;
      if (*(int *)(unaff_r4 + 0x28) != 0) {
        func_0x0c0295c4(2,0x2009ef00,0x200a031e,iVar9);
        get_color_index();
        *(undefined1 *)(*(int *)(unaff_r4 + 0x14) + 0x4f4) = 0;
      }
    }
    else {
      *(undefined1 *)(unaff_r4 + 0x10) = 0;
    }
    *(undefined1 *)(unaff_r4 + 0xf) = 0;
  }
  else {
    if (*(char *)(unaff_r4 + 0xf) != '\0') {
      return;
    }
    if (*(char *)(unaff_r4 + 0x10) == '\0') {
      uVar6 = *(uint *)(unaff_r4 + 0x998);
      if ((uVar6 != 0 || *(int *)(unaff_r4 + 0x99c) != 0) &&
         (uVar2 = unaff_r6 - *(int *)(unaff_r4 + 0x99c),
         uVar2 == in_stack_00000020 < uVar6 &&
         (uint)(0x6f < in_stack_00000020 - uVar6) <= uVar2 - (in_stack_00000020 < uVar6))) {
        func_0x0c0295c4(2,0x2009ef00,0x200a033c,iVar9);
        *(undefined1 *)(unaff_r4 + 0xf) = 1;
        return;
      }
    }
    *(undefined1 *)(unaff_r4 + 0x10) = 0;
  }
  bVar3 = false;
  pcVar8 = (char *)(unaff_r4 + 0x328);
  puVar7 = (uint *)(unaff_r4 + 0x90);
  do {
    puVar1 = puVar7 + 2;
    if (*(uint *)(unaff_r4 + 100) <= puVar7[3] &&
        (uint)(*puVar1 <= *(uint *)(unaff_r4 + 0x60)) <= *(uint *)(unaff_r4 + 100) - puVar7[3]) {
      FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),0);
      if (!bVar3) {
        FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),0xc,1);
        FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),0xd,1);
        FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),0x12,1);
      }
      if (*pcVar8 != '\0') {
        FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),10,0);
      }
      if (pcVar8[0x8c] != '\0') {
        FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),0xb,0);
      }
      uVar6 = puVar7[3];
      *(uint *)(unaff_r4 + 0x60) = *puVar1;
      *(uint *)(unaff_r4 + 100) = uVar6;
      FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),9);
      bVar3 = true;
    }
    pcVar8 = pcVar8 + 1;
    puVar7 = puVar1;
  } while (puVar1 != (uint *)(unaff_r4 + 0xa8));
  return;
}


