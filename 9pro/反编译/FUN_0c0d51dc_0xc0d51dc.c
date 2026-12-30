// FUN_0c0d51dc @ 0xc0d51dc  (thumb)

void FUN_0c0d51dc(short *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  short *psVar3;
  int unaff_r7;
  int iVar4;
  int iVar5;
  int unaff_r8;
  int unaff_r9;
  uint uVar6;
  int unaff_r10;
  int unaff_r11;
  int iVar7;
  int in_r12;
  int in_lr;
  
  do {
    for (; unaff_r9 <= unaff_r5; unaff_r9 = unaff_r9 + 1) {
      if (*param_1 != 0) {
        *(int *)(param_2 + 8) = param_3;
        if (param_3 < unaff_r4) {
LAB_0c0d5208:
          *(int *)(unaff_r7 + 8) = unaff_r4;
          do {
            for (iVar1 = param_4; iVar1 <= *(int *)(unaff_r7 + 0xc); iVar1 = iVar1 + 1) {
              psVar3 = (short *)(*(int *)(in_lr + iVar1 * 4) +
                                unaff_r11 + *(int *)(unaff_r7 + 8) * 0x40);
              for (iVar2 = in_r12; iVar2 <= unaff_r5; iVar2 = iVar2 + 1) {
                if (*psVar3 != 0) {
                  unaff_r4 = *(int *)(unaff_r7 + 8);
                  *(int *)(param_2 + 0xc) = unaff_r4;
                  goto LAB_0c0d50d6;
                }
                psVar3 = psVar3 + 1;
              }
            }
            iVar1 = *(int *)(unaff_r7 + 8) + -1;
            *(int *)(unaff_r7 + 8) = iVar1;
          } while (param_3 <= iVar1);
        }
LAB_0c0d50d6:
        iVar1 = in_r12;
        if (in_r12 < unaff_r5) {
          do {
            for (iVar2 = param_4; iVar4 = unaff_r5, iVar2 <= *(int *)(unaff_r7 + 0xc);
                iVar2 = iVar2 + 1) {
              for (iVar5 = param_3; iVar5 <= unaff_r4; iVar5 = iVar5 + 1) {
                if (*(short *)(*(int *)(in_lr + iVar2 * 4) + iVar1 * 2 + iVar5 * 0x40) != 0) {
                  *(int *)(param_2 + 0x10) = iVar1;
                  in_r12 = iVar1;
                  if (unaff_r5 <= iVar1) goto LAB_0c0d50de;
                  goto LAB_0c0d529c;
                }
              }
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 <= unaff_r5);
LAB_0c0d529c:
          do {
            iVar1 = in_r12;
            for (iVar2 = param_4; iVar2 <= *(int *)(unaff_r7 + 0xc); iVar2 = iVar2 + 1) {
              for (iVar5 = param_3; iVar5 <= unaff_r4; iVar5 = iVar5 + 1) {
                if (*(short *)(*(int *)(in_lr + iVar2 * 4) + iVar4 * 2 + iVar5 * 0x40) != 0) {
                  *(int *)(param_2 + 0x14) = iVar4;
                  unaff_r5 = iVar4;
                  goto LAB_0c0d50de;
                }
              }
            }
            iVar4 = iVar4 + -1;
            in_r12 = iVar1;
          } while (iVar1 <= iVar4);
        }
LAB_0c0d50de:
        uVar6 = (uint)*(byte *)(*(int *)(unaff_r7 + 4) + 0x29);
        iVar7 = *(int *)(*(int *)(uVar6 * 4 + 0x2c63f25c) * 4 + 0x2c63ef9c) *
                (*(int *)(unaff_r7 + 0xc) - param_4) * 8;
        iVar4 = *(int *)(*(int *)(uVar6 * 4 + 0x2c63f1d4) * 4 + 0x2c63ef9c) *
                (unaff_r4 - param_3) * 4;
        iVar5 = 0;
        iVar2 = *(int *)(*(int *)(uVar6 * 4 + 0x2c63f190) * 4 + 0x2c63ef9c) * (unaff_r5 - iVar1) * 8
        ;
        *(int *)(param_2 + 0x18) = iVar2 * iVar2 + iVar7 * iVar7 + iVar4 * iVar4;
        for (; iVar2 = param_3, param_4 <= *(int *)(unaff_r7 + 0xc); param_4 = param_4 + 1) {
          for (; iVar2 <= unaff_r4; iVar2 = iVar2 + 1) {
            psVar3 = (short *)(*(int *)(in_lr + param_4 * 4) + iVar1 * 2 + iVar2 * 0x40 + -2);
            for (iVar4 = iVar1; iVar4 <= unaff_r5; iVar4 = iVar4 + 1) {
              psVar3 = psVar3 + 1;
              if (*psVar3 != 0) {
                iVar5 = iVar5 + 1;
              }
            }
          }
        }
        *(int *)(param_2 + 0x1c) = iVar5;
        return;
      }
      param_1 = param_1 + 1;
    }
    unaff_r8 = unaff_r8 + 1;
    while (*(int *)(unaff_r7 + 0xc) < unaff_r8) {
      param_3 = param_3 + 1;
      if (unaff_r4 < param_3) {
        param_3 = *(int *)(unaff_r7 + 8);
        goto LAB_0c0d5208;
      }
      unaff_r10 = unaff_r11 + param_3 * 0x40;
      unaff_r8 = param_4;
    }
    param_1 = (short *)(*(int *)(in_lr + unaff_r8 * 4) + unaff_r10);
    unaff_r9 = in_r12;
  } while( true );
}


