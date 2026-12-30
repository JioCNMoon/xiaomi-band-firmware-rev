// FUN_0c41e7cc @ 0xc41e7cc  (thumb)

void FUN_0c41e7cc(int param_1,int *param_2,uint param_3,uint param_4)

{
  int *unaff_r4;
  int *piVar1;
  int *unaff_r5;
  uint uVar2;
  int unaff_r6;
  int unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  uint in_r12;
  int in_lr;
  
  do {
    piVar1 = unaff_r5;
    if (unaff_r6 == param_1) goto pub_bt_event;
    do {
      *unaff_r10 = (int)unaff_r5;
      *unaff_r9 = **(int **)(*unaff_r4 + in_lr);
      **(undefined4 **)(*unaff_r4 + in_lr) = param_2;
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
pub_bt_event:
      unaff_r5 = (int *)*piVar1;
      unaff_r9 = piVar1;
    } while (unaff_r5 == (int *)0x0);
    unaff_r6 = param_2[2];
    param_1 = unaff_r5[2];
  } while( true );
}


