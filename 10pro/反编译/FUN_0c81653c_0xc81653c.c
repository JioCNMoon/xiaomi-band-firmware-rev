// FUN_0c81653c @ 0xc81653c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

bool FUN_0c81653c(void)

{
  byte *pbVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *unaff_r4;
  char *unaff_r5;
  char *unaff_r6;
  char *unaff_r8;
  char *unaff_r9;
  char *pcVar5;
  
code_r0x0c81653c:
  pcVar5 = unaff_r9;
  if (unaff_r4 == (char *)(0xd - (uint)(byte)unaff_r9[0xd])) goto LAB_0c816584;
LAB_0c816548:
  pcVar5 = pcVar5 + 0x20;
  if (unaff_r6 != pcVar5) goto LAB_0c816530;
LAB_0c816550:
  FUN_0c124180(0x2cc8eadc,0x41e,0);
LAB_0c81655c:
  do {
    FUN_0c124180(0x2cc8eadc,0x7ca,0);
    pcVar3 = unaff_r5;
LAB_0c816568:
    unaff_r5 = *(char **)(pcVar3 + 8);
    while ((unaff_r5 != unaff_r8 && (iVar2 = FUN_0c130b48(0x2ccaf18c,unaff_r5,unaff_r4), iVar2 != 0)
           )) {
      do {
        while( true ) {
          unaff_r5 = pcVar3 + 0x20;
          if (unaff_r5 == unaff_r6) {
            return false;
          }
          if (-1 < (int)((uint)*(ushort *)(pcVar3 + 0x2e) << 0x15)) goto LAB_0c81655c;
          if ((int)((uint)*(ushort *)(pcVar3 + 0x2e) << 0x13) < 0) break;
          pcVar3 = unaff_r5;
          if (unaff_r4 == *(char **)unaff_r5) goto LAB_0c816568;
        }
        pbVar1 = (byte *)(pcVar3 + 0x2d);
        pcVar3 = unaff_r5;
      } while (unaff_r4 != (char *)(0xd - (uint)*pbVar1));
    }
    if (unaff_r6 == pcVar3) {
      return false;
    }
    pcVar4 = (char *)0x2ccaf18c;
    do {
      pcVar4 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    unaff_r4 = pcVar4 + -(int)unaff_r8;
    unaff_r5 = pcVar3;
LAB_0c816530:
  } while (-1 < (int)((uint)*(ushort *)(pcVar5 + 0xe) << 0x15));
  unaff_r9 = pcVar5;
  if ((int)((uint)*(ushort *)(pcVar5 + 0xe) << 0x13) < 0) goto code_r0x0c81653c;
  while( true ) {
    if (unaff_r4 != *(char **)pcVar5) goto LAB_0c816548;
    unaff_r9 = *(char **)(pcVar5 + 8);
LAB_0c816584:
    if ((unaff_r9 != unaff_r8) && (iVar2 = FUN_0c130b48(0x2ccaf18c,unaff_r9,unaff_r4), iVar2 != 0))
    goto LAB_0c816548;
    if (unaff_r6 == pcVar5) goto LAB_0c816550;
    unaff_r8 = (char *)0x2cc9be70;
    unaff_r6 = (char *)0x2cc9be70;
    do {
      pcVar3 = unaff_r6;
      unaff_r6 = pcVar3 + 1;
    } while (*unaff_r6 != '\0');
    if (*(short *)(pcVar5 + 0x1e) == 3) break;
    FUN_0c124180(0x2cc8eadc,0x483,0);
  }
  unaff_r4 = *(char **)(pcVar5 + 0x18);
  pcVar5 = unaff_r4 + *(int *)(pcVar5 + 0x10) * 0x20;
  if (unaff_r4 == pcVar5) {
    return false;
  }
  unaff_r6 = pcVar3 + -0x2cc9be6f;
  unaff_r5 = unaff_r4;
LAB_0c8165c4:
  if (-1 < (int)((uint)*(ushort *)(unaff_r5 + 0xe) << 0x15)) goto LAB_0c81655c;
  if ((int)((uint)*(ushort *)(unaff_r5 + 0xe) << 0x13) < 0) {
    pcVar3 = unaff_r5;
    if (unaff_r6 == (char *)(0xd - (uint)(byte)unaff_r5[0xd])) {
LAB_0c8165ec:
      if ((pcVar3 == (char *)0x2cc9be70) ||
         (iVar2 = FUN_0c130b48(0x2cc9be70,pcVar3,unaff_r6), iVar2 == 0)) {
        if (pcVar5 == unaff_r5) {
          return false;
        }
        pcVar3 = (char *)0x2cc9be70;
        do {
          pcVar4 = pcVar3;
          pcVar3 = pcVar4 + 1;
        } while (*pcVar4 != '\0');
        unaff_r5 = pcVar4 + -0x2cc9be70;
        while( true ) {
          if (pcVar5 == unaff_r4) goto LAB_0c816550;
          if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0xe) << 0x15)) break;
          if ((int)((uint)*(ushort *)(unaff_r4 + 0xe) << 0x13) < 0) {
            pcVar3 = unaff_r4;
            if (unaff_r5 == (char *)(0xd - (uint)(byte)unaff_r4[0xd])) {
LAB_0c81663a:
              if ((pcVar3 == (char *)0x2cc9be70) ||
                 (iVar2 = FUN_0c130b48(0x2cc9be70,pcVar3,unaff_r5), iVar2 == 0)) {
                if ((*(ushort *)(unaff_r4 + 0x1e) & 8) == 0) {
                  FUN_0c124180(0x2cc8eadc,0x3ea);
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
                return *(ushort *)(unaff_r4 + 0x1e) == 10;
              }
            }
          }
          else if (unaff_r5 == *(char **)unaff_r4) {
            pcVar3 = *(char **)(unaff_r4 + 8);
            goto LAB_0c81663a;
          }
          unaff_r4 = unaff_r4 + 0x20;
        }
        goto LAB_0c81655c;
      }
    }
  }
  else if (unaff_r6 == *(char **)unaff_r5) {
    pcVar3 = *(char **)(unaff_r5 + 8);
    goto LAB_0c8165ec;
  }
  unaff_r5 = unaff_r5 + 0x20;
  if (unaff_r5 == pcVar5) {
    return false;
  }
  goto LAB_0c8165c4;
}


