/* script @ 0xc0c2d78 */

void script(void)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int in_r3;
  int unaff_r4;
  int unaff_r7;
  undefined1 *unaff_r8;
  int unaff_r9;
  
  *unaff_r8 = 0x2e;
  if (((((((in_r3 < unaff_r9) && (cVar2 = *(char *)(in_r3 + unaff_r7 + 4), cVar2 != '\0')) &&
         (unaff_r8[1] = cVar2, in_r3 + 1 < unaff_r9)) &&
        ((cVar2 = *(char *)(in_r3 + unaff_r7 + 5), cVar2 != '\0' &&
         (unaff_r8[2] = cVar2, in_r3 + 2 < unaff_r9)))) &&
       (cVar2 = *(char *)(in_r3 + unaff_r7 + 6), cVar2 != '\0')) &&
      (((((unaff_r8[3] = cVar2, in_r3 + 3 < unaff_r9 &&
          (cVar2 = *(char *)(in_r3 + unaff_r7 + 7), cVar2 != '\0')) &&
         ((unaff_r8[4] = cVar2, in_r3 + 4 < unaff_r9 &&
          (((cVar2 = *(char *)(in_r3 + unaff_r7 + 8), cVar2 != '\0' &&
            (unaff_r8[5] = cVar2, in_r3 + 5 < unaff_r9)) &&
           (cVar2 = *(char *)(in_r3 + unaff_r7 + 9), cVar2 != '\0')))))) &&
        ((unaff_r8[6] = cVar2, in_r3 + 6 < unaff_r9 &&
         (cVar2 = *(char *)(in_r3 + unaff_r7 + 10), cVar2 != '\0')))) &&
       (unaff_r8[7] = cVar2, in_r3 + 7 < unaff_r9)))) &&
     ((((cVar2 = *(char *)(in_r3 + unaff_r7 + 0xb), cVar2 != '\0' &&
        (unaff_r8[8] = cVar2, in_r3 + 8 < unaff_r9)) &&
       ((cVar2 = *(char *)(in_r3 + unaff_r7 + 0xc), cVar2 != '\0' &&
        (((unaff_r8[9] = cVar2, in_r3 + 9 < unaff_r9 &&
          (cVar2 = *(char *)(in_r3 + unaff_r7 + 0xd), cVar2 != '\0')) &&
         (unaff_r8[10] = cVar2, in_r3 + 10 < unaff_r9)))))) &&
      (((cVar2 = *(char *)(in_r3 + unaff_r7 + 0xe), cVar2 != '\0' &&
        (unaff_r8[0xb] = cVar2, in_r3 + 0xb < unaff_r9)) &&
       ((cVar2 = *(char *)(in_r3 + unaff_r7 + 0xf), cVar2 != '\0' &&
        (((unaff_r8[0xc] = cVar2, in_r3 + 0xc < unaff_r9 &&
          (cVar2 = *(char *)(in_r3 + unaff_r7 + 0x10), cVar2 != '\0')) &&
         ((unaff_r8[0xd] = cVar2, in_r3 + 0xd < unaff_r9 &&
          (cVar2 = *(char *)(in_r3 + unaff_r7 + 0x11), cVar2 != '\0')))))))))))) {
    unaff_r8[0xe] = cVar2;
  }
  func_0x0c0c5540();
  uVar3 = *(uint *)(unaff_r4 + 0x88);
  if (9 < (int)uVar3) {
    do {
      bVar1 = 99 < (int)uVar3;
      uVar3 = (uint)((ulonglong)uRam0c0c2a88 * (ulonglong)uVar3 >> 0x23);
    } while (bVar1);
  }
  func_0x0c0c4ea8();
  return;
}

