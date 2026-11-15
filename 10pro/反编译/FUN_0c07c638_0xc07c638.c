// FUN_0c07c638 @ 0xc07c638  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c07c6fe) */
/* WARNING: Removing unreachable block (ram,0x0c07c6da) */
/* WARNING: Removing unreachable block (ram,0x0c07c6e0) */
/* WARNING: Removing unreachable block (ram,0x0c07c6e2) */
/* WARNING: Removing unreachable block (ram,0x0c07c6fc) */
/* WARNING: Removing unreachable block (ram,0x0c07c708) */

void FUN_0c07c638(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int in_r12;
  undefined4 uVar8;
  
  uVar6 = (uint)*(ushort *)(*(int **)(param_4 + 8) + 0xc);
  if (uVar6 != 0) {
    uVar2 = 0;
    piVar5 = (int *)(**(int **)(param_4 + 8) + -4);
    do {
      piVar5 = piVar5 + 1;
      if (*piVar5 == param_2) {
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != uVar6);
  }
  iVar4 = 0x1ab;
  func_0x0c0a9fa0(3,0x2cb34904,0x1ab,0x2cce0454,0x2cb348d4,0x2cb3f80c);
  func_0x0c0a8480();
  *(char *)(in_r12 + -0xb3) = (char)iVar4;
  iVar7 = iVar4 << 0x11;
  uVar8 = 0x2cb3f80c;
  cVar1 = (*(code *)0x380147a8)(0xb11b32ac,iVar4);
  if ((1 < (byte)(cVar1 - 1U)) && (piRamb11b32b4 != (int *)0x0)) {
    uVar6 = 0;
    while (uVar6 < *(ushort *)(piRamb11b32b4 + 0xc)) {
      iVar3 = func_0x0c07bc70(*(undefined4 *)(*piRamb11b32b4 + uVar6 * 4),0x380147a8,iVar4,
                              *piRamb11b32b4,iVar7,uVar8);
      uVar6 = uVar6 + 1;
      if (iVar3 == 2) {
        return;
      }
      if (piRamb11b32b4 == (int *)0x0) {
        return;
      }
    }
  }
  return;
}


