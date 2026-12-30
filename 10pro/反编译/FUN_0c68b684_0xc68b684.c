// FUN_0c68b684 @ 0xc68b684  (thumb)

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

int FUN_0c68b684(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iStack_1c;
  
  iStack_1c = 0;
  if (**(byte **)(param_1 + 0xc) == param_2) {
    *(byte **)(param_1 + 0xc) = *(byte **)(param_1 + 0xc) + 1;
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 < *(int *)(param_1 + 0x18)) {
      iVar3 = *(int *)(param_1 + 0x10);
      iVar1 = iVar3 + iVar2 * 0x14;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      *(int *)(param_1 + 0x14) = iVar2 + 1;
      *(undefined1 *)(iVar3 + iVar2 * 0x14) = 0x2e;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      return iVar1;
    }
    return 0;
  }
  piVar4 = &iStack_1c;
  while( true ) {
    uVar5 = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = 1;
    iVar2 = FUN_0c68b18c(param_1);
    *(undefined4 *)(param_1 + 0x30) = uVar5;
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_0c689980(param_1,0x2e,iVar2,0);
    *piVar4 = iVar2;
    piVar4 = (int *)(iVar2 + 0x10);
    if (iVar2 == 0) break;
    if (**(byte **)(param_1 + 0xc) == param_2) {
      *(byte **)(param_1 + 0xc) = *(byte **)(param_1 + 0xc) + 1;
      return iStack_1c;
    }
  }
  return 0;
}


