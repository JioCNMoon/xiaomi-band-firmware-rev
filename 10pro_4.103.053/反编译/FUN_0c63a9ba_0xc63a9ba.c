// FUN_0c63a9ba @ 0xc63a9ba  (thumb)

void FUN_0c63a9ba(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (0 < *param_1) {
    iVar6 = 0;
    iVar7 = 0;
    do {
      while( true ) {
        iVar4 = param_1[1] + iVar6;
        uVar1 = *(undefined4 *)(iVar4 + 0x20);
        uVar2 = *(undefined4 *)(iVar4 + 8);
        uVar3 = *(undefined4 *)(iVar4 + 4);
        FUN_0ca4ef40(6,0,0x2cc51420,0x2cc4e0d8,0x2cdc92ec,*(undefined4 *)(param_1[1] + iVar6),uVar3,
                     uVar2,uVar1);
        iVar4 = param_1[1] + iVar6;
        if (*(int *)(iVar4 + 0x20) != 200) break;
        if (*(int *)(param_1[1] + iVar6) != 6) goto LAB_0c63a9ec;
        uVar1 = FUN_0ca9d96c(*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c));
        iVar5 = *(int *)(iVar4 + 4);
        if (iVar5 == 2) {
          if (*(int *)(iVar4 + 8) == 1) {
            *(undefined4 *)(param_3 + 4) = uVar1;
            iVar4 = param_1[1] + iVar6;
            if (*(int *)(param_1[1] + iVar6) != 6) goto LAB_0c63a9ec;
            iVar5 = *(int *)(iVar4 + 4);
            goto LAB_0c63aaa8;
          }
        }
        else {
LAB_0c63aaa8:
          if (iVar5 == 3) {
            if (*(int *)(iVar4 + 8) != 1) goto LAB_0c63aab8;
            *(undefined4 *)(param_3 + 8) = uVar1;
            iVar4 = param_1[1] + iVar6;
            if (*(int *)(param_1[1] + iVar6) != 6) goto LAB_0c63a9ec;
            iVar5 = *(int *)(iVar4 + 4);
          }
          if ((iVar5 == 4) && (*(int *)(iVar4 + 8) == 1)) {
            *(undefined4 *)(param_3 + 0xc) = uVar1;
            iVar4 = param_1[1] + iVar6;
            if (*(int *)(param_1[1] + iVar6) != 6) goto LAB_0c63a9ec;
          }
        }
LAB_0c63aab8:
        if (*(int *)(iVar4 + 4) == 6) {
          if (*(int *)(iVar4 + 8) == 1) {
            *(undefined4 *)(param_3 + 0x10) = uVar1;
            iVar4 = param_1[1] + iVar6;
            if (*(int *)(param_1[1] + iVar6) != 6) goto LAB_0c63a9ec;
            goto LAB_0c63aabe;
          }
LAB_0c63aac4:
          if (*(int *)(iVar4 + 4) != 8) goto LAB_0c63aaca;
          if (*(int *)(iVar4 + 8) == 9) {
            *(undefined4 *)(param_3 + 0x18) = uVar1;
            iVar4 = param_1[1] + iVar6;
            if (*(int *)(param_1[1] + iVar6) == 6) goto LAB_0c63aaca;
          }
        }
        else {
LAB_0c63aabe:
          if (*(int *)(iVar4 + 4) != 5) goto LAB_0c63aac4;
          if (*(int *)(iVar4 + 8) == 1) {
            *(undefined4 *)(param_3 + 0x14) = uVar1;
            iVar4 = param_1[1] + iVar6;
            if (*(int *)(param_1[1] + iVar6) != 6) goto LAB_0c63a9ec;
            goto LAB_0c63aac4;
          }
LAB_0c63aaca:
          if ((*(int *)(iVar4 + 4) == 10) && (*(int *)(iVar4 + 8) == 9)) {
            *(undefined4 *)(param_3 + 0x1c) = uVar1;
          }
        }
LAB_0c63a9ec:
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + 0x28;
        if (*param_1 <= iVar7) goto LAB_0c63aa88;
      }
      FUN_0ca4ef40(3,0,0x2cc5145c,0x2cc4e0d8,0x2cdc92ec,*(int *)(iVar4 + 0x20),uVar3,uVar2,uVar1);
      iVar4 = param_1[1] + iVar6;
      if (*(int *)(param_1[1] + iVar6) != 6) goto LAB_0c63a9ec;
      iVar5 = *(int *)(iVar4 + 4);
      if (iVar5 == 2) {
        if (*(int *)(iVar4 + 8) == 1) {
          *(undefined4 *)(param_3 + 4) = 4;
          iVar4 = param_1[1] + iVar6;
          if (*(int *)(param_1[1] + iVar6) != 6) goto LAB_0c63a9ec;
          iVar5 = *(int *)(iVar4 + 4);
          goto LAB_0c63aa46;
        }
      }
      else {
LAB_0c63aa46:
        if (iVar5 == 3) {
          if (*(int *)(iVar4 + 8) != 1) goto LAB_0c63aa56;
          *(undefined4 *)(param_3 + 8) = 4;
          iVar4 = param_1[1] + iVar6;
          if (*(int *)(param_1[1] + iVar6) != 6) goto LAB_0c63a9ec;
          iVar5 = *(int *)(iVar4 + 4);
        }
        if ((iVar5 == 4) && (*(int *)(iVar4 + 8) == 1)) {
          *(undefined4 *)(param_3 + 0xc) = 4;
          iVar4 = param_1[1] + iVar6;
          if (*(int *)(param_1[1] + iVar6) != 6) goto LAB_0c63a9ec;
        }
      }
LAB_0c63aa56:
      if (*(int *)(iVar4 + 4) == 6) {
        if (*(int *)(iVar4 + 8) == 1) {
          *(undefined4 *)(param_3 + 0x10) = 4;
          iVar4 = param_1[1] + iVar6;
          if (*(int *)(param_1[1] + iVar6) != 6) goto LAB_0c63a9ec;
          goto LAB_0c63aa5e;
        }
LAB_0c63aa64:
        iVar5 = *(int *)(iVar4 + 4);
joined_r0x0c63aa68:
        if (iVar5 != 8) goto LAB_0c63aa6a;
        if (*(int *)(iVar4 + 8) == 9) {
          *(undefined4 *)(param_3 + 0x18) = 4;
          iVar4 = param_1[1] + iVar6;
          if (*(int *)(param_1[1] + iVar6) != 6) goto LAB_0c63a9ec;
          iVar5 = *(int *)(iVar4 + 4);
          goto joined_r0x0c63ab38;
        }
        goto LAB_0c63a9ec;
      }
LAB_0c63aa5e:
      if (*(int *)(iVar4 + 4) != 5) goto LAB_0c63aa64;
      if (*(int *)(iVar4 + 8) == 1) {
        *(undefined4 *)(param_3 + 0x14) = 4;
        iVar4 = param_1[1] + iVar6;
        if (*(int *)(param_1[1] + iVar6) != 6) goto LAB_0c63a9ec;
        iVar5 = *(int *)(iVar4 + 4);
        goto joined_r0x0c63aa68;
      }
LAB_0c63aa6a:
      iVar5 = *(int *)(iVar4 + 4);
joined_r0x0c63ab38:
      if ((iVar5 != 10) || (*(int *)(iVar4 + 8) != 9)) goto LAB_0c63a9ec;
      iVar7 = iVar7 + 1;
      *(undefined4 *)(param_3 + 0x1c) = 4;
      iVar6 = iVar6 + 0x28;
    } while (iVar7 < *param_1);
  }
LAB_0c63aa88:
  (*(code *)0x1c0658c5)(param_3 + 200,param_3 + 4);
  return;
}


