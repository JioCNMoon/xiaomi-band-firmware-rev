// FUN_0c1acadc @ 0xc1acadc  (thumb)

int FUN_0c1acadc(undefined4 param_1,byte *param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int *unaff_r4;
  int *unaff_r5;
  byte *unaff_r6;
  int iVar3;
  byte *in_r12;
  uint in_lr;
  char in_ZR;
  
  do {
    if ((in_ZR == '\0') && (((param_4 ^ in_lr) != 0x20 || (0x19 < param_3 - 0x41)))) {
      return -1;
    }
    if (in_r12 == unaff_r6) {
      do {
        do {
          if ((char)unaff_r5[7] != (char)unaff_r4[7]) {
            return -1;
          }
          unaff_r5 = (int *)unaff_r5[6];
          unaff_r4 = (int *)unaff_r4[6];
          if (unaff_r5 == (int *)0x0) {
            if (unaff_r4 != (int *)0x0) {
              unaff_r4 = (int *)0x1;
            }
            return -(int)unaff_r4;
          }
          if (unaff_r4 == (int *)0x0) {
            return -1;
          }
          if (*unaff_r5 != *unaff_r4) {
            return -1;
          }
          if (unaff_r5[1] != unaff_r4[1]) {
            return -1;
          }
          iVar1 = FUN_0c130b48(unaff_r5[2],unaff_r4[2]);
          if (iVar1 != 0) {
            return -1;
          }
          iVar1 = unaff_r5[3];
          iVar3 = unaff_r4[3];
        } while (((iVar1 == iVar3) && (unaff_r5[4] == unaff_r4[4])) &&
                (iVar2 = FUN_0c130b48(unaff_r5[5],unaff_r4[5]), iVar2 == 0));
        if ((iVar1 != 0xc) && (iVar1 != 0x13)) {
          return -1;
        }
        if ((iVar3 != 0xc) && (iVar3 != 0x13)) {
          return -1;
        }
        iVar1 = unaff_r5[4];
        if (iVar1 != unaff_r4[4]) {
          return -1;
        }
      } while (iVar1 == 0);
      in_r12 = (byte *)(unaff_r5[5] + -1);
      param_2 = (byte *)(unaff_r4[5] + -1);
      unaff_r6 = (byte *)(unaff_r5[5] + iVar1 + -1);
    }
    in_r12 = in_r12 + 1;
    param_4 = (uint)*in_r12;
    param_2 = param_2 + 1;
    in_lr = (uint)*param_2;
    param_3 = param_4 & 0xffffffdf;
    in_ZR = param_4 == in_lr;
  } while( true );
}


