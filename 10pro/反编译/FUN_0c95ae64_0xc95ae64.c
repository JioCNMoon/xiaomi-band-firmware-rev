// FUN_0c95ae64 @ 0xc95ae64  (thumb)

undefined4 FUN_0c95ae64(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint unaff_r4;
  int *piVar6;
  int *unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  
code_r0x0c95ae64:
  do {
    unaff_r5 = (int *)*unaff_r5;
    if (unaff_r5 == (int *)0x0) {
LAB_0c95ae6a:
      if (*unaff_r7 != 0) {
        FUN_0c688864(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
      }
      uVar2 = FUN_0c8c9d4c(unaff_r7[5],unaff_r7[2],unaff_r7[4]);
      return uVar2;
    }
    uVar5 = unaff_r5[1];
    if (unaff_r4 == uVar5) {
LAB_0c95ae44:
      bVar1 = *(byte *)(unaff_r5 + 2);
    }
    else {
      if (unaff_r7[3] != 0) {
        do {
          if (unaff_r10 <= uVar5) {
            uVar5 = uVar5 - unaff_r10 * (uVar5 / unaff_r10);
          }
          if ((unaff_r9 != uVar5) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
          goto LAB_0c95ae6a;
          uVar5 = unaff_r5[1];
        } while (unaff_r4 != uVar5);
        goto LAB_0c95ae44;
      }
      do {
        if ((unaff_r9 != (unaff_r11 & uVar5)) ||
           (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c95ae6a;
        uVar5 = unaff_r5[1];
      } while (unaff_r4 != uVar5);
      bVar1 = *(byte *)(unaff_r5 + 2);
    }
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      if (unaff_r6 == bVar1 >> 1) {
        if (unaff_r6 == 0) {
          iVar3 = *unaff_r7;
          goto joined_r0x0c95af28;
        }
        pcVar4 = (char *)(unaff_r7[1] + -1);
        piVar6 = unaff_r5 + 2;
        while( true ) {
          piVar6 = (int *)((int)piVar6 + 1);
          pcVar4 = pcVar4 + 1;
          if (*(char *)piVar6 != *pcVar4) break;
          if ((char *)((int)(unaff_r5 + 2) + ((uint)(bVar1 >> 1) - (int)piVar6)) == (char *)0x0)
          goto LAB_0c95aeba;
        }
      }
      goto code_r0x0c95ae64;
    }
    if ((unaff_r5[3] == unaff_r6) && (iVar3 = FUN_0c130b48(unaff_r5[4],unaff_r7[1]), iVar3 == 0)) {
LAB_0c95aeba:
      iVar3 = *unaff_r7;
joined_r0x0c95af28:
      if (iVar3 != 0) {
        FUN_0c688864(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
      }
      piVar6 = (int *)unaff_r7[5];
      (*(code *)unaff_r5[5])(piVar6,unaff_r7[4]);
      if ((char)unaff_r5[6] != '\0') {
        (**(code **)(*piVar6 + 0xdc))(piVar6);
      }
      return 0;
    }
  } while( true );
}


