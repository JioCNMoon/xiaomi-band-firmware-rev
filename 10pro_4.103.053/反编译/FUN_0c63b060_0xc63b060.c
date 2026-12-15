// FUN_0c63b060 @ 0xc63b060  (thumb)

void FUN_0c63b060(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = iRam20106758;
  if (iRam20106758 != 0) {
    FUN_0ca4ef40(6,0,0x2cc51504,0x2cc4e0d8,0x2cdc92b0,param_1);
    if (param_1 == 0) {
      iVar3 = *param_2;
      iVar1 = 0;
      if (0 < iVar3) {
        do {
          while( true ) {
            iVar6 = iVar1 * 0x20;
            iVar5 = param_2[1] + iVar1 * 0x20;
            if (*(int *)(param_2[1] + iVar6) != 6) break;
            uVar2 = FUN_0ca9d96c(*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
            iVar3 = *(int *)(iVar5 + 4);
            if (iVar3 == 2) {
              if (*(int *)(iVar5 + 8) != 1) goto LAB_0c63b10e;
              *(undefined4 *)(iVar4 + 4) = uVar2;
              iVar5 = param_2[1] + iVar6;
              if (*(int *)(param_2[1] + iVar6) == 6) {
                iVar3 = *(int *)(iVar5 + 4);
                goto LAB_0c63b104;
              }
              goto LAB_0c63b130;
            }
LAB_0c63b104:
            if (iVar3 == 3) {
              if (*(int *)(iVar5 + 8) != 1) goto LAB_0c63b10e;
              *(undefined4 *)(iVar4 + 8) = uVar2;
              iVar5 = param_2[1] + iVar6;
              if (*(int *)(param_2[1] + iVar6) != 6) goto LAB_0c63b130;
              iVar3 = *(int *)(iVar5 + 4);
            }
            if ((iVar3 == 4) && (*(int *)(iVar5 + 8) == 1)) {
              *(undefined4 *)(iVar4 + 0xc) = uVar2;
              iVar5 = param_2[1] + iVar6;
              if (*(int *)(param_2[1] + iVar6) != 6) goto LAB_0c63b130;
              if (*(int *)(iVar5 + 4) == 6) goto LAB_0c63b17c;
LAB_0c63b114:
              iVar3 = *(int *)(iVar5 + 4);
joined_r0x0c63b196:
              if (iVar3 != 5) goto LAB_0c63b11a;
              if (*(int *)(iVar5 + 8) == 1) {
                *(undefined4 *)(iVar4 + 0x14) = uVar2;
                iVar5 = param_2[1] + iVar6;
                if (*(int *)(param_2[1] + iVar6) != 6) goto LAB_0c63b130;
                iVar3 = *(int *)(iVar5 + 4);
                goto joined_r0x0c63b11e;
              }
LAB_0c63b120:
              if ((*(int *)(iVar5 + 4) == 10) && (*(int *)(iVar5 + 8) == 9)) {
                *(undefined4 *)(iVar4 + 0x1c) = uVar2;
              }
            }
            else {
LAB_0c63b10e:
              if (*(int *)(iVar5 + 4) != 6) goto LAB_0c63b114;
LAB_0c63b17c:
              if (*(int *)(iVar5 + 8) == 1) {
                *(undefined4 *)(iVar4 + 0x10) = uVar2;
                iVar5 = param_2[1] + iVar6;
                if (*(int *)(param_2[1] + iVar6) != 6) goto LAB_0c63b130;
                iVar3 = *(int *)(iVar5 + 4);
                goto joined_r0x0c63b196;
              }
LAB_0c63b11a:
              iVar3 = *(int *)(iVar5 + 4);
joined_r0x0c63b11e:
              if (iVar3 != 8) goto LAB_0c63b120;
              if (*(int *)(iVar5 + 8) == 9) {
                *(undefined4 *)(iVar4 + 0x18) = uVar2;
                iVar5 = param_2[1] + iVar6;
                if (*(int *)(param_2[1] + iVar6) == 6) goto LAB_0c63b120;
              }
            }
LAB_0c63b130:
            iVar3 = *param_2;
            iVar1 = iVar1 + 1;
            if (iVar3 <= iVar1) goto SUB_0c596140;
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar3);
      }
SUB_0c596140:
      (*(code *)0x1c0658c5)(iVar4 + 200,iVar4 + 4);
      return;
    }
    if (0 < *param_2) {
      iVar4 = 0;
      do {
        iVar1 = param_2[1] + iVar4 * 0x10;
        FUN_0ca4ef40(6,0,0x2cc51528,0x2cc4e0d8,0x2cdc92b0,*(undefined4 *)(param_2[1] + iVar4 * 0x10)
                     ,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),
                     *(undefined4 *)(iVar1 + 0xc));
        iVar4 = iVar4 + 1;
      } while (iVar4 < *param_2);
    }
  }
  return;
}


