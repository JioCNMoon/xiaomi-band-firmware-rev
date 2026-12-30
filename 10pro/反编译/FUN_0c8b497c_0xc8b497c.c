// FUN_0c8b497c @ 0xc8b497c  (thumb)

void FUN_0c8b497c(uint param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r9;
  int iVar5;
  uint uVar6;
  undefined4 *in_r12;
  
  do {
    **(undefined4 **)(param_4 + param_3 * 4) = in_r12;
    param_3 = param_1;
    in_r12 = unaff_r9;
    while( true ) {
      do {
        unaff_r9 = in_r12;
        param_1 = param_3;
        in_r12 = (undefined4 *)*unaff_r9;
        if (in_r12 == (undefined4 *)0x0) {
          uVar6 = *(uint *)(unaff_r5 + 0x2ac);
          iVar1 = *(int *)(unaff_r5 + 0x2a8);
          if ((uVar6 - 1 & uVar6) == 0) {
            iVar5 = (unaff_r4 & uVar6 - 1) << 2;
          }
          else if (unaff_r4 < uVar6) {
            iVar5 = unaff_r4 << 2;
          }
          else {
            iVar5 = (unaff_r4 - uVar6 * (unaff_r4 / uVar6)) * 4;
          }
          piVar2 = *(int **)(iVar1 + iVar5);
          if (piVar2 == (int *)0x0) {
            iVar3 = *(int *)(unaff_r5 + 0x2b0);
            *(int **)(unaff_r5 + 0x2b0) = unaff_r6;
            *unaff_r6 = iVar3;
            *(int *)(iVar1 + iVar5) = unaff_r5 + 0x2b0;
            if (*unaff_r6 != 0) {
              uVar4 = *(uint *)(*unaff_r6 + 4);
              if ((uVar6 & uVar6 - 1) == 0) {
                uVar4 = uVar4 & uVar6 - 1;
              }
              else if (uVar6 <= uVar4) {
                uVar4 = uVar4 - uVar6 * (uVar4 / uVar6);
              }
              *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar4 * 4) = unaff_r6;
            }
          }
          else {
            *unaff_r6 = *piVar2;
            *piVar2 = (int)unaff_r6;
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
        param_3 = in_r12[1] & param_2;
      } while (param_1 == param_3);
      if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + param_3 * 4) != 0) break;
      *(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + param_3 * 4) = unaff_r9;
    }
    *unaff_r9 = *in_r12;
    *in_r12 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + param_3 * 4);
    param_4 = *(int *)(unaff_r5 + 0x2a8);
  } while( true );
}


