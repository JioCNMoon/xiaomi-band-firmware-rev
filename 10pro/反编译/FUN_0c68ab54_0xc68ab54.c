// FUN_0c68ab54 @ 0xc68ab54  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c689a20) */
/* WARNING: Removing unreachable block (ram,0x0c6899c4) */
/* WARNING: Removing unreachable block (ram,0x0c6899f6) */
/* WARNING: Removing unreachable block (ram,0x0c6899a2) */
/* WARNING: Removing unreachable block (ram,0x0c6899a6) */
/* WARNING: Removing unreachable block (ram,0x0c6899b6) */
/* WARNING: Removing unreachable block (ram,0x0c6899bc) */
/* WARNING: Removing unreachable block (ram,0x0c6899c2) */
/* WARNING: Removing unreachable block (ram,0x0c689a02) */
/* WARNING: Removing unreachable block (ram,0x0c689a06) */
/* WARNING: Removing unreachable block (ram,0x0c689a0a) */
/* WARNING: Removing unreachable block (ram,0x0c689a1a) */
/* WARNING: Removing unreachable block (ram,0x0c689a1e) */
/* WARNING: Removing unreachable block (ram,0x0c689a58) */
/* WARNING: Removing unreachable block (ram,0x0c689a60) */
/* WARNING: Removing unreachable block (ram,0x0c689a64) */
/* WARNING: Removing unreachable block (ram,0x0c6899c8) */
/* WARNING: Removing unreachable block (ram,0x0c6899ca) */
/* WARNING: Removing unreachable block (ram,0x0c689a28) */

int FUN_0c68ab54(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (**(char **)(param_1 + 0xc) == 'J') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
  }
  else if (param_2 == 0) {
    iVar3 = FUN_0c68aacc(param_1);
    iVar2 = 0;
    goto joined_r0x0c68ab74;
  }
  iVar2 = FUN_0c68a32c(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = FUN_0c68aacc(param_1);
joined_r0x0c68ab74:
  if (iVar3 == 0) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x18) <= iVar4) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x10);
  iVar1 = iVar5 + iVar4 * 0x14;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(int *)(param_1 + 0x14) = iVar4 + 1;
  *(undefined1 *)(iVar5 + iVar4 * 0x14) = 0x29;
  *(int *)(iVar1 + 0xc) = iVar2;
  *(int *)(iVar1 + 0x10) = iVar3;
  return iVar1;
}


