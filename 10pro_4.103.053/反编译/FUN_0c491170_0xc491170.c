// FUN_0c491170 @ 0xc491170  (thumb)

undefined4 FUN_0c491170(int *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint uVar4;
  
  iVar1 = (**(code **)(*(int *)param_1[0x2d] + 8))();
  if (iVar1 == 0) {
    if ((param_1[0x2b] != 0) && (piVar2 = (int *)FUN_0c49065c(param_1), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0xe4))(piVar2,0x10);
    }
    return 0;
  }
  if (uRam201037f0 != 0) {
    uVar3 = uRam201037f0 - 1;
    if ((uRam201037f0 & uVar3) == 0) {
      uVar4 = param_2 & uVar3;
    }
    else {
      uVar4 = param_2;
      if (uRam201037f0 <= param_2) {
        uVar4 = param_2 - uRam201037f0 * (param_2 / uRam201037f0);
      }
    }
    piVar2 = *(int **)(iRam201037ec + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if ((uRam201037f0 & uVar3) == 0) {
        do {
          if (param_2 == piVar2[1]) {
            if (piVar2[2] == param_2) {
LAB_0c4352dc:
              iVar1 = (**(code **)(*param_1 + 0xf4))
                                (param_1,param_2,param_3,piVar2 + 3,unaff_r4,unaff_r5,unaff_r6,
                                 unaff_r7);
              if (iVar1 != 0) {
                (*(code *)piVar2[3])(param_1,param_3);
              }
              return 0;
            }
          }
          else if ((uVar3 & piVar2[1]) != uVar4) {
            return 1;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        uVar3 = piVar2[1];
        if (param_2 == uVar3) goto LAB_0c4352d2;
        while( true ) {
          if (uRam201037f0 <= uVar3) {
            uVar3 = uVar3 - uRam201037f0 * (uVar3 / uRam201037f0);
          }
          if (uVar4 != uVar3) break;
          while( true ) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) {
              return 1;
            }
            uVar3 = piVar2[1];
            if (param_2 != uVar3) break;
LAB_0c4352d2:
            if (piVar2[2] == param_2) goto LAB_0c4352dc;
          }
        }
      }
    }
  }
  return 1;
}


