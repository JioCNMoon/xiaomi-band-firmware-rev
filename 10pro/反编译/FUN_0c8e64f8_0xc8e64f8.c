// FUN_0c8e64f8 @ 0xc8e64f8  (thumb)

undefined4 FUN_0c8e64f8(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int in_r3;
  uint uVar9;
  uint unaff_r6;
  int *unaff_r7;
  int *piVar10;
  byte *unaff_r11;
  uint uVar11;
  
  uVar1 = uRam2013d42c;
  uVar5 = unaff_r6;
  if (unaff_r6 == 2) {
LAB_0c8e63ac:
    uVar5 = uVar5 ^ (uint)unaff_r11[1] << 8;
LAB_0c8e63b2:
    uVar5 = (*unaff_r11 ^ uVar5) * 0x5bd1e995;
    if (uRam2013d42c == 0) goto LAB_0c8e6386;
LAB_0c8e63c8:
    uVar9 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
    uVar11 = uRam2013d42c - 1;
    uVar5 = uRam2013d42c & uVar11;
    uVar9 = uVar9 ^ uVar9 >> 0xf;
    unaff_r7[3] = uVar5;
    if (uVar5 == 0) {
      uVar5 = uVar9 & uVar11;
    }
    else {
      uVar5 = uVar9;
      if (uVar1 <= uVar9) {
        uVar5 = uVar9 - uVar1 * (uVar9 / uVar1);
      }
    }
    piVar6 = *(int **)(iRam2013d428 + uVar5 * 4);
    if ((piVar6 == (int *)0x0) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
    goto LAB_0c8e6386;
    *unaff_r7 = in_r3;
    unaff_r7[1] = (int)unaff_r11;
    do {
      uVar7 = piVar6[1];
      if (uVar9 == uVar7) {
LAB_0c8e6420:
        uVar7 = (uint)*(byte *)(piVar6 + 2);
        piVar10 = piVar6 + 2;
        if ((int)(uVar7 << 0x1f) < 0) goto LAB_0c8e642a;
LAB_0c8e646c:
        if (unaff_r6 == uVar7 >> 1) {
          if (unaff_r6 == 0) {
            iVar3 = *unaff_r7;
            goto joined_r0x0c8e6504;
          }
          pcVar4 = (char *)(unaff_r7[1] + -1);
          piVar8 = piVar10;
          while( true ) {
            piVar8 = (int *)((int)piVar8 + 1);
            pcVar4 = pcVar4 + 1;
            if (*(char *)piVar8 != *pcVar4) break;
            if ((char *)((int)piVar10 + ((uVar7 >> 1) - (int)piVar8)) == (char *)0x0)
            goto LAB_0c8e6496;
          }
        }
      }
      else {
        if (unaff_r7[3] != 0) {
          do {
            if (uVar1 <= uVar7) {
              uVar7 = uVar7 - uVar1 * (uVar7 / uVar1);
            }
            if ((uVar5 != uVar7) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
            goto LAB_0c8e6446;
            uVar7 = piVar6[1];
          } while (uVar9 != uVar7);
          goto LAB_0c8e6420;
        }
        do {
          if ((uVar5 != (uVar11 & uVar7)) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
          goto LAB_0c8e6446;
          uVar7 = piVar6[1];
        } while (uVar9 != uVar7);
        uVar7 = (uint)*(byte *)(piVar6 + 2);
        piVar10 = piVar6 + 2;
        if (-1 < (int)(uVar7 << 0x1f)) goto LAB_0c8e646c;
LAB_0c8e642a:
        if ((piVar10[1] == unaff_r6) && (iVar3 = FUN_0c130b48(piVar10[2],unaff_r7[1]), iVar3 == 0))
        {
LAB_0c8e6496:
          iVar3 = *unaff_r7;
joined_r0x0c8e6504:
          if (iVar3 != 0) {
            FUN_0c688864(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
          }
          piVar6 = (int *)unaff_r7[5];
          (*(code *)piVar10[3])(piVar6,unaff_r7[4]);
          if ((char)piVar10[4] != '\0') {
            (**(code **)(*piVar6 + 0xdc))(piVar6);
          }
          return 0;
        }
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
LAB_0c8e6446:
    if (*unaff_r7 == 0) goto LAB_0c8e6394;
  }
  else {
    if (unaff_r6 == 3) {
      uVar5 = (uint)unaff_r11[2] << 0x10 ^ 3;
      goto LAB_0c8e63ac;
    }
    if (unaff_r6 == 1) goto LAB_0c8e63b2;
    if (uRam2013d42c != 0) goto LAB_0c8e63c8;
LAB_0c8e6386:
    if (in_r3 == 0) goto LAB_0c8e6394;
  }
  FUN_0c688864(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
LAB_0c8e6394:
  uVar2 = FUN_0c8c9d4c(unaff_r7[5],unaff_r7[2],unaff_r7[4]);
  return uVar2;
}


