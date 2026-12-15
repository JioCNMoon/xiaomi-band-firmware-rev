// watchface_get_resource_5 @ 0xc63a880  (thumb)

void watchface_get_resource_5(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = iRam20106758;
  if (iRam20106758 == 0) {
    return;
  }
  iVar4 = *param_1;
  if (0 < iVar4) {
    iVar5 = 0;
    bVar1 = false;
    do {
      while( true ) {
        iVar6 = param_1[1] + iVar5 * 0x28;
        if (*(int *)(iVar6 + 0x20) != 200) break;
        iVar7 = *(int *)(param_1[1] + iVar5 * 0x28);
        if (iVar7 == 4) {
          iVar3 = FUN_0ca9d96c(*(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x1c));
          iVar7 = *(int *)(iVar6 + 4);
          if (iVar7 != 2) {
LAB_0c63a93e:
            if ((iVar7 == 4) && (*(int *)(iVar6 + 8) == 1)) {
              *(int *)(iVar2 + 0x20) = iVar3;
              iVar7 = *(int *)(param_1[1] + iVar5 * 0x28);
              iVar6 = param_1[1] + iVar5 * 0x28;
              goto LAB_0c63a8d4;
            }
            goto LAB_0c63a8e0;
          }
          if (*(int *)(iVar6 + 8) == 2) {
            *(bool *)(iVar2 + 0x24) = iVar3 == 2;
            iVar7 = *(int *)(param_1[1] + iVar5 * 0x28);
            iVar6 = param_1[1] + iVar5 * 0x28;
            if (iVar7 != 4) goto LAB_0c63a8d4;
            iVar7 = *(int *)(iVar6 + 4);
            goto LAB_0c63a93e;
          }
        }
        else {
LAB_0c63a8d4:
          if ((((iVar7 == 0xe) && (*(int *)(iVar6 + 4) == 2)) && (*(int *)(iVar6 + 8) == 4)) &&
             (*(int *)(iVar6 + 0x18) != 0)) {
            FUN_0ca4ecfc(iVar2 + 0x25,*(int *)(iVar6 + 0x18),0x40);
          }
LAB_0c63a8e0:
          iVar4 = *param_1;
        }
        iVar5 = iVar5 + 1;
        bVar1 = true;
        if (iVar4 <= iVar5) goto LAB_0c63a8ee;
      }
      FUN_0ca4ef40(3,0,0x2cc513f8,0x2cc4e0d8,0x2cdc9300,*(int *)(iVar6 + 0x20));
      iVar4 = *param_1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
LAB_0c63a8ee:
    if (bVar1) {
      *(undefined1 *)(iVar2 + 0x65) = 1;
    }
  }
  (*(code *)0x1c0658c5)(iVar2 + 0xe8,iVar2 + 0x20);
  return;
}


