// FUN_0c45eb04 @ 0xc45eb04  (thumb)

void FUN_0c45eb04(undefined4 param_1,int param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  
  *(int **)(unaff_r4 + 4) = param_3;
  if (param_2 != 0) goto LAB_0c45eb30;
  *param_4 = unaff_r4;
  do {
    uVar1 = *(undefined4 *)(unaff_r4 + 0xc);
    param_4[1] = unaff_r4;
    at_charge_reg_dump(uVar1);
    *(undefined1 *)(unaff_r5 + 0x1c) = 3;
    *(short *)(unaff_r5 + 0x20) = *(short *)(unaff_r5 + 0x20) + -1;
    param_4 = (int *)*unaff_r6;
    software_interrupt(0);
    param_3 = (int *)0x2c5d8d27;
    FUN_0c064b8a(0x2c77ec2d,0x94);
LAB_0c45eb30:
    *param_3 = unaff_r4;
  } while( true );
}


