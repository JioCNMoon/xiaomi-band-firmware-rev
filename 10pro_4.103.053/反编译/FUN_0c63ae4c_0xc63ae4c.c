// FUN_0c63ae4c @ 0xc63ae4c  (thumb)

void FUN_0c63ae4c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = iRam20106758;
  if (iRam20106758 != 0) {
    iVar1 = *param_2;
    if (param_1 == 0) {
      if (0 < iVar1) {
        iVar6 = 0;
        do {
          while( true ) {
            iVar5 = iVar6 * 0x20;
            iVar2 = param_2[1] + iVar6 * 0x20;
            if (*(int *)(param_2[1] + iVar5) != 7) break;
            iVar1 = *(int *)(iVar2 + 4);
            if (iVar1 == 2) {
              if (*(int *)(iVar2 + 8) != 3) goto LAB_0c63aee6;
              uVar3 = *(undefined4 *)(iVar2 + 0x1c);
              *(undefined4 *)(iVar4 + 0x68) = *(undefined4 *)(iVar2 + 0x18);
              *(undefined4 *)(iVar4 + 0x6c) = uVar3;
              iVar2 = param_2[1] + iVar5;
              if (*(int *)(param_2[1] + iVar5) == 7) {
                iVar1 = *(int *)(iVar2 + 4);
                goto LAB_0c63aed6;
              }
            }
            else {
LAB_0c63aed6:
              if (iVar1 == 1) {
                if (*(int *)(iVar2 + 8) == 1) {
                  iVar1 = FUN_0ca9d96c(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c));
                  if (iVar1 != 0) {
                    iVar1 = 1;
                  }
                  *(char *)(iVar4 + 0x70) = (char)iVar1;
                  iVar2 = param_2[1] + iVar5;
                  if (*(int *)(param_2[1] + iVar5) != 7) goto LAB_0c63aeec;
                  if (*(int *)(iVar2 + 4) != 1) goto LAB_0c63aee6;
                }
                if (*(int *)(iVar2 + 8) == 10) {
                  iVar1 = FUN_0ca9d96c(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c));
                  if (iVar1 != 0) {
                    iVar1 = 1;
                  }
                  *(char *)(iVar4 + 0x71) = (char)iVar1;
                  iVar2 = param_2[1] + iVar5;
                  if (*(int *)(param_2[1] + iVar5) != 7) goto LAB_0c63aeec;
                }
              }
LAB_0c63aee6:
              if ((*(int *)(iVar2 + 4) == 2) && (*(int *)(iVar2 + 8) == 0xb)) {
                iVar1 = FUN_0ca9d96c(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c));
                if (iVar1 != 0) {
                  iVar1 = 1;
                }
                *(char *)(iVar4 + 0x72) = (char)iVar1;
              }
            }
LAB_0c63aeec:
            iVar1 = *param_2;
            iVar6 = iVar6 + 1;
            if (iVar1 <= iVar6) goto SUB_0c596140;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar1);
      }
SUB_0c596140:
      (*(code *)0x1c0658c5)(iVar4 + 0x108,iVar4 + 0x68);
      return;
    }
    if (0 < iVar1) {
      iVar4 = 0;
      do {
        iVar6 = iVar4 * 0x10;
        iVar1 = param_2[1] + iVar4 * 0x10;
        iVar4 = iVar4 + 1;
        FUN_0ca4ef40(6,0,0x2cc514c4,0x2cc4e0d8,0x2cdc92c4,*(undefined4 *)(param_2[1] + iVar6),
                     *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),
                     *(undefined4 *)(iVar1 + 0xc));
      } while (iVar4 < *param_2);
    }
  }
  return;
}


