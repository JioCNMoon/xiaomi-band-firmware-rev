// FUN_0c41e7d6 @ 0xc41e7d6  (thumb)

void FUN_0c41e7d6(undefined4 param_1,int *param_2,uint param_3,uint param_4)

{
  int *unaff_r4;
  int *piVar1;
  int unaff_r5;
  uint uVar2;
  int unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  uint in_r12;
  int in_lr;
  
  do {
    *unaff_r9 = **(int **)(unaff_r5 + in_lr);
    **(int **)(*unaff_r4 + in_lr) = (int)param_2;
    param_2 = unaff_r10;
    uVar2 = param_3;
    while( true ) {
      do {
        param_3 = uVar2;
        unaff_r10 = param_2;
        param_2 = (int *)*unaff_r10;
        if (param_2 == (int *)0x0) {
          return;
        }
        uVar2 = param_2[1];
        if (unaff_r8 == 0) {
          uVar2 = uVar2 & in_r12;
        }
        else if (param_4 <= uVar2) {
          uVar2 = uVar2 - param_4 * (uVar2 / param_4);
        }
      } while (param_3 == uVar2);
      in_lr = uVar2 << 2;
      piVar1 = param_2;
      if (*(int *)(*unaff_r4 + uVar2 * 4) != 0) break;
      *(int **)(*unaff_r4 + uVar2 * 4) = unaff_r10;
    }
    do {
      unaff_r9 = piVar1;
      piVar1 = (int *)*unaff_r9;
      if (piVar1 == (int *)0x0) break;
    } while (param_2[2] == piVar1[2]);
    *unaff_r10 = (int)piVar1;
    unaff_r5 = *unaff_r4;
  } while( true );
}


