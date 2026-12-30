// FUN_0c1ba660 @ 0xc1ba660  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c1ba660(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  
  if ((0xd3 < *(int *)(param_2 + 4)) &&
     (piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + *(int *)(param_2 + 4) * 4),
     iVar1 = *piVar2 + -1, *piVar2 = iVar1, iVar1 < 1)) {
    FUN_0c1b3ab0();
  }
  iVar1 = *(int *)(param_2 + 0x10);
  iVar4 = *(int *)(param_2 + 0x14);
  if (0 < iVar4) {
    iVar8 = 0;
    do {
      while (iVar5 = *(int *)(iVar1 + iVar8 * 8), 0xd3 < iVar5) {
        piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar5 * 4);
        iVar1 = *piVar2 + -1;
        *piVar2 = iVar1;
        if (iVar1 < 1) {
          FUN_0c1b3ab0();
        }
        iVar1 = *(int *)(param_2 + 0x10);
        iVar4 = *(int *)(param_2 + 0x14);
        iVar8 = iVar8 + 1;
        if (iVar4 <= iVar8) goto LAB_0c1ba6b0;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar4);
  }
LAB_0c1ba6b0:
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10);
  if (*(int *)(param_2 + 0x20) < 1) {
LAB_0c1ba930:
    iVar4 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar1 = 0;
    iVar4 = *(int *)(param_1 + 0x10);
    do {
      while ((iVar8 = *(int *)(param_2 + 0x1c) + iVar1 * 0x14, *(char *)(iVar8 + 8) != '\0' ||
             (piVar2 = *(int **)(iVar8 + 4), piVar2 == (int *)0x0))) {
        iVar5 = *(int *)(iVar8 + 0x10);
        if (iVar5 < 0xd4) goto LAB_0c1ba6d0;
LAB_0c1ba78e:
        piVar2 = *(int **)(*(int *)(iVar4 + 0x38) + iVar5 * 4);
        iVar5 = *piVar2 + -1;
        *piVar2 = iVar5;
        if (iVar5 < 1) {
          FUN_0c1b3ab0(iVar4);
        }
        iVar8 = *(int *)(iVar8 + 0xc);
        iVar4 = *(int *)(param_1 + 0x10);
        if (0xd3 < iVar8) goto LAB_0c1ba7b0;
LAB_0c1ba6d6:
        iVar1 = iVar1 + 1;
        if (*(int *)(param_2 + 0x20) <= iVar1) goto LAB_0c1ba7d4;
      }
      iVar5 = *piVar2;
      if (iVar5 < 1) {
        FUN_0c124180(0x2cb3a3ec,0x150c,0,iVar5,param_4);
        goto LAB_0c1ba930;
      }
      *piVar2 = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        if ((int)((uint)*(byte *)((int)piVar2 + 5) << 0x1f) < 0) {
          if ((0xfffffff4 < (uint)piVar2[7]) &&
             (iVar5 = *(int *)piVar2[6] + -1, *(int *)piVar2[6] = iVar5, iVar5 < 1)) {
            FUN_0c1b81e0(iVar4);
          }
        }
        else {
          iVar5 = piVar2[6];
          piVar6 = (int *)piVar2[7];
          *(int **)(iVar5 + 4) = piVar6;
          *piVar6 = iVar5;
          piVar6 = (int *)piVar2[8];
          piVar2[6] = 0;
          piVar2[7] = 0;
          if (((piVar6 != (int *)0x0) && (iVar5 = *piVar6, *piVar6 = iVar5 + -1, iVar5 + -1 == 0))
             && (*(char *)(iVar4 + 0x68) != '\x02')) {
            iVar5 = piVar6[2];
            piVar3 = (int *)piVar6[3];
            *(int **)(iVar5 + 4) = piVar3;
            *piVar3 = iVar5;
            piVar6[2] = 0;
            piVar6[3] = 0;
            piVar3 = *(int **)(iVar4 + 0x5c);
            *(int **)(iVar4 + 0x5c) = piVar6 + 2;
            piVar6[3] = (int)piVar3;
            piVar6[2] = iVar4 + 0x58;
            *piVar3 = (int)(piVar6 + 2);
            if (*(char *)(iVar4 + 0x68) == '\0') {
              iVar5 = *(int *)(iVar4 + 0x5c);
              *(undefined1 *)(iVar4 + 0x68) = 1;
              while (iVar4 + 0x58 != iVar5) {
                if (*(int *)(iVar5 + -8) != 0) {
                  FUN_0c124180(0x2cb3a3ec,0x1604,0);
                  break;
                }
                FUN_0c1b9d48(iVar4,iVar5 + -8);
                iVar5 = *(int *)(iVar4 + 0x5c);
              }
              *(undefined1 *)(iVar4 + 0x68) = 0;
            }
          }
        }
        iVar5 = piVar2[2];
        piVar6 = (int *)piVar2[3];
        *(int **)(iVar5 + 4) = piVar6;
        *piVar6 = iVar5;
        piVar2[2] = 0;
        piVar2[3] = 0;
        (**(code **)(iVar4 + 4))(iVar4 + 0x10,piVar2);
      }
      iVar5 = *(int *)(iVar8 + 0x10);
      iVar4 = *(int *)(param_1 + 0x10);
      if (0xd3 < iVar5) goto LAB_0c1ba78e;
LAB_0c1ba6d0:
      iVar8 = *(int *)(iVar8 + 0xc);
      if (iVar8 < 0xd4) goto LAB_0c1ba6d6;
LAB_0c1ba7b0:
      piVar2 = *(int **)(*(int *)(iVar4 + 0x38) + iVar8 * 4);
      iVar8 = *piVar2 + -1;
      *piVar2 = iVar8;
      if (iVar8 < 1) {
        FUN_0c1b3ab0(iVar4);
      }
      iVar1 = iVar1 + 1;
      iVar4 = *(int *)(param_1 + 0x10);
    } while (iVar1 < *(int *)(param_2 + 0x20));
  }
LAB_0c1ba7d4:
  (**(code **)(iVar4 + 4))(iVar4 + 0x10,*(undefined4 *)(param_2 + 0x1c));
  (**(code **)(*(int *)(param_1 + 0x10) + 4))
            (*(int *)(param_1 + 0x10) + 0x10,*(undefined4 *)(param_2 + 0x28));
  iVar1 = *(int *)(param_2 + 0x38);
  if (iVar1 < 1) {
    iVar4 = *(int *)(param_2 + 0x34);
  }
  else {
    iVar8 = 0;
    iVar4 = *(int *)(param_2 + 0x34);
    do {
      while (iVar5 = *(int *)(iVar4 + iVar8 * 0xc + 4), 0xd3 < iVar5) {
        piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar5 * 4);
        iVar1 = *piVar2 + -1;
        *piVar2 = iVar1;
        if (iVar1 < 1) {
          FUN_0c1b3ab0();
        }
        iVar4 = *(int *)(param_2 + 0x34);
        iVar1 = *(int *)(param_2 + 0x38);
        iVar8 = iVar8 + 1;
        if (iVar1 <= iVar8) goto LAB_0c1ba830;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar1);
  }
LAB_0c1ba830:
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar4);
  if ((*(uint *)(param_2 + 0x44) < 0xfffffff5) ||
     (iVar1 = **(int **)(param_2 + 0x40) + -1, **(int **)(param_2 + 0x40) = iVar1, 0 < iVar1)) {
    piVar2 = *(int **)(param_2 + 0x48);
    uVar7 = *(uint *)(param_2 + 0x4c);
  }
  else {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
    piVar2 = *(int **)(param_2 + 0x48);
    uVar7 = *(uint *)(param_2 + 0x4c);
  }
  if ((uVar7 < 0xfffffff5) || (iVar1 = *piVar2, *piVar2 = iVar1 + -1, 0 < iVar1 + -1)) {
    piVar2 = *(int **)(param_2 + 0x60);
    uVar7 = *(uint *)(param_2 + 100);
  }
  else {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
    piVar2 = *(int **)(param_2 + 0x60);
    uVar7 = *(uint *)(param_2 + 100);
  }
  if ((uVar7 < 0xfffffff5) || (iVar1 = *piVar2, *piVar2 = iVar1 + -1, 0 < iVar1 + -1)) {
    piVar2 = *(int **)(param_2 + 0x68);
    uVar7 = *(uint *)(param_2 + 0x6c);
  }
  else {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
    piVar2 = *(int **)(param_2 + 0x68);
    uVar7 = *(uint *)(param_2 + 0x6c);
  }
  if ((0xfffffff4 < uVar7) && (iVar1 = *piVar2, *piVar2 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
  }
  iVar1 = *(int *)(param_2 + 8);
  piVar2 = *(int **)(param_2 + 0xc);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,param_2);
  return;
}


