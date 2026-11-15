// pub_bt_event @ 0xc41e7c2  (thumb)

void pub_bt_event(undefined4 param_1,int *param_2,uint param_3,uint param_4)

{
  int *unaff_r4;
  int *unaff_r5;
  int *piVar1;
  uint uVar2;
  int unaff_r8;
  int *unaff_r10;
  uint in_r12;
  int in_lr;
  
code_r0x0c41e7c2:
  piVar1 = unaff_r5;
  unaff_r5 = (int *)*piVar1;
  if (unaff_r5 != (int *)0x0) goto code_r0x0c41e7c8;
  goto LAB_0c41e7d0;
code_r0x0c41e7c8:
  if (*(int *)((int)param_2 + 8) != unaff_r5[2]) {
LAB_0c41e7d0:
    *unaff_r10 = (int)unaff_r5;
    *piVar1 = **(int **)(*unaff_r4 + in_lr);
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
      unaff_r5 = param_2;
      if (*(int *)(*unaff_r4 + uVar2 * 4) != 0) break;
      *(int **)(*unaff_r4 + uVar2 * 4) = unaff_r10;
    }
  }
  goto code_r0x0c41e7c2;
}


