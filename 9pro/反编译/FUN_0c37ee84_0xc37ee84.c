// FUN_0c37ee84 @ 0xc37ee84  (thumb)

void FUN_0c37ee84(undefined4 param_1,int *param_2,undefined4 param_3,uint param_4)

{
  int *unaff_r4;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint unaff_r6;
  int unaff_r8;
  int *unaff_r10;
  uint in_r12;
  int in_lr;
  
  do {
    **(int **)(*unaff_r4 + in_lr) = (int)param_2;
    param_2 = unaff_r10;
    uVar3 = unaff_r6;
    while( true ) {
      do {
        unaff_r6 = uVar3;
        unaff_r10 = param_2;
        param_2 = (int *)*unaff_r10;
        if (param_2 == (int *)0x0) {
          return;
        }
        uVar3 = param_2[1];
        if (unaff_r8 == 0) {
          uVar3 = uVar3 & in_r12;
        }
        else if (param_4 <= uVar3) {
          uVar3 = uVar3 - param_4 * (uVar3 / param_4);
        }
      } while (unaff_r6 == uVar3);
      in_lr = uVar3 * 4;
      piVar2 = param_2;
      if (*(int *)(*unaff_r4 + uVar3 * 4) != 0) break;
      *(int **)(*unaff_r4 + uVar3 * 4) = unaff_r10;
    }
    do {
      piVar1 = piVar2;
      piVar2 = (int *)*piVar1;
      if (piVar2 == (int *)0x0) break;
    } while (param_2[2] == piVar2[2]);
    *unaff_r10 = (int)piVar2;
    *piVar1 = **(int **)(*unaff_r4 + in_lr);
  } while( true );
}


