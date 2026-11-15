/* state1 @ 0xc183388 */

undefined4 state1(void)

{
  char cVar1;
  char in_r3;
  uint unaff_r4;
  char *unaff_r5;
  byte *pbVar2;
  byte *unaff_r6;
  int unaff_r7;
  byte *pbVar3;
  byte *unaff_r8;
  byte *unaff_r9;
  int unaff_r10;
  uint *unaff_r11;
  
  do {
    unaff_r5[6] = in_r3 + '\x01';
    pbVar2 = unaff_r6;
    pbVar3 = unaff_r8;
    if (((((char)(in_r3 + '\x01') == '\0') &&
         (cVar1 = unaff_r5[5], unaff_r5[5] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0')) &&
        (cVar1 = unaff_r5[4], unaff_r5[4] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0')) &&
       (((cVar1 = unaff_r5[3], unaff_r5[3] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0' &&
         (cVar1 = unaff_r5[2], unaff_r5[2] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0')) &&
        (cVar1 = unaff_r5[1], unaff_r5[1] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0')))) {
      *unaff_r5 = *unaff_r5 + '\x01';
    }
    do {
      do {
        unaff_r6 = pbVar2 + 1;
        unaff_r8 = pbVar3 + 1;
        *pbVar3 = *(byte *)(unaff_r10 + unaff_r4) ^ *pbVar2;
        unaff_r4 = unaff_r4 + 1 & 0xf;
        if (unaff_r6 == unaff_r9) {
          *unaff_r11 = unaff_r4;
          return 0;
        }
        pbVar2 = unaff_r6;
        pbVar3 = unaff_r8;
      } while (unaff_r4 != 0);
      func_0x0c182e4c(*(undefined4 *)(unaff_r7 + 4));
      cVar1 = unaff_r5[0xf];
      unaff_r5[0xf] = cVar1 + '\x01';
    } while ((((char)(cVar1 + '\x01') != '\0') ||
             (cVar1 = unaff_r5[0xe], unaff_r5[0xe] = cVar1 + '\x01', (char)(cVar1 + '\x01') != '\0')
             ) || (((cVar1 = unaff_r5[0xd], unaff_r5[0xd] = cVar1 + '\x01',
                    (char)(cVar1 + '\x01') != '\0' ||
                    ((((cVar1 = unaff_r5[0xc], unaff_r5[0xc] = cVar1 + '\x01',
                       (char)(cVar1 + '\x01') != '\0' ||
                       (cVar1 = unaff_r5[0xb], unaff_r5[0xb] = cVar1 + '\x01',
                       (char)(cVar1 + '\x01') != '\0')) ||
                      (cVar1 = unaff_r5[10], unaff_r5[10] = cVar1 + '\x01',
                      (char)(cVar1 + '\x01') != '\0')) ||
                     ((cVar1 = unaff_r5[9], unaff_r5[9] = cVar1 + '\x01',
                      (char)(cVar1 + '\x01') != '\0' ||
                      (cVar1 = unaff_r5[8], unaff_r5[8] = cVar1 + '\x01',
                      (char)(cVar1 + '\x01') != '\0')))))) ||
                   (cVar1 = unaff_r5[7], unaff_r5[7] = cVar1 + '\x01',
                   (char)(cVar1 + '\x01') != '\0'))));
    in_r3 = unaff_r5[6];
  } while( true );
}

