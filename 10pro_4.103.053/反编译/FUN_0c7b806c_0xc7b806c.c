// FUN_0c7b806c @ 0xc7b806c  (thumb)

void FUN_0c7b806c(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  pbVar9 = (byte *)param_1[0xe];
  if (pbVar9 != (byte *)0x0) {
    uVar2 = FUN_0c7b7de4();
    piVar8 = (int *)0x2cde50b8;
    do {
      while ((*piVar8 == *param_1 && (*(ushort *)(piVar8 + 1) == uVar2))) {
        uVar6 = (uint)*(byte *)((int)piVar8 + 6);
        if ((*pbVar9 <= uVar6) || (uVar5 = (uint)*(byte *)(piVar8 + 2), *pbVar9 <= uVar5)) break;
        uVar4 = (uint)*(byte *)((int)piVar8 + 7);
        if (*(uint *)(pbVar9 + uVar6 * 0x11 + 7) <= uVar4) {
LAB_0c7b8136:
          FUN_0ca4ef40(3,0,0x2cc9bd88,0x2cc93848,0x2cde50a8);
          break;
        }
        uVar3 = (uint)*(byte *)((int)piVar8 + 9);
        if (*(uint *)(pbVar9 + uVar5 * 0x11 + 7) <= uVar3) goto LAB_0c7b8136;
        iVar7 = *(int *)(pbVar9 + uVar6 * 0x11 + 0xe);
        if ((iVar7 == 0) || (*(int *)(pbVar9 + uVar5 * 0x11 + 0xe) == 0)) break;
        uVar10 = *(undefined4 *)((int)piVar8 + 0x1e);
        uVar11 = *(undefined4 *)((int)piVar8 + 0x1a);
        *(undefined4 *)(iVar7 + uVar4 * 0xc) = *(undefined4 *)((int)piVar8 + 0x16);
        iVar7 = iVar7 + uVar4 * 0xc;
        *(undefined4 *)(iVar7 + 4) = uVar11;
        *(undefined4 *)(iVar7 + 8) = uVar10;
        iVar7 = *(int *)(pbVar9 + uVar5 * 0x11 + 0xe);
        puVar1 = (undefined4 *)((int)piVar8 + 10);
        uVar10 = *(undefined4 *)((int)piVar8 + 0xe);
        uVar11 = *(undefined4 *)((int)piVar8 + 0x12);
        piVar8 = piVar8 + 9;
        *(undefined4 *)(iVar7 + uVar3 * 0xc) = *puVar1;
        iVar7 = iVar7 + uVar3 * 0xc;
        *(undefined4 *)(iVar7 + 4) = uVar10;
        *(undefined4 *)(iVar7 + 8) = uVar11;
        if (piVar8 == (int *)0x2cde5244) {
          return;
        }
      }
      piVar8 = piVar8 + 9;
    } while (piVar8 != (int *)0x2cde5244);
  }
  return;
}


