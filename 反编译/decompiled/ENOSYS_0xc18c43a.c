/* ENOSYS @ 0xc18c43a */

int ENOSYS(uint param_1)

{
  char cVar1;
  int iVar2;
  char *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uVar3;
  
  if ((param_1 >> 0x1c == 0) ||
     ((iVar2 = func_0x0c18bdf8(unaff_r7 + 0x10), iVar2 == 0 &&
      (iVar2 = func_0x0c18bfe8(), iVar2 == 0)))) {
    if (unaff_r5 != 0) {
      do {
        cVar1 = unaff_r4[0xf];
        unaff_r4[0xf] = cVar1 + '\x01';
        if ((((((char)(cVar1 + '\x01') == '\0') &&
              (cVar1 = unaff_r4[0xe], unaff_r4[0xe] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0'
              )) && (cVar1 = unaff_r4[0xd], unaff_r4[0xd] = cVar1 + '\x01',
                    (char)(cVar1 + '\x01') == '\0')) &&
            (((cVar1 = unaff_r4[0xc], unaff_r4[0xc] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0'
              && (cVar1 = unaff_r4[0xb], unaff_r4[0xb] = cVar1 + '\x01',
                 (char)(cVar1 + '\x01') == '\0')) &&
             ((cVar1 = unaff_r4[10], unaff_r4[10] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0'
              && ((cVar1 = unaff_r4[9], unaff_r4[9] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0'
                  && (cVar1 = unaff_r4[8], unaff_r4[8] = cVar1 + '\x01',
                     (char)(cVar1 + '\x01') == '\0')))))))) &&
           ((cVar1 = unaff_r4[7], unaff_r4[7] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0' &&
            (((((cVar1 = unaff_r4[6], unaff_r4[6] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0'
                && (cVar1 = unaff_r4[5], unaff_r4[5] = cVar1 + '\x01',
                   (char)(cVar1 + '\x01') == '\0')) &&
               (cVar1 = unaff_r4[4], unaff_r4[4] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0'))
              && ((cVar1 = unaff_r4[3], unaff_r4[3] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0'
                  && (cVar1 = unaff_r4[2], unaff_r4[2] = cVar1 + '\x01',
                     (char)(cVar1 + '\x01') == '\0')))) &&
             (cVar1 = unaff_r4[1], unaff_r4[1] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0')))))
           ) {
          *unaff_r4 = *unaff_r4 + '\x01';
        }
        iVar2 = func_0x0c181f80(unaff_r4 + 0x20,1);
        if (iVar2 != 0) goto code_r0x0c18c41c;
        uVar3 = unaff_r5;
        if (0xf < unaff_r5) {
          uVar3 = 0x10;
        }
        func_0x0c4c8e04(unaff_r6);
        unaff_r5 = unaff_r5 - uVar3;
        unaff_r6 = unaff_r6 + uVar3;
      } while (unaff_r5 != 0);
    }
    iVar2 = func_0x0c18bfe8();
    if (iVar2 == 0) {
      *(int *)(unaff_r4 + 0x10) = *(int *)(unaff_r4 + 0x10) + 1;
    }
  }
code_r0x0c18c41c:
  func_0x0c199744(unaff_r7 + 0x10,0x30);
  func_0x0c199744(unaff_r7,0x10);
  return iVar2;
}

