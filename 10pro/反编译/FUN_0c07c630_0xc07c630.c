// FUN_0c07c630 @ 0xc07c630  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c07c6fe) */
/* WARNING: Removing unreachable block (ram,0x0c07c6da) */
/* WARNING: Removing unreachable block (ram,0x0c07c6e0) */
/* WARNING: Removing unreachable block (ram,0x0c07c6e2) */
/* WARNING: Removing unreachable block (ram,0x0c07c6fc) */
/* WARNING: Removing unreachable block (ram,0x0c07c708) */

uint FUN_0c07c630(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int in_r12;
  undefined4 uVar7;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    return 0xffffffff;
  }
  piVar4 = *(int **)(*(int *)(param_1 + 4) + 8);
  uVar5 = (uint)*(ushort *)(piVar4 + 0xc);
  if (uVar5 != 0) {
    uVar1 = 0;
    piVar4 = (int *)(*piVar4 + -4);
    do {
      piVar4 = piVar4 + 1;
      if (*piVar4 == param_1) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != uVar5);
  }
  iVar3 = 0x1ab;
  FUN_0c0a9fa0(3,0x2cb34904,0x1ab,0x2cce0454,0x2cb348d4,0x2cb3f80c);
  FUN_0c0a8480();
  *(char *)(in_r12 + -0xb3) = (char)iVar3;
  iVar6 = iVar3 << 0x11;
  uVar7 = 0x2cb3f80c;
  iVar2 = (*(code *)0x380147a8)(0xb11b32ac,iVar3);
  uVar5 = iVar2 - 1U & 0xff;
  if ((1 < uVar5) && (piRamb11b32b4 != (int *)0x0)) {
    uVar1 = 0;
    while (uVar1 < *(ushort *)(piRamb11b32b4 + 0xc)) {
      uVar5 = FUN_0c07bc70(*(undefined4 *)(*piRamb11b32b4 + uVar1 * 4),0x380147a8,iVar3,
                           *piRamb11b32b4,iVar6,uVar7);
      uVar1 = uVar1 + 1;
      if (uVar5 == 2) {
        return 2;
      }
      if (piRamb11b32b4 == (int *)0x0) {
        return uVar5;
      }
    }
  }
  return uVar5;
}


