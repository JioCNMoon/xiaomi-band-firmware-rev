// FUN_0c8c5d38 @ 0xc8c5d38  (thumb)

undefined4 FUN_0c8c5d38(uint param_1,int *param_2,int *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int unaff_r4;
  uint uVar5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint uVar6;
  uint in_r12;
  int *in_lr;
  
  do {
    *param_2 = *unaff_r6;
    **(int **)(*(int *)(unaff_r4 + 0x50) + param_4 * 4) = (int)param_2;
    param_2 = param_3;
    param_4 = in_r12;
    while( true ) {
      do {
        in_r12 = param_4;
        param_3 = param_2;
        param_2 = (int *)*param_3;
        if (param_2 == (int *)0x0) {
          uVar6 = *(uint *)(unaff_r4 + 0x54);
          uVar5 = in_lr[1];
          iVar2 = *(int *)(unaff_r4 + 0x50);
          *(uint *)(unaff_r7 + 0xc) = uVar6 - 1;
          uVar3 = uVar6 & uVar6 - 1;
          if (uVar3 == 0) {
            uVar3 = 0;
            uVar5 = uVar5 & *(uint *)(unaff_r7 + 0xc);
            piVar4 = *(int **)(iVar2 + uVar5 * 4);
          }
          else {
            if (uVar6 <= uVar5) {
              uVar5 = uVar5 - uVar6 * (uVar5 / uVar6);
            }
            piVar4 = *(int **)(iVar2 + uVar5 * 4);
          }
          if (piVar4 == (int *)0x0) {
            iVar1 = *(int *)(unaff_r4 + 0x58);
            *(undefined4 *)(unaff_r4 + 0x58) = in_lr;
            *in_lr = iVar1;
            *(undefined4 **)(iVar2 + uVar5 * 4) = (undefined4 *)(unaff_r4 + 0x58);
            if (*in_lr != 0) {
              uVar5 = *(uint *)(*in_lr + 4);
              if (uVar3 == 0) {
                uVar5 = uVar5 & *(uint *)(unaff_r7 + 0xc);
              }
              else if (uVar6 <= uVar5) {
                uVar5 = uVar5 - uVar6 * (uVar5 / uVar6);
              }
              *(int **)(*(int *)(unaff_r4 + 0x50) + uVar5 * 4) = in_lr;
            }
          }
          else {
            *in_lr = *piVar4;
            *piVar4 = (int)in_lr;
          }
          *(int *)(unaff_r4 + 0x5c) = *(int *)(unaff_r4 + 0x5c) + 1;
          if (unaff_r9 == 0x40 && unaff_r8 == 0) {
            func_0x0ca00540(*(undefined4 *)(unaff_r4 + 0x14),0x8000);
          }
          return 0;
        }
        param_4 = param_2[1] & param_1;
      } while (param_4 == in_r12);
      if (*(int *)(*(int *)(unaff_r4 + 0x50) + param_4 * 4) != 0) break;
      *(int **)(*(int *)(unaff_r4 + 0x50) + param_4 * 4) = param_3;
    }
    *param_3 = *param_2;
    unaff_r6 = *(undefined4 **)(*(int *)(unaff_r4 + 0x50) + param_4 * 4);
  } while( true );
}


