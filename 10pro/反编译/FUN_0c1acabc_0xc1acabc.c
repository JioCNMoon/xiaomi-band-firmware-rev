// FUN_0c1acabc @ 0xc1acabc  (thumb)

int FUN_0c1acabc(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int in_r3;
  int *unaff_r4;
  int *unaff_r5;
  int iVar5;
  byte *pbVar6;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
      return -1;
    }
    if (in_r3 != 0) {
      pbVar6 = (byte *)(unaff_r5[5] + -1);
      pbVar4 = (byte *)(unaff_r4[5] + -1);
      do {
        pbVar6 = pbVar6 + 1;
        bVar1 = *pbVar6;
        pbVar4 = pbVar4 + 1;
        if ((uint)bVar1 != (uint)*pbVar4) {
          if ((bVar1 ^ *pbVar4) != 0x20) {
            return -1;
          }
          if (0x19 < (bVar1 & 0xffffffdf) - 0x41) {
            return -1;
          }
        }
      } while (pbVar6 != (byte *)(unaff_r5[5] + in_r3 + -1));
    }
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
      iVar5 = unaff_r4[3];
    } while (((iVar2 == iVar5) && (unaff_r5[4] == unaff_r4[4])) &&
            (iVar3 = FUN_0c130b48(unaff_r5[5],unaff_r4[5]), iVar3 == 0));
    if ((iVar2 != 0xc) && (iVar2 != 0x13)) {
      return -1;
    }
    if ((iVar5 != 0xc) && (iVar5 != 0x13)) {
      return -1;
    }
    in_r3 = unaff_r5[4];
    in_ZR = in_r3 == unaff_r4[4];
  } while( true );
}


