// FUN_0c312538 @ 0xc312538  (thumb)

uint FUN_0c312538(void)

{
  uint uVar1;
  uint in_r3;
  int iVar2;
  int *piVar3;
  uint unaff_r5;
  int unaff_r6;
  byte *unaff_r7;
  uint unaff_r8;
  byte *unaff_r9;
  uint uVar4;
  
  while( true ) {
    unaff_r5 = unaff_r5 + (in_r3 & 0xfffffffc);
    unaff_r9 = unaff_r9 + (in_r3 & 0xfffffffc);
    if (unaff_r5 < unaff_r8) {
      piVar3 = *(int **)(unaff_r6 + 0xc);
    }
    else {
      iVar2 = *(int *)(unaff_r6 + 8);
      if (iVar2 < 0) {
        return 0xffffffea;
      }
      if (*(char *)(unaff_r6 + 4) == '\0') {
        unaff_r7[0] = 0;
        unaff_r7[1] = 0;
        unaff_r7[2] = 0;
        unaff_r7[3] = 0;
        unaff_r7[4] = 0;
        unaff_r7[5] = 0;
        unaff_r7[6] = 0;
        unaff_r7[7] = 0;
        unaff_r7[8] = 0;
        unaff_r7[9] = 0;
        unaff_r7[10] = 0;
        unaff_r7[0xb] = 0;
        unaff_r7[0xc] = 0;
        unaff_r7[0xd] = 0;
        unaff_r7[0xe] = 0;
        unaff_r7[0xf] = 0;
        unaff_r8 = FUN_0c11129c(iVar2,unaff_r7 + 0x10,0xef);
        if ((int)unaff_r8 < 0) {
          FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb5b2b4,0x2cd00974,0x34);
          piVar3 = (int *)FUN_0c1245bc();
          unaff_r8 = -*piVar3;
        }
        else {
          *unaff_r7 = (byte)unaff_r8;
          unaff_r7[1] = 0x22;
        }
      }
      else {
        if (*(char *)(unaff_r6 + 4) != '\x01') {
          return 0xffffffea;
        }
        unaff_r8 = FUN_0c11129c(iVar2);
        if ((int)unaff_r8 < 0) {
          FUN_0c130d20(3,0x2cb5b2e0,0x2cd00964,0x42);
          piVar3 = (int *)FUN_0c1245bc();
          unaff_r8 = -*piVar3;
        }
      }
      if ((int)unaff_r8 < 1) {
        if (unaff_r8 == 0xfffffff5) {
          return 0;
        }
        return unaff_r8;
      }
      piVar3 = *(int **)(unaff_r6 + 0xc);
      unaff_r5 = 0;
      unaff_r9 = unaff_r7;
    }
    uVar4 = 0;
    if (piVar3 == (int *)0x0) {
      uVar1 = gattc_rediscover_timeout(unaff_r9);
    }
    else {
      do {
        while ((*(char *)(piVar3[1] + 0x19) != '\0' &&
               (uVar1 = FUN_0c312be4(piVar3[1],unaff_r9), (int)uVar1 < 0))) {
          piVar3 = (int *)*piVar3;
          uVar4 = uVar1;
          if (piVar3 == (int *)0x0) goto LAB_0c312562;
        }
        piVar3 = (int *)*piVar3;
        uVar1 = uVar4;
      } while (piVar3 != (int *)0x0);
    }
    if ((int)uVar1 < 0) break;
    in_r3 = *unaff_r9 + 3;
  }
LAB_0c312562:
  FUN_0c130d20(3,0x2cb5b30c,0x2cd0094c,199);
  return uVar1;
}


