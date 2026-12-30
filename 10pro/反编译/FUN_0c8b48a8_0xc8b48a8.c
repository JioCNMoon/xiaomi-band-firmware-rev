// FUN_0c8b48a8 @ 0xc8b48a8  (thumb)

void FUN_0c8b48a8(uint param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r9;
  int iVar6;
  undefined4 *in_r12;
  
  do {
    *in_r12 = **(undefined4 **)(param_2 + param_4 * 4);
    **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + param_4 * 4) = in_r12;
    param_4 = param_1;
    in_r12 = unaff_r9;
    while( true ) {
      do {
        unaff_r9 = in_r12;
        param_1 = param_4;
        in_r12 = (undefined4 *)*unaff_r9;
        if (in_r12 == (undefined4 *)0x0) {
          uVar2 = *(uint *)(unaff_r5 + 0x2ac);
          iVar1 = *(int *)(unaff_r5 + 0x2a8);
          if ((uVar2 - 1 & uVar2) == 0) {
            iVar6 = (unaff_r4 & uVar2 - 1) * 4;
            piVar3 = *(int **)(iVar1 + iVar6);
          }
          else {
            if (unaff_r4 < uVar2) {
              iVar6 = unaff_r4 << 2;
            }
            else {
              iVar6 = (unaff_r4 - uVar2 * (unaff_r4 / uVar2)) * 4;
            }
            piVar3 = *(int **)(iVar1 + iVar6);
          }
          if (piVar3 == (int *)0x0) {
            iVar4 = *(int *)(unaff_r5 + 0x2b0);
            *(int **)(unaff_r5 + 0x2b0) = unaff_r6;
            *unaff_r6 = iVar4;
            *(int *)(iVar1 + iVar6) = unaff_r5 + 0x2b0;
            if (*unaff_r6 != 0) {
              uVar5 = *(uint *)(*unaff_r6 + 4);
              if ((uVar2 & uVar2 - 1) == 0) {
                uVar5 = uVar5 & uVar2 - 1;
              }
              else if (uVar2 <= uVar5) {
                uVar5 = uVar5 - uVar2 * (uVar5 / uVar2);
              }
              *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar5 * 4) = unaff_r6;
            }
          }
          else {
            *unaff_r6 = *piVar3;
            *piVar3 = (int)unaff_r6;
          }
          *(int *)(unaff_r5 + 0x2b4) = *(int *)(unaff_r5 + 0x2b4) + 1;
          FUN_0c15daf8(unaff_r6 + 3);
          if ((*(int *)(*(int *)(unaff_r5 + 0x2a4) + 0x20) == 0) &&
             (*(char *)(unaff_r5 + 0x29b) == '\0')) {
            *(undefined1 *)(unaff_r5 + 0x29b) = 1;
            return;
          }
          return;
        }
        param_4 = in_r12[1] & param_3;
      } while (param_4 == param_1);
      if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + param_4 * 4) != 0) break;
      *(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + param_4 * 4) = unaff_r9;
    }
    *unaff_r9 = *in_r12;
    param_2 = *(int *)(unaff_r5 + 0x2a8);
  } while( true );
}


