// FUN_0c23efe0 @ 0xc23efe0  (thumb)

undefined4 FUN_0c23efe0(int param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  if (*(char *)(param_2 + 0x55) != '\0') {
    return 0;
  }
  if (*(int *)(param_2 + 0x50) == 0) {
    piVar10 = *(int **)(param_2 + 0x48);
    uVar6 = *(uint *)(param_2 + 0x4c);
    uVar12 = FUN_0c23c92c(param_1,param_2,*(undefined4 *)(param_1 + 0x30),
                          *(undefined4 *)(param_1 + 0x34),0xd);
    iVar8 = (int)((ulonglong)uVar12 >> 0x20);
    iVar4 = (int)uVar12;
    if (iVar8 == 6) {
      return 0xffffffff;
    }
    *(int **)(iVar4 + 0x20) = piVar10;
    *piVar10 = *piVar10 + 1;
    *(undefined4 *)(iVar4 + 0x24) = 0;
    *(undefined4 *)(iVar4 + 0x28) = 0;
    piVar3 = (int *)piVar10[0xf];
    if (piVar3 != (int *)0x0) {
      uVar13 = FUN_0c2361d0(param_1,(int)piVar3 << 2);
      piVar3 = (int *)((ulonglong)uVar13 >> 0x20);
      iVar9 = (int)uVar13;
      if (iVar9 == 0) {
LAB_0c23f1b4:
        FUN_0c214a60(param_1,piVar3,iVar4,iVar8);
        return 0xffffffff;
      }
      *(int *)(iVar4 + 0x24) = iVar9;
      iVar5 = piVar10[0xf];
      if (0 < iVar5) {
        iVar11 = 0;
        do {
          piVar3 = (int *)piVar10[9];
          bVar1 = *(byte *)(piVar3 + iVar11 * 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            uVar13 = FUN_0c23011c(param_1,0x28);
            piVar3 = (int *)((ulonglong)uVar13 >> 0x20);
            puVar2 = (undefined4 *)uVar13;
            if (puVar2 == (undefined4 *)0x0) goto LAB_0c23f1b4;
            *puVar2 = 1;
            if ((int)((uint)bVar1 << 0x1c) < 0) {
              uVar13 = 0x400000000;
            }
            else {
              uVar13 = 0x300000000;
            }
            *(undefined8 *)(puVar2 + 6) = uVar13;
            puVar2[4] = puVar2 + 6;
            *(byte *)((int)puVar2 + 5) = *(byte *)((int)puVar2 + 5) | 1;
            iVar7 = *(int *)(param_1 + 0x10);
            *(undefined1 *)(puVar2 + 1) = 3;
            piVar3 = (int *)(iVar7 + 0x50);
            iVar5 = *piVar3;
            *(undefined4 **)(iVar5 + 4) = puVar2 + 2;
            puVar2[2] = iVar5;
            puVar2[3] = piVar3;
            *(undefined4 **)(iVar7 + 0x50) = puVar2 + 2;
            *(undefined4 **)(iVar9 + iVar11 * 4) = puVar2;
            iVar5 = piVar10[0xf];
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar5);
      }
    }
    *(undefined8 *)(param_2 + 0x48) = uVar12;
    if ((0xfffffff4 < uVar6) && (iVar4 = *piVar10, *piVar10 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar3,piVar10,uVar6);
    }
  }
  else {
    iVar4 = *(int *)(param_2 + 0x20);
    if (0 < iVar4) {
      iVar8 = 0;
      do {
        while (iVar9 = *(int *)(param_2 + 0x1c) + iVar8 * 0x14, *(char *)(iVar9 + 8) != '\0') {
          iVar8 = iVar8 + 1;
          if (iVar4 <= iVar8) goto LAB_0c23f070;
        }
        puVar2 = (undefined4 *)
                 (*(code *)**(undefined4 **)(param_1 + 0x10))
                           (*(undefined4 **)(param_1 + 0x10) + 4,0x28);
        if (puVar2 == (undefined4 *)0x0) {
          iVar4 = *(int *)(param_1 + 0x10);
          if (*(char *)(iVar4 + 0x88) != '\0') {
            return 0xffffffff;
          }
          *(undefined1 *)(iVar4 + 0x88) = 1;
          FUN_0c22c384(param_1,0x2cbf6e20);
          *(undefined1 *)(iVar4 + 0x88) = 0;
          if (*(code **)(iVar4 + 0xdc) == (code *)0x0) {
            return 0xffffffff;
          }
          (**(code **)(iVar4 + 0xdc))(param_1);
          return 0xffffffff;
        }
        *puVar2 = 1;
        puVar2[6] = 0;
        puVar2[7] = 3;
        puVar2[4] = puVar2 + 6;
        *(byte *)((int)puVar2 + 5) = *(byte *)((int)puVar2 + 5) | 1;
        iVar5 = *(int *)(param_1 + 0x10);
        *(undefined1 *)(puVar2 + 1) = 3;
        piVar10 = (int *)(iVar5 + 0x50);
        iVar4 = *piVar10;
        *(undefined4 **)(iVar4 + 4) = puVar2 + 2;
        puVar2[2] = iVar4;
        puVar2[3] = piVar10;
        *(undefined4 **)(iVar5 + 0x50) = puVar2 + 2;
        *(undefined4 **)(iVar9 + 4) = puVar2;
        iVar4 = *(int *)(param_2 + 0x20);
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar4);
    }
  }
LAB_0c23f070:
  *(undefined1 *)(param_2 + 0x55) = 1;
  if (0 < *(int *)(param_2 + 0x14)) {
    iVar4 = 0;
    do {
      iVar8 = FUN_0c23efe0(param_1,*(undefined4 *)(*(int *)(param_2 + 0x10) + iVar4 * 8 + 4));
      iVar4 = iVar4 + 1;
      if (iVar8 < 0) {
        return 0xffffffff;
      }
    } while (iVar4 < *(int *)(param_2 + 0x14));
  }
  return 0;
}


