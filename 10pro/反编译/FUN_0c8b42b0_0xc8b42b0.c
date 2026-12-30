// FUN_0c8b42b0 @ 0xc8b42b0  (thumb)

void FUN_0c8b42b0(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int *unaff_r9;
  uint unaff_r10;
  int iVar5;
  uint uVar6;
  int *in_r12;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
      if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + param_4 * 4) == 0) {
        *(int **)(*(int *)(unaff_r5 + 0x2a8) + param_4 * 4) = unaff_r9;
        goto LAB_0c8b4294;
      }
      *unaff_r9 = *in_r12;
      *in_r12 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + param_4 * 4);
      **(int **)(*(int *)(unaff_r5 + 0x2a8) + param_4 * 4) = (int)in_r12;
      piVar2 = (int *)*unaff_r9;
    }
    else {
LAB_0c8b4294:
      piVar2 = (int *)*in_r12;
      param_1 = param_4;
      unaff_r9 = in_r12;
    }
    in_r12 = piVar2;
    if (in_r12 == (int *)0x0) {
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
    param_4 = in_r12[1];
    if (unaff_r10 <= param_4) {
      param_4 = param_4 - unaff_r10 * (param_4 / unaff_r10);
    }
    in_ZR = param_4 == param_1;
  } while( true );
}


