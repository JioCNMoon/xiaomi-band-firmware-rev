// FUN_0c60bafc @ 0xc60bafc  (thumb)

void FUN_0c60bafc(uint param_1)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint auStack_1a0 [5];
  undefined4 *puStack_18c;
  undefined1 auStack_188 [356];
  
  uVar1 = *(ushort *)(param_1 + 8);
  uVar12 = (uint)uVar1;
  iVar2 = -(uVar12 * 4 + 7 & 0xfffffff8);
  puVar7 = (undefined4 *)((int)auStack_1a0 + iVar2);
  if (uVar12 == 0) {
    puVar4 = (undefined4 *)func_0x0c596e18(auStack_188,0,0x160);
    *puVar4 = 0x130411;
  }
  else {
    piVar3 = *(int **)(param_1 + 0xc);
    uVar10 = uVar12 - 1;
    piVar11 = (int *)((int)auStack_1a0 + iVar2 + 0x10);
    if (uVar12 == 1) {
      *piVar11 = *piVar3;
      puVar4 = (undefined4 *)func_0x0c596e18(auStack_188,0,0x160);
      *puVar4 = 0x130411;
    }
    else {
      piVar5 = piVar3;
      piVar8 = piVar11;
      do {
        *piVar8 = *piVar5;
        piVar9 = piVar8 + 2;
        piVar8[1] = piVar5[1];
        piVar5 = piVar5 + 2;
        piVar8 = piVar9;
      } while (piVar9 != piVar11 + (uint)(uVar1 >> 1) * 2);
      if ((uVar1 & 1) != 0) {
        piVar11[uVar12 & 0xfffffffe] = piVar3[uVar12 & 0xfffffffe];
      }
      piVar3 = piVar11 + (uVar12 - 1);
      uVar13 = uVar12;
      do {
        for (; piVar5 = piVar11, (int)uVar13 < 2; uVar13 = uVar13 - 1) {
          piVar3 = piVar3 + -1;
        }
        do {
          piVar8 = piVar5;
          iVar6 = *piVar8;
          piVar5 = piVar8 + 1;
          if (*piVar5 < iVar6) {
            *piVar8 = *piVar5;
            *piVar5 = iVar6;
          }
        } while (piVar5 != piVar3);
        uVar13 = uVar13 - 1;
        piVar3 = piVar8;
      } while (uVar13 != 1);
      puVar4 = (undefined4 *)func_0x0c596e18(auStack_188,0,0x160);
      *puVar4 = 0x130411;
      if (0x13 < (uVar10 & 0xffff)) goto LAB_0c60bc22;
    }
    auStack_1a0[4] = param_1;
    puStack_18c = puVar4;
    piVar11 = piVar11 + uVar12;
    do {
      piVar11 = piVar11 + -1;
      iVar6 = *piVar11;
      piVar3 = (int *)*piRam20105510;
      piVar5 = piRam20105510 + -0xb;
      if (piRam20105510 != (int *)0x20105510) {
        do {
          piVar8 = piVar3 + -0xb;
          if (iVar6 == piVar5[10]) {
            *(int *)((int)auStack_1a0 + iVar2 + 0xc) = iVar6;
            *(int *)((int)auStack_1a0 + iVar2 + 8) = *piVar5;
            iVar6 = piVar5[1];
            *puVar7 = 0x2cdc616c;
            *(int *)((int)auStack_1a0 + iVar2 + 4) = iVar6;
            FUN_0ca4ef40(6,0,0x2cc48758,0x2cc49d08);
            FUN_0c60b5ec(piVar5);
            goto LAB_0c60bc14;
          }
          piVar3 = (int *)*piVar3;
          piVar5 = piVar8;
        } while (piVar8 != (int *)0x201054e4);
      }
      *(int *)((int)auStack_1a0 + iVar2 + 4) = iVar6;
      *puVar7 = 0x2cdc616c;
      FUN_0ca4ef40(6,0,0x2cc4870c,0x2cc49d08);
      *(undefined1 *)(puStack_18c + 2) = 3;
LAB_0c60bc14:
      uVar10 = uVar10 - 1;
      puVar4 = puStack_18c;
      param_1 = auStack_1a0[4];
    } while (((int)uVar10 < (int)uVar12) && (uVar10 != 0xffffffff));
  }
LAB_0c60bc22:
  FUN_0c8ee6ac(puVar4,0);
  uVar1 = *(ushort *)(param_1 + 8);
  *puVar7 = 0x2cdc616c;
  *(uint *)((int)auStack_1a0 + iVar2 + 4) = (uint)uVar1;
  FUN_0ca4ef40(6,0,0x2cc48730,0x2cc49d08);
  return;
}


