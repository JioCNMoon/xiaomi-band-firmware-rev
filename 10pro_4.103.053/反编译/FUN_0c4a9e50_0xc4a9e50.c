// FUN_0c4a9e50 @ 0xc4a9e50  (thumb)

undefined4 FUN_0c4a9e50(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint uVar5;
  undefined4 in_lr;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xb8) + 0x14))();
  if (iVar1 == 0) {
    return 0;
  }
  if (uRam201037dc != 0) {
    uVar5 = uRam201037dc - 1;
    if ((uRam201037dc & uVar5) == 0) {
      uVar4 = param_2 & uVar5;
    }
    else {
      uVar4 = param_2;
      if (uRam201037dc <= param_2) {
        uVar4 = param_2 - uRam201037dc * (param_2 / uRam201037dc);
      }
    }
    piVar3 = *(int **)(iRam201037d8 + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam201037dc & uVar5) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            uVar2 = piVar3[2];
            if (uVar2 == param_2) {
LAB_0c43506e:
              (*(code *)piVar3[4])
                        (param_1,param_3,uVar2,(code *)piVar3[4],param_4,unaff_r4,unaff_r5,unaff_r6,
                         unaff_r7,in_lr);
              return 0;
            }
          }
          else if ((uVar5 & piVar3[1]) != uVar4) {
            return 1;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar5 = piVar3[1];
        if (param_2 == uVar5) goto LAB_0c435064;
        while( true ) {
          if (uRam201037dc <= uVar5) {
            uVar5 = uVar5 - uRam201037dc * (uVar5 / uRam201037dc);
          }
          if (uVar4 != uVar5) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) {
              return 1;
            }
            uVar5 = piVar3[1];
            if (param_2 != uVar5) break;
LAB_0c435064:
            uVar2 = piVar3[2];
            if (uVar2 == param_2) goto LAB_0c43506e;
          }
        }
      }
    }
  }
  return 1;
}


