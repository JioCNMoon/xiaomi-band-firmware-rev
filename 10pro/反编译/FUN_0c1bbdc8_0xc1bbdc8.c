// FUN_0c1bbdc8 @ 0xc1bbdc8  (thumb)

void FUN_0c1bbdc8(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((0xfffffff4 < *(uint *)(param_1 + 0x84)) &&
     (iVar1 = **(int **)(param_1 + 0x80) + -1, **(int **)(param_1 + 0x80) = iVar1, iVar1 < 1)) {
    FUN_0c1b81e0();
  }
  iVar9 = param_1 + 0xa0;
  puVar8 = (undefined4 *)(param_1 + 0x10);
  iVar2 = *(int *)(*(int *)(param_1 + 0xa4) + 4);
  iVar1 = *(int *)(param_1 + 0xa4);
  while (iVar5 = iVar2, iVar1 != iVar9) {
    iVar2 = *(int *)(iVar1 + 0x10);
    if (0 < iVar2) {
      iVar7 = 0;
      puVar6 = (undefined4 *)(iVar1 + 0x10);
      do {
        piVar4 = (int *)puVar6[2];
        if (0xfffffff4 < (uint)puVar6[3]) {
          iVar2 = *piVar4 + -1;
          *piVar4 = iVar2;
          if (iVar2 < 1) {
            FUN_0c1b81e0(param_1);
          }
          iVar2 = *(int *)(iVar1 + 0x10);
        }
        iVar7 = iVar7 + 1;
        puVar6 = puVar6 + 2;
      } while (iVar7 < iVar2);
    }
    (**(code **)(param_1 + 4))(puVar8,iVar1);
    iVar2 = *(int *)(iVar5 + 4);
    iVar1 = iVar5;
  }
  *(int *)(param_1 + 0xa0) = iVar9;
  *(int *)(param_1 + 0xa4) = iVar9;
  FUN_0c1bae5c(param_1);
  iVar2 = param_1 + 0x50;
  for (iVar1 = *(int *)(param_1 + 0x54); iVar1 != iVar2; iVar1 = *(int *)(iVar1 + 4)) {
    *(byte *)(iVar1 + -4) = *(byte *)(iVar1 + -4) & 0xf;
  }
  FUN_0c1b7ba4(param_1);
  iVar1 = *(int *)(param_1 + 0x54);
  if (iVar1 != iVar2) {
    bVar3 = false;
    do {
      if (*(int *)(iVar1 + -8) != 0) {
        if (!bVar3) {
          FUN_0c130d20(6,0x2cb3a5d4);
          FUN_0c130d20(6,0x2cb3a5f4,0x2cb3a5ec,0x2cb3a5e4,0x2cb3a628,0x2cb3a620,0x2cb3a618,
                       0x2cb3a610);
        }
        do {
          if ((*(byte *)(iVar1 + -4) & 0xf) == 0) {
            FUN_0c1b7808(param_1);
            iVar1 = *(int *)(iVar1 + 4);
          }
          else {
            FUN_0c1b4634(iVar1 + -8);
            iVar1 = *(int *)(iVar1 + 4);
          }
          if (iVar1 == iVar2) goto LAB_0c1bbee4;
        } while (*(int *)(iVar1 + -8) != 0);
        bVar3 = true;
      }
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != iVar2);
LAB_0c1bbee4:
    iVar1 = *(int *)(param_1 + 0x54);
    if (iVar1 != iVar2) {
      iVar9 = 0;
      do {
        if (*(int *)(iVar1 + -8) == 0) {
          iVar9 = iVar9 + 1;
        }
        iVar1 = *(int *)(iVar1 + 4);
      } while (iVar2 != iVar1);
      if (iVar9 != 0) {
        FUN_0c130d20(6,0x2cb3a630);
      }
    }
  }
  iVar1 = *(int *)(param_1 + 0x40);
  iVar2 = *(int *)(param_1 + 0x44);
  if (0 < iVar1) {
    iVar9 = 0;
    do {
      while ((*(int *)(iVar2 + iVar9 * 0x18) == 0 ||
             (iVar5 = *(int *)(iVar2 + iVar9 * 0x18 + 4), iVar5 < 0xd4))) {
        iVar9 = iVar9 + 1;
        if (iVar1 <= iVar9) goto LAB_0c1bbf46;
      }
      piVar4 = *(int **)(*(int *)(param_1 + 0x38) + iVar5 * 4);
      iVar1 = *piVar4 + -1;
      *piVar4 = iVar1;
      if (iVar1 < 1) {
        FUN_0c1b3ab0(param_1);
      }
      iVar1 = *(int *)(param_1 + 0x40);
      iVar2 = *(int *)(param_1 + 0x44);
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar1);
  }
LAB_0c1bbf46:
  (**(code **)(param_1 + 4))(puVar8);
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 < 1) {
    iVar2 = *(int *)(param_1 + 0x38);
  }
  else {
    iVar9 = 0;
    iVar2 = *(int *)(param_1 + 0x38);
    do {
      while (*(int *)(iVar2 + iVar9 * 4) << 0x1f < 0) {
        iVar9 = iVar9 + 1;
        if (iVar1 <= iVar9) goto LAB_0c1bbf6e;
      }
      (**(code **)(param_1 + 4))(puVar8);
      iVar1 = *(int *)(param_1 + 0x2c);
      iVar9 = iVar9 + 1;
      iVar2 = *(int *)(param_1 + 0x38);
    } while (iVar9 < iVar1);
  }
LAB_0c1bbf6e:
  (**(code **)(param_1 + 4))(puVar8,iVar2);
  (**(code **)(param_1 + 4))(puVar8,*(undefined4 *)(param_1 + 0x34));
  (**(code **)(param_1 + 4))(puVar8,*(undefined4 *)(param_1 + 0xd4));
  uStack_38 = *puVar8;
  uStack_34 = *(undefined4 *)(param_1 + 0x14);
  uStack_30 = *(undefined4 *)(param_1 + 0x18);
  uStack_2c = *(undefined4 *)(param_1 + 0x1c);
  (**(code **)(param_1 + 4))(&uStack_38,param_1);
  return;
}


