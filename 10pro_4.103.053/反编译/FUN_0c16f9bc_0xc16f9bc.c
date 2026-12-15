// FUN_0c16f9bc @ 0xc16f9bc  (thumb)

uint FUN_0c16f9bc(int param_1)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  
  (**(code **)(*(int *)(param_1 + 0x1b8) + 4))();
  piVar6 = *(int **)(param_1 + 0x130);
  while( true ) {
    if (piVar6 == (int *)0x0) {
      return 0;
    }
    if (*(char *)(piVar6 + 1) == -0x1f) break;
    piVar6 = (int *)*piVar6;
  }
  piVar10 = (int *)piVar6[4];
  if (*piVar10 == 0) {
    return 0;
  }
  if (*(short *)((int)piVar10 + 6) != 0x4949) {
    if (*(short *)((int)piVar10 + 6) != 0x4d4d) {
      return 0;
    }
    uVar1 = 0;
    uVar4 = *(uint *)((int)piVar10 + 10);
    uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
            uVar4 >> 0x18;
    while( true ) {
      uVar4 = uVar4 + 8;
      if ((uint)piVar6[3] <= uVar4) {
        return uVar1;
      }
      puVar7 = (uint *)((int)piVar10 + uVar4);
      uVar11 = (uint)CONCAT11(*(undefined1 *)((int)puVar7 + -2),*(undefined1 *)((int)puVar7 + -1));
      if ((uint)piVar6[3] <= uVar4 + uVar11 * 0xc) break;
      if (uVar11 != 0) {
        puVar2 = puVar7 + uVar11 * 3;
        puVar8 = puVar7;
        do {
          if (((short)*puVar8 == 0x1201) &&
             (uVar1 = (uint)(ushort)((ushort)puVar8[2] >> 8),
             7 < (((ushort)puVar8[2] & 0xff) << 8 | uVar1) - 1)) {
            uVar1 = 0;
          }
          puVar8 = puVar8 + 3;
          puVar7 = puVar2;
        } while (puVar2 != puVar8);
      }
      uVar11 = *puVar7;
      uVar4 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
              uVar11 >> 0x18;
      if (uVar11 == 0) {
        return uVar1;
      }
    }
    return uVar1;
  }
  uVar1 = 0;
  iVar5 = *(int *)((int)piVar10 + 10);
  do {
    uVar4 = iVar5 + 8;
    if ((uint)piVar6[3] <= uVar4) {
      return uVar1;
    }
    piVar9 = (int *)((int)piVar10 + uVar4);
    uVar11 = (uint)*(ushort *)((int)piVar9 + -2);
    if ((uint)piVar6[3] <= uVar4 + uVar11 * 0xc) {
      return uVar1;
    }
    if (uVar11 == 0) {
      iVar5 = *piVar9;
    }
    else {
      piVar3 = piVar9 + uVar11 * 3;
LAB_0c16fa96:
      do {
        if ((short)*piVar9 == 0x112) {
          if (7 < *(ushort *)(piVar9 + 2) - 1) {
            piVar9 = piVar9 + 3;
            uVar1 = 0;
            uVar4 = 0;
            if (piVar3 == piVar9) break;
            goto LAB_0c16fa96;
          }
          uVar1 = (uint)(byte)*(ushort *)(piVar9 + 2);
        }
        piVar9 = piVar9 + 3;
        uVar4 = uVar1;
      } while (piVar3 != piVar9);
      iVar5 = *piVar3;
      uVar1 = uVar4;
    }
    if (iVar5 == 0) {
      return uVar1;
    }
  } while( true );
}


