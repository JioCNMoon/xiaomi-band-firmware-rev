// FUN_0c45a96c @ 0xc45a96c  (thumb)

int FUN_0c45a96c(void)

{
  uint uVar1;
  char *unaff_r4;
  undefined1 unaff_r5;
  int unaff_r6;
  int in_r12;
  char in_ZR;
  
  if (in_ZR == '\0') {
    unaff_r6 = *(int *)(in_r12 + 0x374);
    if (*(uint *)(in_r12 + 0x9c) == 0) {
LAB_0c45a8a0:
      unaff_r6 = 0;
    }
    else if (unaff_r6 != 0) {
      uVar1 = 0;
      do {
        if (((((*(char *)(unaff_r6 + 0x38) == *unaff_r4) &&
              (*(char *)(unaff_r6 + 0x39) == unaff_r4[1])) &&
             (*(char *)(unaff_r6 + 0x3a) == unaff_r4[2])) &&
            (((*(char *)(unaff_r6 + 0x3b) == unaff_r4[3] &&
              (*(char *)(unaff_r6 + 0x3c) == unaff_r4[4])) &&
             ((*(char *)(unaff_r6 + 0x3d) == unaff_r4[5] &&
              ((*(char *)(unaff_r6 + 0x3e) == unaff_r4[6] &&
               (*(char *)(unaff_r6 + 0x3f) == unaff_r4[7])))))))) &&
           ((*(char *)(unaff_r6 + 0x40) == unaff_r4[8] &&
            (((((*(char *)(unaff_r6 + 0x41) == unaff_r4[9] &&
                (*(char *)(unaff_r6 + 0x42) == unaff_r4[10])) &&
               (*(char *)(unaff_r6 + 0x43) == unaff_r4[0xb])) &&
              ((*(char *)(unaff_r6 + 0x44) == unaff_r4[0xc] &&
               (*(char *)(unaff_r6 + 0x45) == unaff_r4[0xd])))) &&
             ((*(char *)(unaff_r6 + 0x46) == unaff_r4[0xe] &&
              (*(char *)(unaff_r6 + 0x47) == unaff_r4[0xf])))))))) {
          *(int *)(in_r12 + 0x378) = unaff_r6;
          *(undefined1 *)(in_r12 + 0x381) = unaff_r5;
          unaff_r6 = 1;
          break;
        }
        uVar1 = uVar1 + 1 & 0xffff;
        unaff_r6 = *(int *)(unaff_r6 + 4);
        if (*(uint *)(in_r12 + 0x9c) <= uVar1) goto LAB_0c45a8a0;
      } while (unaff_r6 != 0);
    }
    FUN_0c459634();
  }
  return unaff_r6;
}


