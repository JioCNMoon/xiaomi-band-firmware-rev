// FUN_0c23a698 @ 0xc23a698  (thumb)

int FUN_0c23a698(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *unaff_r4;
  int *piVar5;
  int iVar6;
  
  piVar5 = *(int **)(param_2 + 0x10);
  if ((char)piVar5[4] != '\0') {
    iVar1 = *(int *)(param_1 + 0x10);
    uVar4 = ((param_3 + piVar5[5]) * -0x61c8ffff + param_4) * -0x61c8ffff;
    for (unaff_r4 = *(int **)(*(int *)(iVar1 + 0xd4) +
                             (uVar4 >> (0x20U - *(int *)(iVar1 + 200) & 0xff)) * 4);
        unaff_r4 != (int *)0x0; unaff_r4 = (int *)unaff_r4[10]) {
      if (((uVar4 - unaff_r4[5] == 0) && (unaff_r4[0xb] == piVar5[0xb])) &&
         (iVar6 = piVar5[8], unaff_r4[8] == iVar6 + 1)) {
        if (iVar6 != 0) {
          iVar2 = 0;
          do {
            if ((unaff_r4[iVar2 * 2 + 0xd] != piVar5[iVar2 * 2 + 0xd]) ||
               (*(byte *)((int)piVar5 + (iVar2 + 6) * 8 + 3) >> 2 !=
                *(byte *)((int)unaff_r4 + (iVar2 + 6) * 8 + 3) >> 2)) goto LAB_0c23a712;
            iVar2 = iVar2 + 1;
          } while (iVar6 != iVar2);
        }
        if ((param_3 == unaff_r4[(iVar6 + 6) * 2 + 1]) &&
           (param_4 == *(byte *)((int)unaff_r4 + (iVar6 + 6) * 8 + 3) >> 2)) {
          if (unaff_r4[7] != piVar5[7]) {
            iVar6 = unaff_r4[7] * 8;
            iVar1 = (**(code **)(iVar1 + 8))(iVar1 + 0x10,*(undefined4 *)(param_2 + 0x14),iVar6);
            if (iVar1 == 0) {
              if (iVar6 == 0) {
                return 0;
              }
              FUN_0c22c470(param_1);
              return 0;
            }
            *(int *)(param_2 + 0x14) = iVar1;
          }
          *unaff_r4 = *unaff_r4 + 1;
          *(int **)(param_2 + 0x10) = unaff_r4;
          iVar1 = *piVar5;
          uVar3 = *(undefined4 *)(param_1 + 0x10);
          *piVar5 = iVar1 + -1;
          if (iVar1 + -1 < 1) goto LAB_0c23a846;
          goto LAB_0c23a7b4;
        }
      }
LAB_0c23a712:
    }
    if (*piVar5 == 1) goto LAB_0c23a6b6;
    piVar5 = (int *)FUN_0c236c8c(param_1,piVar5);
    if (piVar5 == (int *)0x0) {
      return 0;
    }
    *(undefined1 *)(piVar5 + 4) = 1;
    iVar1 = *(int *)(param_1 + 0x10);
    uVar4 = (uint)piVar5[5] >> (0x20U - *(int *)(iVar1 + 200) & 0xff);
    piVar5[10] = *(int *)(*(int *)(iVar1 + 0xd4) + uVar4 * 4);
    *(int **)(*(int *)(iVar1 + 0xd4) + uVar4 * 4) = piVar5;
    *(int *)(iVar1 + 0xd0) = *(int *)(iVar1 + 0xd0) + 1;
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    iVar1 = **(int **)(param_2 + 0x10) + -1;
    **(int **)(param_2 + 0x10) = iVar1;
    if (iVar1 < 1) {
      FUN_0c215bc4(uVar3);
    }
    *(int **)(param_2 + 0x10) = piVar5;
  }
  if (*piVar5 != 1) {
    uVar3 = FUN_0ca3dfe4(0x2cbe1774,0x2003,0);
LAB_0c23a846:
    FUN_0c215bc4(uVar3,piVar5);
LAB_0c23a7b4:
    return *(int *)(param_2 + 0x14) + (unaff_r4[8] + 0x1fffffff) * 8;
  }
LAB_0c23a6b6:
  iVar1 = FUN_0c23a55c(param_1,param_2 + 0x10,param_2,param_3,param_4);
  if (iVar1 != 0) {
    return 0;
  }
  return *(int *)(param_2 + 0x14) + (*(int *)(*(int *)(param_2 + 0x10) + 0x20) + 0x1fffffff) * 8;
}


