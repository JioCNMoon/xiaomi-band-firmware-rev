// FUN_0c00eba0 @ 0xc00eba0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c00626a) */
/* WARNING: Removing unreachable block (ram,0x0c00628c) */
/* WARNING: Removing unreachable block (ram,0x0c0062a6) */
/* WARNING: Removing unreachable block (ram,0x0c0062ac) */
/* WARNING: Removing unreachable block (ram,0x0c0062c6) */

void FUN_0c00eba0(void)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  uint *puVar6;
  int unaff_r5;
  char *pcVar7;
  int unaff_r6;
  int unaff_r10;
  longlong lVar8;
  uint in_stack_00000020;
  
  if ((*(int *)(unaff_r10 + 0x48) != 0 || *(int *)(unaff_r10 + 0x4c) != 0) &&
     (1 < *(ushort *)(unaff_r10 + 0x77a))) {
    iVar4 = func_0x0c029344(*(int *)(unaff_r10 + 0x48),*(int *)(unaff_r10 + 0x4c),1000,0);
    uVar5 = (unaff_r5 - iVar4 & 0xffffU) / 0x1e;
    *(undefined4 *)(unaff_r10 + 0x48) = 0;
    *(undefined4 *)(unaff_r10 + 0x4c) = 0;
    *(char *)(*(int *)(unaff_r4 + 0xe40) + 0x2a) =
         *(char *)(*(int *)(unaff_r4 + 0xe40) + 0x2a) + (char)uVar5;
    if (uVar5 != 0) {
      func_0x0c0295c4(2,0x2009ef00,0x200a02f8);
    }
  }
  if (*(char *)(unaff_r4 + 0x97e) == '\x03') {
    if ((*(char *)(unaff_r4 + 0x10) == '\0') &&
       (lVar8 = func_0x0c029344(*(undefined4 *)(unaff_r4 + 0x988),*(undefined4 *)(unaff_r4 + 0x98c),
                                0xf8475800,0xd),
       lVar8 = (lVar8 - *(longlong *)(unaff_r4 + 0x998)) + -0x3d,
       uVar5 = (uint)((ulonglong)lVar8 >> 0x20), uVar5 == 0 && (0x31 < (uint)lVar8) <= uVar5)) {
      *(undefined1 *)(unaff_r4 + 0x10) = 1;
      if (*(int *)(unaff_r4 + 0x28) != 0) {
        func_0x0c0295c4(2,0x2009ef00,0x200a031e);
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
      uVar5 = *(uint *)(unaff_r4 + 0x998);
      if ((uVar5 != 0 || *(int *)(unaff_r4 + 0x99c) != 0) &&
         (uVar2 = unaff_r6 - *(int *)(unaff_r4 + 0x99c),
         uVar2 == in_stack_00000020 < uVar5 &&
         (uint)(0x6f < in_stack_00000020 - uVar5) <= uVar2 - (in_stack_00000020 < uVar5))) {
        func_0x0c0295c4(2,0x2009ef00,0x200a033c);
        *(undefined1 *)(unaff_r4 + 0xf) = 1;
        return;
      }
    }
    *(undefined1 *)(unaff_r4 + 0x10) = 0;
  }
  bVar3 = false;
  pcVar7 = (char *)(unaff_r4 + 0x328);
  puVar6 = (uint *)(unaff_r4 + 0x90);
  do {
    puVar1 = puVar6 + 2;
    if (*(uint *)(unaff_r4 + 100) <= puVar6[3] &&
        (uint)(*puVar1 <= *(uint *)(unaff_r4 + 0x60)) <= *(uint *)(unaff_r4 + 100) - puVar6[3]) {
      FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),0);
      if (!bVar3) {
        FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),0xc,1);
        FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),0xd,1);
        FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),0x12,1);
      }
      if (*pcVar7 != '\0') {
        FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),10,0);
      }
      if (pcVar7[0x8c] != '\0') {
        FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),0xb,0);
      }
      uVar5 = puVar6[3];
      *(uint *)(unaff_r4 + 0x60) = *puVar1;
      *(uint *)(unaff_r4 + 100) = uVar5;
      FUN_0c0103ac(*(undefined4 *)(unaff_r4 + 0x14),9);
      bVar3 = true;
    }
    pcVar7 = pcVar7 + 1;
    puVar6 = puVar1;
  } while (puVar1 != (uint *)(unaff_r4 + 0xa8));
  return;
}


