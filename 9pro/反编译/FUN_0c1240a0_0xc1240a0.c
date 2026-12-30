// FUN_0c1240a0 @ 0xc1240a0  (thumb)

void FUN_0c1240a0(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  int *piVar10;
  undefined8 uVar11;
  
  uVar11 = num_connects(0);
  iVar3 = (int)((ulonglong)uVar11 >> 0x20);
  uVar1 = (uint)uVar11;
  uVar4 = *(uint *)(param_1 + 0x410);
  iVar6 = *(int *)(param_1 + 0x414);
  puVar8 = (uint *)(param_1 + 0x410);
  if (((int)((iVar3 - iVar6) - (uint)(uVar1 < uVar4)) < 0 ==
       (SBORROW4(iVar3,iVar6) != SBORROW4(iVar3 - iVar6,(uint)(uVar1 < uVar4)))) ||
     (iVar6 == 0x7fffffff && uVar4 == 0xffffffff)) {
    *puVar8 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x414) = 0x7fffffff;
    piVar9 = (int *)(param_1 + -4);
    do {
      piVar9 = piVar9 + 1;
      piVar10 = (int *)*piVar9;
      piVar2 = (int *)0x0;
      while (piVar5 = piVar2, piVar2 = piVar10, piVar2 != (int *)0x0) {
        uVar4 = piVar2[6];
        iVar6 = piVar2[7];
        piVar10 = (int *)*piVar2;
        if (uVar4 != 0 || iVar6 != 0) {
          if ((int)((iVar6 - iVar3) - (uint)(uVar4 < uVar1)) < 0 ==
              (SBORROW4(iVar6,iVar3) != SBORROW4(iVar6 - iVar3,(uint)(uVar4 < uVar1)))) {
            iVar7 = *(int *)(param_1 + 0x414);
            if ((int)((iVar6 - iVar7) - (uint)(uVar4 < *puVar8)) < 0 !=
                (SBORROW4(iVar6,iVar7) != SBORROW4(iVar6 - iVar7,(uint)(uVar4 < *puVar8)))) {
              *puVar8 = uVar4;
              *(int *)(param_1 + 0x414) = iVar6;
            }
          }
          else {
            if (piVar5 == (int *)0x0) {
              *piVar9 = (int)piVar10;
            }
            else {
              *piVar5 = (int)piVar10;
            }
            *(int *)(param_1 + 0x404) = *(int *)(param_1 + 0x404) + -1;
            FUN_0c123f24();
            piVar2 = piVar5;
          }
        }
      }
    } while ((int *)(param_1 + 0x3fc) != piVar9);
  }
  return;
}


