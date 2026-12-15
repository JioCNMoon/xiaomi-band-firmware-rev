// FUN_0c243828 @ 0xc243828  (thumb)

undefined4 FUN_0c243828(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  int *piStack_38;
  int aiStack_34 [2];
  
  if (*(char *)(param_2 + 0x56) == '\0') {
    *(undefined1 *)(param_2 + 0x56) = 1;
    iVar7 = 0;
    if (0 < *(int *)(param_2 + 0x14)) {
      do {
        iVar2 = FUN_0c243828(param_1,*(undefined4 *)(*(int *)(param_2 + 0x10) + iVar7 * 8 + 4));
        iVar7 = iVar7 + 1;
        if (iVar2 < 0) {
          return 0xffffffff;
        }
      } while (iVar7 < *(int *)(param_2 + 0x14));
    }
    iVar7 = *(int *)(param_2 + 0x20);
    if (0 < iVar7) {
      iVar2 = 0;
      do {
        while ((piVar5 = (int *)(*(int *)(param_2 + 0x1c) + iVar2 * 0x14), (char)piVar5[2] == '\x01'
               && (piVar5[3] != 0x7f))) {
          iVar7 = FUN_0c22cf24(param_1,aiStack_34,&piStack_38,
                               *(undefined4 *)(*(int *)(param_2 + 0x10) + *piVar5 * 8 + 4),piVar5[3]
                              );
          if (iVar7 != 0) {
            FUN_0c22663c(param_1,iVar7,param_2,piVar5[4]);
            return 0xffffffff;
          }
          iVar7 = *(int *)(param_2 + 0x20);
          iVar2 = iVar2 + 1;
          if (iVar7 <= iVar2) goto LAB_0c2438b4;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar7);
    }
LAB_0c2438b4:
    if (*(int *)(param_2 + 0x50) == 0) {
      iVar2 = *(int *)(*(int *)(param_2 + 0x48) + 0x24);
      if (0 < *(int *)(param_2 + 0x38)) {
        iVar7 = 0;
        do {
          iVar10 = *(int *)(param_2 + 0x34);
          iVar9 = iVar10 + iVar7 * 0xc;
          uVar6 = *(undefined4 *)(*(int *)(param_2 + 0x10) + *(int *)(iVar9 + 8) * 8 + 4);
          if (*(int *)(iVar9 + 4) == 0x7f) {
            uVar11 = FUN_0c24358c(param_1,uVar6);
            if ((int)((ulonglong)uVar11 >> 0x20) == 6) {
              return 0xffffffff;
            }
            iVar9 = *(int *)(iVar2 + *(int *)(iVar10 + iVar7 * 0xc) * 4);
            piVar5 = *(int **)(iVar9 + 0x18);
            *(undefined8 *)(iVar9 + 0x18) = uVar11;
            if ((0xfffffff4 < *(uint *)(iVar9 + 0x1c)) &&
               (iVar9 = *piVar5 + -1, *piVar5 = iVar9, iVar9 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
            }
          }
          else {
            iVar8 = FUN_0c22cf24(param_1,aiStack_34,&piStack_38,uVar6,*(int *)(iVar9 + 4));
            if (iVar8 != 0) {
              FUN_0c22663c(param_1,iVar8,uVar6,*(undefined4 *)(iVar9 + 4));
              return 0xffffffff;
            }
            if (piStack_38[3] == 0x7f) {
              uVar11 = FUN_0c24358c(param_1,*(undefined4 *)
                                             (*(int *)(aiStack_34[0] + 0x10) + *piStack_38 * 8 + 4))
              ;
              iVar9 = (int)((ulonglong)uVar11 >> 0x20);
              if (iVar9 == 6) {
                return 0xffffffff;
              }
              puVar3 = (undefined4 *)FUN_0c23011c(param_1,0x28);
              if (puVar3 == (undefined4 *)0x0) {
                FUN_0c214a60(param_1,0,(int)uVar11,iVar9);
                return 0xffffffff;
              }
              *(undefined8 *)(puVar3 + 6) = 0x400000000;
              puVar3[4] = puVar3 + 6;
              *puVar3 = 1;
              *(byte *)((int)puVar3 + 5) = *(byte *)((int)puVar3 + 5) | 1;
              iVar9 = *(int *)(param_1 + 0x10);
              *(undefined1 *)(puVar3 + 1) = 3;
              piVar5 = (int *)(iVar9 + 0x50);
              iVar8 = *piVar5;
              *(undefined4 **)(iVar8 + 4) = puVar3 + 2;
              puVar3[2] = iVar8;
              puVar3[3] = piVar5;
              *(undefined4 **)(iVar9 + 0x50) = puVar3 + 2;
              piVar5 = (int *)puVar3[6];
              *(undefined8 *)(puVar3 + 6) = uVar11;
              if ((0xfffffff4 < (uint)puVar3[7]) &&
                 (iVar9 = *piVar5 + -1, *piVar5 = iVar9, iVar9 < 1)) {
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
              }
              *(undefined4 **)(iVar2 + *(int *)(iVar10 + iVar7 * 0xc) * 4) = puVar3;
            }
            else {
              piVar5 = (int *)piStack_38[1];
              if (piVar5 == (int *)0x0) {
                piVar5 = *(int **)(*(int *)(*(int *)(aiStack_34[0] + 0x48) + 0x24) + *piStack_38 * 4
                                  );
              }
              *piVar5 = *piVar5 + 1;
              *(int **)(iVar2 + *(int *)(iVar10 + iVar7 * 0xc) * 4) = piVar5;
            }
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(param_2 + 0x38));
        iVar7 = *(int *)(param_2 + 0x20);
      }
      if (0 < iVar7) {
        iVar10 = 0;
        iVar9 = 0;
        iVar8 = *(int *)(param_2 + 0x1c);
        do {
          iVar4 = iVar8 + iVar10;
          cVar1 = *(char *)(iVar4 + 8);
          while (cVar1 == '\0') {
            iVar9 = iVar9 + 1;
            piVar5 = *(int **)(iVar2 + *(int *)(iVar8 + iVar10) * 4);
            iVar10 = iVar10 + 0x14;
            *piVar5 = *piVar5 + 1;
            *(int **)(iVar4 + 4) = piVar5;
            iVar7 = *(int *)(param_2 + 0x20);
            if (iVar7 <= iVar9) goto LAB_0c243a60;
            iVar8 = *(int *)(param_2 + 0x1c);
            iVar4 = iVar8 + iVar10;
            cVar1 = *(char *)(iVar4 + 8);
          }
          iVar9 = iVar9 + 1;
          iVar10 = iVar10 + 0x14;
        } while (iVar9 < iVar7);
      }
LAB_0c243a60:
      uVar12 = FUN_0c21b9d8(param_1,0,*(undefined4 *)(param_2 + 0x48),
                            *(undefined4 *)(param_2 + 0x4c),1,1,0,3,0,0,2);
      iVar7 = (int)(uVar12 >> 0x20);
      piVar5 = (int *)uVar12;
      if (iVar7 == 6) {
        return 0xffffffff;
      }
      if ((0xfffffff4ffffffff < uVar12) && (iVar2 = *piVar5, *piVar5 = iVar2 + -1, iVar2 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar7,piVar5,iVar7);
      }
    }
  }
  return 0;
}


