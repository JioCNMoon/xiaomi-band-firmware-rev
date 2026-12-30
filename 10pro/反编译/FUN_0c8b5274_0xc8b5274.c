// FUN_0c8b5274 @ 0xc8b5274  (thumb)

void FUN_0c8b5274(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  int iVar5;
  int iVar6;
  uint in_r12;
  int in_lr;
  
  do {
    if (param_3 != unaff_r8) {
      return;
    }
    while( true ) {
      unaff_r4 = (int *)*unaff_r4;
      if (unaff_r4 == (int *)0x0) {
        return;
      }
      unaff_r8 = in_r12 & unaff_r4[1];
      if (param_2 != unaff_r4[1]) break;
      if (unaff_r4[2] == param_2) {
        iVar6 = *unaff_r4;
        param_2 = in_r12 & param_2;
        iVar5 = param_2 * 4;
        piVar2 = *(int **)(unaff_r6 + param_2 * 4);
        do {
          piVar3 = piVar2;
          piVar2 = (int *)*piVar3;
        } while ((int *)*piVar3 != unaff_r4);
        if (piVar3 != (int *)(param_1 + 0x2b0)) {
          uVar4 = piVar3[1];
          if (in_lr == 0) {
            if (param_2 == (in_r12 & uVar4)) {
              if (iVar6 != 0) {
                uVar4 = *(uint *)(iVar6 + 4);
                goto LAB_0c8b523e;
              }
            }
            else {
              if (iVar6 != 0) {
                uVar4 = *(uint *)(iVar6 + 4);
                goto LAB_0c8b5226;
              }
LAB_0c8b522e:
              *(undefined4 *)(unaff_r6 + iVar5) = 0;
              if (*unaff_r4 != 0) {
                uVar4 = *(uint *)(*unaff_r4 + 4);
                goto LAB_0c8b523e;
              }
            }
          }
          else {
            if (uVar4 < unaff_r5) {
              if (param_2 == uVar4) goto LAB_0c8b5360;
              if (iVar6 != 0) {
                uVar4 = *(uint *)(iVar6 + 4);
                uVar1 = uVar4;
                if (unaff_r5 <= uVar4) goto FUN_0c8b52e8;
                goto joined_r0x0c8b532c;
              }
            }
            else {
              if (param_2 == uVar4 - unaff_r5 * (uVar4 / unaff_r5)) {
LAB_0c8b5360:
                if (iVar6 != 0) {
                  uVar4 = *(uint *)(iVar6 + 4);
                  goto LAB_0c8b5300;
                }
                goto LAB_0c8b536c;
              }
              if (iVar6 != 0) {
                uVar4 = *(uint *)(iVar6 + 4);
                uVar1 = uVar4;
                if (unaff_r5 <= uVar4) {
                  uVar1 = uVar4 - unaff_r5 * (uVar4 / unaff_r5);
                }
joined_r0x0c8b532c:
                if (param_2 == uVar1) goto LAB_0c8b5300;
              }
            }
LAB_0c8b52f4:
            *(undefined4 *)(unaff_r6 + iVar5) = 0;
            if (*unaff_r4 != 0) {
              uVar4 = *(uint *)(*unaff_r4 + 4);
              goto LAB_0c8b5300;
            }
          }
LAB_0c8b536c:
          iVar5 = 0;
          goto LAB_0c8b5250;
        }
        if (iVar6 == 0) {
          *(undefined4 *)(unaff_r6 + iVar5) = 0;
          if (*unaff_r4 == 0) goto LAB_0c8b536c;
          uVar4 = *(uint *)(*unaff_r4 + 4);
          if (in_lr == 0) goto LAB_0c8b523e;
LAB_0c8b5300:
          if (unaff_r5 <= uVar4) {
            uVar4 = uVar4 - unaff_r5 * (uVar4 / unaff_r5);
          }
        }
        else {
          uVar4 = *(uint *)(iVar6 + 4);
          if (in_lr != 0) {
            uVar1 = uVar4;
            if (uVar4 < unaff_r5) goto joined_r0x0c8b532c;
FUN_0c8b52e8:
            if (uVar4 - unaff_r5 * (uVar4 / unaff_r5) != param_2) goto LAB_0c8b52f4;
            goto LAB_0c8b5300;
          }
LAB_0c8b5226:
          if (param_2 != (in_r12 & uVar4)) goto LAB_0c8b522e;
LAB_0c8b523e:
          uVar4 = uVar4 & in_r12;
        }
        if (param_2 != uVar4) {
          *(int **)(*(int *)(param_1 + 0x2a8) + uVar4 * 4) = piVar3;
        }
        iVar5 = *unaff_r4;
LAB_0c8b5250:
        *piVar3 = iVar5;
        *unaff_r4 = 0;
        *(int *)(param_1 + 0x2b4) = *(int *)(param_1 + 0x2b4) + -1;
        if ((int)((uint)*(byte *)(unaff_r4 + 3) << 0x1f) < 0) {
          FUN_0c688864(unaff_r4[5],unaff_r4[3] & 0xfffffffe);
        }
        FUN_0c688864(unaff_r4,0x18);
        return;
      }
    }
  } while( true );
}


