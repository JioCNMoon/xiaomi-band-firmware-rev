// FUN_0c68c050 @ 0xc68c050  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c689988) */
/* WARNING: Removing unreachable block (ram,0x0c68998c) */
/* WARNING: Removing unreachable block (ram,0x0c689994) */
/* WARNING: Removing unreachable block (ram,0x0c6899a2) */
/* WARNING: Removing unreachable block (ram,0x0c6899a6) */
/* WARNING: Removing unreachable block (ram,0x0c6899b6) */
/* WARNING: Removing unreachable block (ram,0x0c6899bc) */
/* WARNING: Removing unreachable block (ram,0x0c6899c2) */
/* WARNING: Removing unreachable block (ram,0x0c6899c4) */
/* WARNING: Removing unreachable block (ram,0x0c6899f6) */
/* WARNING: Removing unreachable block (ram,0x0c689a20) */
/* WARNING: Removing unreachable block (ram,0x0c689a58) */
/* WARNING: Removing unreachable block (ram,0x0c689a60) */
/* WARNING: Removing unreachable block (ram,0x0c6899c8) */
/* WARNING: Removing unreachable block (ram,0x0c6899ca) */
/* WARNING: Removing unreachable block (ram,0x0c689a28) */

int FUN_0c68c050(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  char *pcVar6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined1 unaff_r9;
  bool bVar7;
  
  do {
    uVar4 = 0x2f;
LAB_0c68be56:
    iVar3 = *(int *)(unaff_r4 + 0x14);
    pcVar6 = (char *)(*(int *)(unaff_r4 + 0xc) + 2);
    if (*(int *)(unaff_r4 + 0x18) <= iVar3) {
      *(char **)(unaff_r4 + 0xc) = pcVar6;
      return 0;
    }
    iVar2 = *(int *)(unaff_r4 + 0x10);
    unaff_r5 = unaff_r5 + -2;
    iVar5 = iVar2 + iVar3 * 0x14;
    *(undefined4 *)(iVar5 + 4) = unaff_r8;
    *(undefined4 *)(iVar5 + 8) = unaff_r8;
    *(int *)(unaff_r4 + 0x14) = iVar3 + 1;
    *(undefined1 *)(iVar2 + iVar3 * 0x14) = unaff_r9;
    *(undefined4 *)(iVar5 + 0xc) = uVar4;
    *(char **)(unaff_r4 + 0xc) = pcVar6;
    while( true ) {
      bVar7 = unaff_r7 != 0;
      unaff_r7 = iVar5;
      if ((bVar7) && (unaff_r7 = FUN_0c689980(), unaff_r7 == 0)) {
        return 0;
      }
      if (unaff_r5 < 1) {
        if ((unaff_r7 != 0) &&
           (iVar3 = *(int *)(unaff_r4 + 0x14), iVar3 < *(int *)(unaff_r4 + 0x18))) {
          iVar5 = *(int *)(unaff_r4 + 0x10);
          iVar2 = iVar5 + iVar3 * 0x14;
          *(undefined4 *)(iVar2 + 4) = 0;
          *(undefined4 *)(iVar2 + 8) = 0;
          *(int *)(unaff_r4 + 0x14) = iVar3 + 1;
          *(undefined1 *)(iVar5 + iVar3 * 0x14) = 0x40;
          *(int *)(iVar2 + 0xc) = unaff_r7;
          *(undefined4 *)(iVar2 + 0x10) = 0;
          return iVar2;
        }
        return 0;
      }
      if (*pcVar6 == '\0') {
        return 0;
      }
      if (*pcVar6 == '$') break;
      pcVar6 = pcVar6 + -1;
      iVar3 = 0;
      do {
        pcVar6 = pcVar6 + 1;
        if ((*pcVar6 == '\0') || (*pcVar6 == '$')) break;
        iVar3 = iVar3 + 1;
      } while (iVar3 != unaff_r5);
      iVar5 = FUN_0c689a78();
      unaff_r5 = unaff_r5 - iVar3;
      pcVar6 = (char *)(*(int *)(unaff_r4 + 0xc) + iVar3);
      *(char **)(unaff_r4 + 0xc) = pcVar6;
      if (iVar5 == 0) {
        return 0;
      }
    }
    cVar1 = pcVar6[1];
  } while (cVar1 == 'S');
  if (cVar1 == '_') {
    uVar4 = 0x2e;
  }
  else {
    if (cVar1 != '$') {
      return 0;
    }
    uVar4 = 0x24;
  }
  goto LAB_0c68be56;
}


