// FUN_0c23efe8 @ 0xc23efe8  (thumb)

undefined4 FUN_0c23efe8(int param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  if (*(int *)(param_2 + 0x50) == 0) {
    piVar10 = *(int **)(param_2 + 0x48);
    uVar7 = *(uint *)(param_2 + 0x4c);
    uVar12 = FUN_0c23c92c(param_1,param_2,*(undefined4 *)(param_1 + 0x30),
                          *(undefined4 *)(param_1 + 0x34),0xd);
    iVar9 = (int)((ulonglong)uVar12 >> 0x20);
    iVar5 = (int)uVar12;
    if (iVar9 == 6) {
      return 0xffffffff;
    }
    *(int **)(iVar5 + 0x20) = piVar10;
    *piVar10 = *piVar10 + 1;
    *(undefined4 *)(iVar5 + 0x24) = 0;
    *(undefined4 *)(iVar5 + 0x28) = 0;
    piVar4 = (int *)piVar10[0xf];
    if (piVar4 != (int *)0x0) {
      uVar13 = FUN_0c2361d0(param_1,(int)piVar4 << 2);
      piVar4 = (int *)((ulonglong)uVar13 >> 0x20);
      iVar6 = (int)uVar13;
      if (iVar6 == 0) {
LAB_0c23f1b4:
        FUN_0c214a60(param_1,piVar4,iVar5,iVar9);
        return 0xffffffff;
      }
      *(int *)(iVar5 + 0x24) = iVar6;
      iVar3 = piVar10[0xf];
      if (0 < iVar3) {
        iVar11 = 0;
        do {
          piVar4 = (int *)piVar10[9];
          bVar1 = *(byte *)(piVar4 + iVar11 * 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            uVar13 = FUN_0c23011c(param_1,0x28);
            piVar4 = (int *)((ulonglong)uVar13 >> 0x20);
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
            iVar8 = *(int *)(param_1 + 0x10);
            *(undefined1 *)(puVar2 + 1) = 3;
            piVar4 = (int *)(iVar8 + 0x50);
            iVar3 = *piVar4;
            *(undefined4 **)(iVar3 + 4) = puVar2 + 2;
            puVar2[2] = iVar3;
            puVar2[3] = piVar4;
            *(undefined4 **)(iVar8 + 0x50) = puVar2 + 2;
            *(undefined4 **)(iVar6 + iVar11 * 4) = puVar2;
            iVar3 = piVar10[0xf];
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar3);
      }
    }
    *(undefined8 *)(param_2 + 0x48) = uVar12;
    if ((0xfffffff4 < uVar7) && (iVar5 = *piVar10, *piVar10 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar4,piVar10,uVar7);
    }
  }
  else {
    iVar5 = *(int *)(param_2 + 0x20);
    if (0 < iVar5) {
      do {
        while (iVar9 = *(int *)(param_2 + 0x1c) + param_4 * 0x14, *(char *)(iVar9 + 8) == '\0') {
          puVar2 = (undefined4 *)
                   (*(code *)**(undefined4 **)(param_1 + 0x10))
                             (*(undefined4 **)(param_1 + 0x10) + 4,0x28);
          if (puVar2 == (undefined4 *)0x0) {
            iVar5 = *(int *)(param_1 + 0x10);
            if (*(char *)(iVar5 + 0x88) != '\0') {
              return 0xffffffff;
            }
            *(undefined1 *)(iVar5 + 0x88) = 1;
            FUN_0c22c384(param_1,0x2cbf6e20);
            *(undefined1 *)(iVar5 + 0x88) = 0;
            if (*(code **)(iVar5 + 0xdc) == (code *)0x0) {
              return 0xffffffff;
            }
            (**(code **)(iVar5 + 0xdc))(param_1);
            return 0xffffffff;
          }
          *puVar2 = 1;
          puVar2[6] = 0;
          puVar2[7] = 3;
          puVar2[4] = puVar2 + 6;
          *(byte *)((int)puVar2 + 5) = *(byte *)((int)puVar2 + 5) | 1;
          iVar6 = *(int *)(param_1 + 0x10);
          *(undefined1 *)(puVar2 + 1) = 3;
          piVar10 = (int *)(iVar6 + 0x50);
          iVar5 = *piVar10;
          *(undefined4 **)(iVar5 + 4) = puVar2 + 2;
          puVar2[2] = iVar5;
          puVar2[3] = piVar10;
          *(undefined4 **)(iVar6 + 0x50) = puVar2 + 2;
          *(undefined4 **)(iVar9 + 4) = puVar2;
          iVar5 = *(int *)(param_2 + 0x20);
          param_4 = param_4 + 1;
          if (iVar5 <= param_4) goto LAB_0c23f070;
        }
        param_4 = param_4 + 1;
      } while (param_4 < iVar5);
    }
  }
LAB_0c23f070:
  *(undefined1 *)(param_2 + 0x55) = 1;
  if (0 < *(int *)(param_2 + 0x14)) {
    iVar5 = 0;
    do {
      iVar9 = FUN_0c23efe0(param_1,*(undefined4 *)(*(int *)(param_2 + 0x10) + iVar5 * 8 + 4));
      iVar5 = iVar5 + 1;
      if (iVar9 < 0) {
        return 0xffffffff;
      }
    } while (iVar5 < *(int *)(param_2 + 0x14));
  }
  return 0;
}


