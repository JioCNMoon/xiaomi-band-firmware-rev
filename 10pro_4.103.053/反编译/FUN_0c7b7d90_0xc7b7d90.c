// FUN_0c7b7d90 @ 0xc7b7d90  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7a2874) */
/* WARNING: Removing unreachable block (ram,0x0c7a285c) */
/* WARNING: Removing unreachable block (ram,0x0c7a29ce) */
/* WARNING: Removing unreachable block (ram,0x0c7a29e2) */
/* WARNING: Removing unreachable block (ram,0x0c7a29d4) */
/* WARNING: Removing unreachable block (ram,0x0c7a29fa) */
/* WARNING: Removing unreachable block (ram,0x0c7a29da) */
/* WARNING: Removing unreachable block (ram,0x0c7a29e0) */
/* WARNING: Removing unreachable block (ram,0x0c7a2864) */
/* WARNING: Removing unreachable block (ram,0x0c7a283e) */
/* WARNING: Removing unreachable block (ram,0x0c7a296c) */
/* WARNING: Removing unreachable block (ram,0x0c7a2972) */
/* WARNING: Removing unreachable block (ram,0x0c7a2988) */
/* WARNING: Removing unreachable block (ram,0x0c7a298e) */
/* WARNING: Removing unreachable block (ram,0x0c7a2998) */
/* WARNING: Removing unreachable block (ram,0x0c7a299e) */
/* WARNING: Removing unreachable block (ram,0x0c7a29b0) */
/* WARNING: Removing unreachable block (ram,0x0c7a29a4) */
/* WARNING: Removing unreachable block (ram,0x0c7a29c6) */
/* WARNING: Removing unreachable block (ram,0x0c7a29cc) */
/* WARNING: Removing unreachable block (ram,0x0c7a29aa) */
/* WARNING: Removing unreachable block (ram,0x0c7a29ae) */
/* WARNING: Removing unreachable block (ram,0x0c7a2976) */
/* WARNING: Removing unreachable block (ram,0x0c7a297a) */

uint * FUN_0c7b7d90(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  bool bVar9;
  longlong lVar10;
  undefined8 uVar11;
  
  lVar10 = FUN_0c76ba24(2);
  iVar3 = (int)((ulonglong)lVar10 >> 0x20);
  if (lVar10 != 0) {
    uVar11 = FUN_0c76ba24(2);
    uVar2 = (uint)((ulonglong)uVar11 >> 0x20);
    bVar9 = 10 < (uint)uVar11;
    iVar3 = uVar2 - !bVar9;
    if (uVar2 == 0 && bVar9 <= uVar2) {
      return (uint *)0x0;
    }
  }
  lVar10 = FUN_0c76ba24(2,iVar3);
  if (((((lVar10 == 0x14) || (iVar3 = FUN_0c7b0cb0(), iVar3 == 0)) || (*(int *)(iVar3 + 4) == 0)) ||
      ((*(undefined4 **)(iVar3 + 0xc) == (undefined4 *)0x0 ||
       (iVar3 = func_0x0c595db0(**(undefined4 **)(iVar3 + 0xc)), iVar3 == 0)))) ||
     (piVar1 = *(int **)(iVar3 + 0x34), piVar1 == (int *)0x0)) {
    return (uint *)0x0;
  }
  if ((piVar1 != (int *)0x0) &&
     (puVar8 = (uint *)(piVar1 + 2), puVar6 = puVar8, *piVar1 * 0x12 != 0)) {
    do {
      uVar2 = *puVar6;
      puVar7 = puVar6;
      while ((iVar3 = FUN_0c7984a8(1,uVar2), iVar3 == 0 || (0x53 < *puVar7))) {
        if ((uint *)((int)puVar7 + 0x12) == (uint *)((int)puVar8 + *piVar1 * 0x12)) {
          return (uint *)0x0;
        }
        uVar2 = *(uint *)((int)puVar7 + 0x12);
        puVar7 = (uint *)((int)puVar7 + 0x12);
      }
      iVar3 = FUN_0c7981ec(*puVar7);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
        cVar5 = *(char *)((int)puVar7 + 5);
        if (cVar5 != '\0') goto LAB_0c7a2968;
      }
      else {
        cVar5 = *(char *)((int)puVar7 + 5);
        cVar4 = *(char *)(iVar3 + 0x16);
        if (cVar5 != '\0') {
LAB_0c7a2968:
          cVar4 = cVar5;
        }
        if (cVar4 == '\x01') {
          return puVar7;
        }
      }
      puVar6 = (uint *)((int)puVar7 + 0x12);
    } while ((uint *)((int)puVar7 + 0x12) != (uint *)((int)puVar8 + *piVar1 * 0x12));
  }
  return (uint *)0x0;
}


