// FUN_0c46eb00 @ 0xc46eb00  (thumb)

undefined4 FUN_0c46eb00(undefined4 param_1,uint param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  uint uVar4;
  uint in_r12;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
      if (unaff_r6 <= unaff_r4) {
        unaff_r4 = unaff_r4 - unaff_r6 * (unaff_r4 / unaff_r6);
      }
      if (in_r12 != unaff_r4) {
LAB_0c46eb56:
        unaff_r7[5] = unaff_r7[5];
        unaff_r7[4] = unaff_r7[4];
        unaff_r7[3] = unaff_r7[3];
        unaff_r7[2] = unaff_r7[2];
        unaff_r7[1] = unaff_r7[1];
        *unaff_r7 = *unaff_r7;
        if (uRam201037f0 != 0) {
          uVar2 = uRam201037f0 - 1;
          if ((uRam201037f0 & uVar2) == 0) {
            uVar4 = param_2 & uVar2;
          }
          else {
            uVar4 = param_2;
            if (uRam201037f0 <= param_2) {
              uVar4 = param_2 - uRam201037f0 * (param_2 / uRam201037f0);
            }
          }
          piVar3 = *(int **)(iRam201037ec + uVar4 * 4);
          if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
            if ((uRam201037f0 & uVar2) == 0) {
              do {
                if (param_2 == piVar3[1]) {
                  if (piVar3[2] == param_2) {
LAB_0c4352dc:
                    iVar1 = (**(code **)(*unaff_r5 + 0xf4))();
                    if (iVar1 != 0) {
                      (*(code *)piVar3[3])();
                    }
                    return 0;
                  }
                }
                else if ((uVar2 & piVar3[1]) != uVar4) {
                  return 1;
                }
                piVar3 = (int *)*piVar3;
              } while (piVar3 != (int *)0x0);
            }
            else {
              uVar2 = piVar3[1];
              if (param_2 == uVar2) goto LAB_0c4352d2;
              while( true ) {
                if (uRam201037f0 <= uVar2) {
                  uVar2 = uVar2 - uRam201037f0 * (uVar2 / uRam201037f0);
                }
                if (uVar4 != uVar2) break;
                while( true ) {
                  piVar3 = (int *)*piVar3;
                  if (piVar3 == (int *)0x0) {
                    return 1;
                  }
                  uVar2 = piVar3[1];
                  if (param_2 != uVar2) break;
LAB_0c4352d2:
                  if (piVar3[2] == param_2) goto LAB_0c4352dc;
                }
              }
            }
          }
        }
        return 1;
      }
    }
    else if (param_4[2] == param_2) {
      iVar1 = (**(code **)(*unaff_r5 + 0xf4))();
      if (iVar1 != 0) {
        (*(code *)param_4[3])();
      }
      return 0;
    }
    param_4 = (int *)*param_4;
    if (param_4 == (int *)0x0) goto LAB_0c46eb56;
    unaff_r4 = param_4[1];
    in_ZR = param_2 == unaff_r4;
  } while( true );
}


