// FUN_0c1acacc @ 0xc1acacc  (thumb)

int FUN_0c1acacc(undefined4 param_1,byte *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int iVar4;
  byte *in_r12;
  
  do {
    do {
      in_r12 = in_r12 + 1;
      bVar1 = *in_r12;
      param_2 = param_2 + 1;
      if ((uint)bVar1 != (uint)*param_2) {
        if ((bVar1 ^ *param_2) != 0x20) {
          return -1;
        }
        if (0x19 < (bVar1 & 0xffffffdf) - 0x41) {
          return -1;
        }
      }
    } while (in_r12 != (byte *)(unaff_r6 + param_4));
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
        iVar2 = FUN_0c130b48(unaff_r5[2],unaff_r4[2]);
        if (iVar2 != 0) {
          return -1;
        }
        iVar2 = unaff_r5[3];
        iVar4 = unaff_r4[3];
      } while (((iVar2 == iVar4) && (unaff_r5[4] == unaff_r4[4])) &&
              (iVar3 = FUN_0c130b48(unaff_r5[5],unaff_r4[5]), iVar3 == 0));
      if ((iVar2 != 0xc) && (iVar2 != 0x13)) {
        return -1;
      }
      if ((iVar4 != 0xc) && (iVar4 != 0x13)) {
        return -1;
      }
      param_4 = unaff_r5[4];
      if (param_4 != unaff_r4[4]) {
        return -1;
      }
      unaff_r6 = unaff_r5[5];
    } while (param_4 == 0);
    param_4 = param_4 + -1;
    in_r12 = (byte *)(unaff_r6 + -1);
    param_2 = (byte *)(unaff_r4[5] + -1);
  } while( true );
}


