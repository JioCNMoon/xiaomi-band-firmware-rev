// FUN_0c0c7dc4 @ 0xc0c7dc4  (thumb)

undefined4 FUN_0c0c7dc4(uint param_1,byte *param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  byte *in_r12;
  int in_lr;
  
  do {
    *in_r12 = *in_r12 | (byte)((int)(param_1 | unaff_r8) >> (unaff_r4 & 0xff));
    param_1 = ((param_1 | unaff_r8) & 0xff) << 8;
    unaff_r5 = unaff_r5 - 8;
    in_r12 = in_r12 + 1;
    while ((int)unaff_r5 < 8) {
      if (0 < (int)unaff_r5) {
        bVar1 = (byte)(0xff00 >> (unaff_r5 & 0xff));
        if ((int)unaff_r4 < (int)unaff_r5) {
          if (param_2 < (byte *)unaff_r7[3]) {
            param_1 = param_1 | *param_2;
            param_2 = param_2 + 1;
          }
          *in_r12 = *in_r12 | bVar1 & (byte)((int)param_1 >> (unaff_r4 & 0xff));
          unaff_r4 = unaff_r4 + (8 - unaff_r5);
          param_1 = (param_1 & 0xff) << 8;
        }
        else {
          *in_r12 = *in_r12 | bVar1 & (byte)((int)param_1 >> (unaff_r4 & 0xff));
          unaff_r4 = unaff_r4 - unaff_r5;
        }
      }
      param_4 = param_4 + unaff_r7[2];
      iVar2 = unaff_r7[4];
      unaff_r7[4] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        return 0;
      }
      in_r12 = param_4 + -1;
      unaff_r5 = unaff_r6;
      if (unaff_r7[5] != 0) {
        if (unaff_r9 == unaff_r7[4]) {
          param_1 = (uint)*param_2;
          unaff_r4 = unaff_r7[5];
          param_2 = param_2 + 1;
        }
        else if ((int)unaff_r4 < in_lr) {
          if (param_2 < (byte *)unaff_r7[3]) {
            param_1 = param_1 | *param_2;
            param_2 = param_2 + 1;
          }
          unaff_r4 = unaff_r4 + *unaff_r7;
        }
        else {
          param_1 = param_1 >> 8;
          unaff_r4 = unaff_r4 - in_lr;
        }
        param_4[-1] = (byte)((int)param_1 >> (unaff_r4 & 0xff)) & (byte)unaff_r7[1] | param_4[-1];
        param_1 = (param_1 & 0xff) << 8;
        unaff_r5 = unaff_r6 - in_lr;
        in_r12 = param_4;
      }
    }
    unaff_r8 = (uint)*param_2;
    param_2 = param_2 + 1;
  } while( true );
}


