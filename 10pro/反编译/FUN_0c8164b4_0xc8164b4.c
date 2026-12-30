// FUN_0c8164b4 @ 0xc8164b4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

bool FUN_0c8164b4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *unaff_r4;
  char *pcVar4;
  char *unaff_r5;
  char *unaff_r6;
  char *pcVar5;
  char *unaff_r9;
  char *pcVar6;
  
  pcVar5 = (char *)0x2ccaf18c;
  piVar2 = *(int **)(*param_1 + 4);
  pcVar6 = (char *)0x2ccaf18c;
  do {
    pcVar3 = pcVar6;
    pcVar6 = pcVar3 + 1;
  } while (*pcVar6 != '\0');
  if (*(short *)((int)piVar2 + 0xe) != 3) goto LAB_0c81656c;
  unaff_r5 = (char *)piVar2[2];
  unaff_r6 = unaff_r5 + *piVar2 * 0x20;
  if (unaff_r5 != unaff_r6) {
    unaff_r4 = pcVar3 + -0x2ccaf18b;
    pcVar6 = unaff_r5;
    do {
      if (-1 < (int)((uint)*(ushort *)(unaff_r5 + 0xe) << 0x15)) goto LAB_0c81655c;
      pcVar3 = unaff_r5;
      if ((int)((uint)*(ushort *)(unaff_r5 + 0xe) << 0x13) < 0) {
        if (unaff_r4 == (char *)(0xd - (uint)(byte)unaff_r5[0xd])) goto LAB_0c81650e;
      }
      else if (unaff_r4 == *(char **)unaff_r5) {
        while( true ) {
          unaff_r5 = *(char **)(pcVar3 + 8);
LAB_0c81650e:
          if ((unaff_r5 != pcVar5) &&
             (iVar1 = FUN_0c130b48(0x2ccaf18c,unaff_r5,unaff_r4), unaff_r5 = pcVar3, iVar1 != 0))
          break;
          if (unaff_r6 == pcVar3) {
            return false;
          }
          pcVar4 = (char *)0x2ccaf18c;
          do {
            pcVar4 = pcVar4 + 1;
          } while (*pcVar4 != '\0');
          unaff_r4 = pcVar4 + -(int)pcVar5;
          unaff_r5 = pcVar3;
          do {
            if (-1 < (int)((uint)*(ushort *)(pcVar6 + 0xe) << 0x15)) goto LAB_0c81655c;
            unaff_r9 = pcVar6;
            if (-1 < (int)((uint)*(ushort *)(pcVar6 + 0xe) << 0x13)) goto LAB_0c816578;
            if (unaff_r4 == (char *)(0xd - (uint)(byte)pcVar6[0xd])) {
              while ((pcVar6 == pcVar5 ||
                     (iVar1 = FUN_0c130b48(0x2ccaf18c,pcVar6,unaff_r4), iVar1 == 0))) {
                pcVar6 = unaff_r9;
                if (unaff_r6 == unaff_r9) goto LAB_0c816550;
                pcVar5 = (char *)0x2cc9be70;
                unaff_r6 = (char *)0x2cc9be70;
                do {
                  pcVar3 = unaff_r6;
                  unaff_r6 = pcVar3 + 1;
                } while (*unaff_r6 != '\0');
                pcVar6 = (char *)(uint)*(ushort *)(unaff_r9 + 0x1e);
                if (pcVar6 == (char *)0x3) {
                  unaff_r4 = *(char **)(unaff_r9 + 0x18);
                  pcVar6 = unaff_r4 + *(int *)(unaff_r9 + 0x10) * 0x20;
                  if (unaff_r4 == pcVar6) {
                    return false;
                  }
                  unaff_r6 = pcVar3 + -0x2cc9be6f;
                  unaff_r5 = unaff_r4;
                  goto LAB_0c8165c4;
                }
LAB_0c81656c:
                FUN_0c124180(0x2cc8eadc,0x483,0,pcVar6,param_4);
LAB_0c816578:
                if (unaff_r4 != *(char **)unaff_r9) break;
                pcVar6 = *(char **)(unaff_r9 + 8);
              }
            }
            pcVar6 = unaff_r9 + 0x20;
          } while (unaff_r6 != pcVar6);
LAB_0c816550:
          FUN_0c124180(0x2cc8eadc,0x41e,0);
LAB_0c81655c:
          FUN_0c124180(0x2cc8eadc,0x7ca,0);
          pcVar3 = unaff_r5;
        }
      }
      unaff_r5 = unaff_r5 + 0x20;
    } while (unaff_r5 != unaff_r6);
  }
  return false;
LAB_0c8165c4:
  if (-1 < (int)((uint)*(ushort *)(unaff_r5 + 0xe) << 0x15)) goto LAB_0c81655c;
  if (-1 < (int)((uint)*(ushort *)(unaff_r5 + 0xe) << 0x13)) {
    if (unaff_r6 != *(char **)unaff_r5) goto LAB_0c8165d8;
    pcVar3 = *(char **)(unaff_r5 + 8);
LAB_0c8165ec:
    if ((pcVar3 != (char *)0x2cc9be70) &&
       (iVar1 = FUN_0c130b48(0x2cc9be70,pcVar3,unaff_r6), iVar1 != 0)) goto LAB_0c8165d8;
    if (pcVar6 == unaff_r5) {
      return false;
    }
    pcVar3 = (char *)0x2cc9be70;
    do {
      pcVar4 = pcVar3;
      pcVar3 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    unaff_r5 = pcVar4 + -0x2cc9be70;
    while( true ) {
      if (pcVar6 == unaff_r4) goto LAB_0c816550;
      if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0xe) << 0x15)) break;
      if ((int)((uint)*(ushort *)(unaff_r4 + 0xe) << 0x13) < 0) {
        pcVar3 = unaff_r4;
        if (unaff_r5 == (char *)(0xd - (uint)(byte)unaff_r4[0xd])) {
LAB_0c81663a:
          if ((pcVar3 == (char *)0x2cc9be70) ||
             (iVar1 = FUN_0c130b48(0x2cc9be70,pcVar3,unaff_r5), iVar1 == 0)) {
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
  pcVar3 = unaff_r5;
  if (unaff_r6 == (char *)(0xd - (uint)(byte)unaff_r5[0xd])) goto LAB_0c8165ec;
LAB_0c8165d8:
  unaff_r5 = unaff_r5 + 0x20;
  if (unaff_r5 == pcVar6) {
    return false;
  }
  goto LAB_0c8165c4;
}


