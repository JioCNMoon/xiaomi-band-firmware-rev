// FUN_0c68bde4 @ 0xc68bde4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c689a20) */
/* WARNING: Removing unreachable block (ram,0x0c6899c4) */
/* WARNING: Removing unreachable block (ram,0x0c6899f6) */
/* WARNING: Removing unreachable block (ram,0x0c68998c) */
/* WARNING: Removing unreachable block (ram,0x0c689994) */
/* WARNING: Removing unreachable block (ram,0x0c6899b6) */
/* WARNING: Removing unreachable block (ram,0x0c6899bc) */
/* WARNING: Removing unreachable block (ram,0x0c6899c2) */
/* WARNING: Removing unreachable block (ram,0x0c689a02) */
/* WARNING: Removing unreachable block (ram,0x0c689a06) */
/* WARNING: Removing unreachable block (ram,0x0c689a0a) */
/* WARNING: Removing unreachable block (ram,0x0c689a58) */
/* WARNING: Removing unreachable block (ram,0x0c689a60) */
/* WARNING: Removing unreachable block (ram,0x0c689a64) */
/* WARNING: Removing unreachable block (ram,0x0c6899c8) */
/* WARNING: Removing unreachable block (ram,0x0c6899ca) */
/* WARNING: Removing unreachable block (ram,0x0c689a28) */

int FUN_0c68bde4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  
  if ((param_2 == 0x47) || (param_2 == 0x54)) {
    iVar2 = FUN_0c68bc00();
  }
  else {
    iVar2 = trans_view_type_first();
  }
  if ((iVar2 != 0) && (iVar3 = *(int *)(unaff_r4 + 0x14), iVar3 < *(int *)(unaff_r4 + 0x18))) {
    iVar4 = *(int *)(unaff_r4 + 0x10);
    iVar1 = iVar4 + iVar3 * 0x14;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(int *)(unaff_r4 + 0x14) = iVar3 + 1;
    *(undefined1 *)(iVar4 + iVar3 * 0x14) = 0x17;
    *(int *)(iVar1 + 0xc) = iVar2;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    return iVar1;
  }
  return 0;
}


