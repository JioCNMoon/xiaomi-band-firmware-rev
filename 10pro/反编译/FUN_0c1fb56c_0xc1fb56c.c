// FUN_0c1fb56c @ 0xc1fb56c  (thumb)

undefined8 FUN_0c1fb56c(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int iVar6;
  undefined4 unaff_r10;
  undefined8 uVar7;
  
  iVar2 = FUN_0c1f9a28();
  if (-1 < iVar2) {
    if (iVar2 == 0) {
      uVar7 = ActResBP();
      unaff_r10 = (undefined4)((ulonglong)uVar7 >> 0x20);
      unaff_r6 = (int *)uVar7;
      goto LAB_0c1fb3d4;
    }
    iVar2 = FUN_0c1dad38();
    if (iVar2 == 0) {
      iVar2 = unaff_r7[2];
      iVar6 = unaff_r7[3];
      if (iVar6 == 0) {
        if (iVar2 != 0) {
LAB_0c1fb560:
          (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))(*(int *)(unaff_r5 + 0x10) + 0x10,iVar2);
        }
      }
      else {
        if (unaff_r7[0x1a] == 0) {
          unaff_r7[1] = unaff_r10;
          iVar5 = 0;
          do {
            iVar1 = FUN_0c1c86a8();
            iVar5 = iVar5 + 1;
            if (iVar1 < 0) goto LAB_0c1fb468;
          } while (iVar6 != iVar5);
          unaff_r10 = unaff_r7[1];
        }
        else {
          *unaff_r7 = unaff_r10;
          iVar5 = 0;
          do {
            iVar1 = FUN_0c1dab70();
            if (iVar1 < 0) goto LAB_0c1fb468;
            if (iVar1 != 0) {
              if ((unaff_r7[4] & 2) == 0) {
                uVar4 = 0x4100;
              }
              else {
                uVar4 = 0x4300;
              }
              unaff_r7[1] = uVar4;
              FUN_0c1b8b74();
            }
            iVar1 = FUN_0c1c86a8();
            iVar5 = iVar5 + 1;
            if (iVar1 < 0) goto LAB_0c1fb468;
          } while (iVar6 != iVar5);
          unaff_r10 = *unaff_r7;
        }
        if (iVar2 != 0) {
          iVar5 = 0;
          do {
            iVar1 = *(int *)(iVar2 + 4 + iVar5 * 8);
            if ((0xd3 < iVar1) &&
               (piVar3 = *(int **)(*(int *)(*(int *)(unaff_r5 + 0x10) + 0x38) + iVar1 * 4),
               iVar1 = *piVar3 + -1, *piVar3 = iVar1, iVar1 < 1)) {
              FUN_0c1b3ab0();
            }
            iVar5 = iVar5 + 1;
          } while (iVar6 != iVar5);
          goto LAB_0c1fb560;
        }
      }
      *unaff_r6 = *unaff_r6 + 1;
      goto LAB_0c1fb3d4;
    }
  }
  goto LAB_0c1fb51a;
LAB_0c1fb468:
  if (iVar2 != 0) {
    iVar5 = 0;
    do {
      iVar1 = *(int *)(iVar2 + 4 + iVar5 * 8);
      if ((0xd3 < iVar1) &&
         (piVar3 = *(int **)(*(int *)(*(int *)(unaff_r5 + 0x10) + 0x38) + iVar1 * 4),
         iVar1 = *piVar3 + -1, *piVar3 = iVar1, iVar1 < 1)) {
        FUN_0c1b3ab0();
      }
      iVar5 = iVar5 + 1;
    } while (iVar6 != iVar5);
    (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))(*(int *)(unaff_r5 + 0x10) + 0x10,iVar2);
  }
LAB_0c1fb51a:
  unaff_r6 = (int *)0x0;
  unaff_r10 = 6;
LAB_0c1fb3d4:
  return CONCAT44(unaff_r10,unaff_r6);
}


