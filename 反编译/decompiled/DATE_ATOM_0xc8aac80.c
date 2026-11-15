/* DATE_ATOM @ 0xc8aac80 */

undefined4 DATE_ATOM(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int iVar6;
  undefined4 *unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  uint in_r12;
  undefined4 *in_lr;
  
  do {
    if (*(int *)(*(int *)(unaff_r6 + 0x230) + param_4 * 4) == 0) {
      *(undefined4 **)(*(int *)(unaff_r6 + 0x230) + param_4 * 4) = unaff_r8;
    }
    else {
      *unaff_r8 = *in_lr;
      *in_lr = **(undefined4 **)(*(int *)(unaff_r6 + 0x230) + param_4 * 4);
      **(undefined4 **)(*(int *)(unaff_r6 + 0x230) + param_4 * 4) = in_lr;
      in_lr = unaff_r8;
      param_4 = in_r12;
    }
    do {
      in_r12 = param_4;
      unaff_r8 = in_lr;
      in_lr = (undefined4 *)*unaff_r8;
      if (in_lr == (undefined4 *)0x0) {
        uVar2 = *(uint *)(unaff_r6 + 0x234);
        iVar1 = *(int *)(unaff_r6 + 0x230);
        if ((uVar2 - 1 & uVar2) == 0) {
          iVar6 = (unaff_r5 & uVar2 - 1) << 2;
        }
        else if (unaff_r5 < uVar2) {
          iVar6 = unaff_r5 << 2;
        }
        else {
          iVar6 = (unaff_r5 - uVar2 * (unaff_r5 / uVar2)) * 4;
        }
        piVar3 = *(int **)(iVar1 + iVar6);
        if (piVar3 == (int *)0x0) {
          iVar4 = *(int *)(unaff_r6 + 0x238);
          *(int **)(unaff_r6 + 0x238) = unaff_r4;
          *unaff_r4 = iVar4;
          *(int *)(iVar1 + iVar6) = unaff_r6 + 0x238;
          if (*unaff_r4 != 0) {
            uVar5 = *(uint *)(*unaff_r4 + 4);
            if ((uVar2 & uVar2 - 1) == 0) {
              uVar5 = uVar5 & uVar2 - 1;
            }
            else if (uVar2 <= uVar5) {
              uVar5 = uVar5 - uVar2 * (uVar5 / uVar2);
            }
            *(int **)(*(int *)(unaff_r6 + 0x230) + uVar5 * 4) = unaff_r4;
          }
        }
        else {
          *unaff_r4 = *piVar3;
          *piVar3 = (int)unaff_r4;
        }
        *(int *)(unaff_r6 + 0x23c) = *(int *)(unaff_r6 + 0x23c) + 1;
        *(undefined4 *)(unaff_r10 + 4) = unaff_r9;
        return 0;
      }
      param_4 = in_lr[1] & param_1;
    } while (param_4 == in_r12);
  } while( true );
}

