// FUN_0c63a3d6 @ 0xc63a3d6  (thumb)

void FUN_0c63a3d6(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_r12;
  int iVar6;
  
  iVar3 = *param_1;
  if (0 < iVar3) {
    iVar4 = 0;
    bVar1 = false;
    do {
      while( true ) {
        iVar5 = param_1[1] + iVar4 * 0x28;
        if (*(int *)(iVar5 + 0x20) != 200) break;
        iVar6 = *(int *)(param_1[1] + iVar4 * 0x28);
        if (iVar6 == 4) {
          iVar2 = FUN_0ca9d96c(*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
          iVar6 = *(int *)(iVar5 + 4);
          if (iVar6 != 2) {
LAB_0c63a486:
            if ((iVar6 == 4) && (*(int *)(iVar5 + 8) == 1)) {
              *(int *)(in_r12 + 0x20) = iVar2;
              iVar6 = *(int *)(param_1[1] + iVar4 * 0x28);
              iVar5 = param_1[1] + iVar4 * 0x28;
              goto LAB_0c63a41c;
            }
            goto LAB_0c63a428;
          }
          if (*(int *)(iVar5 + 8) == 2) {
            *(bool *)(in_r12 + 0x24) = iVar2 == 2;
            iVar6 = *(int *)(param_1[1] + iVar4 * 0x28);
            iVar5 = param_1[1] + iVar4 * 0x28;
            if (iVar6 != 4) goto LAB_0c63a41c;
            iVar6 = *(int *)(iVar5 + 4);
            goto LAB_0c63a486;
          }
        }
        else {
LAB_0c63a41c:
          if ((((iVar6 == 0xe) && (*(int *)(iVar5 + 4) == 2)) && (*(int *)(iVar5 + 8) == 4)) &&
             (*(int *)(iVar5 + 0x18) != 0)) {
            FUN_0ca4ecfc(in_r12 + 0x25,*(int *)(iVar5 + 0x18),0x40);
          }
LAB_0c63a428:
          iVar3 = *param_1;
        }
        iVar4 = iVar4 + 1;
        bVar1 = true;
        if (iVar3 <= iVar4) goto LAB_0c63a436;
      }
      FUN_0ca4ef40(3,0,0x2cc5130c,0x2cc4e0d8,0x2cdc9364,*(int *)(iVar5 + 0x20));
      iVar3 = *param_1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
LAB_0c63a436:
    if (bVar1) {
      *(undefined1 *)(in_r12 + 0x65) = 1;
    }
  }
  (*(code *)0x1c0658c5)(in_r12 + 0xe8,in_r12 + 0x20);
  return;
}


