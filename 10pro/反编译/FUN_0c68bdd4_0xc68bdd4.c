// FUN_0c68bdd4 @ 0xc68bdd4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c689a20) */
/* WARNING: Removing unreachable block (ram,0x0c6899c4) */
/* WARNING: Removing unreachable block (ram,0x0c6899f6) */
/* WARNING: Removing unreachable block (ram,0x0c68998c) */
/* WARNING: Removing unreachable block (ram,0x0c689994) */
/* WARNING: Removing unreachable block (ram,0x0c689b02) */
/* WARNING: Removing unreachable block (ram,0x0c689b04) */
/* WARNING: Removing unreachable block (ram,0x0c689b0c) */
/* WARNING: Removing unreachable block (ram,0x0c689b0e) */
/* WARNING: Removing unreachable block (ram,0x0c689b10) */
/* WARNING: Removing unreachable block (ram,0x0c689ae4) */
/* WARNING: Removing unreachable block (ram,0x0c689b12) */
/* WARNING: Removing unreachable block (ram,0x0c689aea) */
/* WARNING: Removing unreachable block (ram,0x0c6899b6) */
/* WARNING: Removing unreachable block (ram,0x0c6899bc) */
/* WARNING: Removing unreachable block (ram,0x0c6899c2) */
/* WARNING: Removing unreachable block (ram,0x0c689a02) */
/* WARNING: Removing unreachable block (ram,0x0c689a06) */
/* WARNING: Removing unreachable block (ram,0x0c689a0a) */
/* WARNING: Removing unreachable block (ram,0x0c689a58) */
/* WARNING: Removing unreachable block (ram,0x0c6899c8) */
/* WARNING: Removing unreachable block (ram,0x0c6899ca) */
/* WARNING: Removing unreachable block (ram,0x0c689a60) */
/* WARNING: Removing unreachable block (ram,0x0c689a64) */
/* WARNING: Removing unreachable block (ram,0x0c689a28) */

int FUN_0c68bdd4(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r5;
  int unaff_r6;
  
  uVar2 = FUN_0c689abc();
  *(undefined4 *)(unaff_r5 + 0xc) = uVar2;
  if ((unaff_r6 != 0) && (iVar3 = *(int *)(unaff_r4 + 0x14), iVar3 < *(int *)(unaff_r4 + 0x18))) {
    iVar4 = *(int *)(unaff_r4 + 0x10);
    iVar1 = iVar4 + iVar3 * 0x14;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(int *)(unaff_r4 + 0x14) = iVar3 + 1;
    *(undefined1 *)(iVar4 + iVar3 * 0x14) = 0x16;
    *(int *)(iVar1 + 0xc) = unaff_r6;
    *(int *)(iVar1 + 0x10) = unaff_r5;
    return iVar1;
  }
  return 0;
}


