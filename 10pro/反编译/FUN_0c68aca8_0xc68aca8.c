// FUN_0c68aca8 @ 0xc68aca8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c689988) */
/* WARNING: Removing unreachable block (ram,0x0c68998c) */
/* WARNING: Removing unreachable block (ram,0x0c689994) */
/* WARNING: Removing unreachable block (ram,0x0c6899c4) */
/* WARNING: Removing unreachable block (ram,0x0c6899f6) */
/* WARNING: Removing unreachable block (ram,0x0c689a06) */
/* WARNING: Removing unreachable block (ram,0x0c689a0a) */
/* WARNING: Removing unreachable block (ram,0x0c689a58) */
/* WARNING: Removing unreachable block (ram,0x0c689a60) */
/* WARNING: Removing unreachable block (ram,0x0c689a64) */
/* WARNING: Removing unreachable block (ram,0x0c6899a2) */
/* WARNING: Removing unreachable block (ram,0x0c6899a6) */
/* WARNING: Removing unreachable block (ram,0x0c6899b6) */
/* WARNING: Removing unreachable block (ram,0x0c6899bc) */
/* WARNING: Removing unreachable block (ram,0x0c6899c2) */
/* WARNING: Removing unreachable block (ram,0x0c6899c8) */
/* WARNING: Removing unreachable block (ram,0x0c6899ca) */
/* WARNING: Removing unreachable block (ram,0x0c689a1a) */
/* WARNING: Removing unreachable block (ram,0x0c689a1e) */
/* WARNING: Removing unreachable block (ram,0x0c6899cc) */
/* WARNING: Removing unreachable block (ram,0x0c6899d4) */
/* WARNING: Removing unreachable block (ram,0x0c6899fe) */

undefined4 FUN_0c68aca8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iStack_14;
  
  piVar3 = &iStack_14;
  iStack_14 = 0;
  while (iVar2 = FUN_0c68ac08(param_1,param_2), iVar2 != 0) {
    *piVar3 = iVar2;
    piVar3 = (int *)(iVar2 + 0x10);
  }
  if (iStack_14 != 0) {
    uVar1 = FUN_0c749a1a();
    return uVar1;
  }
  return 0;
}


