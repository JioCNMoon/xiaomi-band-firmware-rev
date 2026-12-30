// FUN_0c795878 @ 0xc795878  (thumb)

undefined4 FUN_0c795878(int *param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char *unaff_r4;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *unaff_r10;
  char *unaff_r11;
  char *pcStack_30;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cc8733c,0x2cb3d264,0x2cc87338);
    return 0xffffffff;
  }
  pcVar6 = (char *)0x2cc872e0;
  FUN_0c794670(param_1,param_1,param_2);
  pcVar5 = (char *)0x2cc872e0;
  do {
    pcVar3 = pcVar5;
    pcVar5 = pcVar3 + 1;
  } while (*pcVar5 != '\0');
  pcVar5 = (char *)(uint)*(ushort *)((int)param_1 + 0xe);
  if (pcVar5 != (char *)0x3) goto LAB_0c795a00;
  pcVar2 = (char *)param_1[2];
  unaff_r11 = pcVar2 + *param_1 * 0x20;
  if (pcVar2 == unaff_r11) goto LAB_0c7958e4;
  pcVar3 = pcVar3 + -0x2cc872df;
  unaff_r4 = pcVar2;
  do {
    unaff_r10 = pcVar2;
    if (-1 < (int)((uint)*(ushort *)(pcVar2 + 0xe) << 0x15)) goto LAB_0c7959ee;
    if ((int)((uint)*(ushort *)(pcVar2 + 0xe) << 0x13) < 0) {
      pcVar4 = unaff_r4;
      if (pcVar3 == (char *)(0xd - (uint)(byte)pcVar2[0xd])) goto LAB_0c79599a;
    }
    else if (pcVar3 == *(char **)pcVar2) goto LAB_0c7959fa;
LAB_0c7958dc:
    pcVar2 = pcVar2 + 0x20;
    unaff_r10 = pcVar2;
  } while (pcVar2 != unaff_r11);
LAB_0c7958e4:
  pcVar6 = (char *)0x2cc87300;
  pcVar3 = (char *)0x2cc87300;
  do {
    pcVar2 = pcVar3;
    pcVar3 = pcVar2 + 1;
  } while (*pcVar3 != '\0');
  if (pcVar5 != (char *)0x3) goto LAB_0c795a00;
  unaff_r10 = (char *)param_1[2];
  pcStack_30 = unaff_r10 + *param_1 * 0x20;
  if (unaff_r10 == pcStack_30) goto LAB_0c795934;
  unaff_r4 = pcVar2 + -0x2cc872ff;
  pcVar3 = unaff_r10;
  while (unaff_r11 = pcVar3, (int)((uint)*(ushort *)(pcVar3 + 0xe) << 0x15) < 0) {
    if (-1 < (int)((uint)*(ushort *)(pcVar3 + 0xe) << 0x13)) goto LAB_0c795a0c;
    if (unaff_r4 == (char *)(0xd - (uint)(byte)pcVar3[0xd])) goto LAB_0c795a18;
LAB_0c79592a:
    pcVar3 = unaff_r11 + 0x20;
    if (pcVar3 == pcStack_30) {
LAB_0c795934:
      while( true ) {
        unaff_r10 = (char *)0x2cc8731c;
        unaff_r11 = (char *)0x2cc8731c;
        do {
          pcVar3 = unaff_r11;
          unaff_r11 = pcVar3 + 1;
        } while (*unaff_r11 != '\0');
        if (pcVar5 == (char *)0x3) {
          unaff_r4 = (char *)param_1[2];
          pcVar5 = unaff_r4 + *param_1 * 0x20;
          if (unaff_r4 == pcVar5) goto LAB_0c795980;
          unaff_r11 = pcVar3 + -0x2cc8731b;
          pcVar6 = unaff_r4;
          goto LAB_0c79595c;
        }
LAB_0c795a00:
        FUN_0c124180(0x2cc8eadc,0x483,0);
LAB_0c795a0c:
        if (unaff_r4 != *(char **)unaff_r11) break;
        pcVar3 = *(char **)(unaff_r11 + 8);
LAB_0c795a18:
        if ((pcVar3 != pcVar6) && (iVar1 = FUN_0c130b48(0x2cc87300,pcVar3,unaff_r4), iVar1 != 0))
        break;
        if (pcStack_30 != unaff_r11) {
          pcVar3 = (char *)0x2cc87300;
          do {
            pcVar3 = pcVar3 + 1;
          } while (*pcVar3 != '\0');
          unaff_r4 = pcVar3 + -(int)pcVar6;
          do {
            if (-1 < (int)((uint)*(ushort *)(unaff_r10 + 0xe) << 0x15)) goto LAB_0c7959ee;
            if ((int)((uint)*(ushort *)(unaff_r10 + 0xe) << 0x13) < 0) {
              pcVar3 = unaff_r10;
              if (unaff_r4 == (char *)(0xd - (uint)(byte)unaff_r10[0xd])) {
LAB_0c795b3c:
                if ((pcVar3 == pcVar6) ||
                   (iVar1 = FUN_0c130b48(0x2cc87300,pcVar3,unaff_r4), iVar1 == 0))
                goto LAB_0c795b4c;
              }
            }
            else if (unaff_r4 == *(char **)unaff_r10) {
              pcVar3 = *(char **)(unaff_r10 + 8);
              goto LAB_0c795b3c;
            }
            unaff_r10 = unaff_r10 + 0x20;
            if (pcStack_30 == unaff_r10) goto LAB_0c7959e2;
          } while( true );
        }
      }
      goto LAB_0c79592a;
    }
  }
LAB_0c7959ee:
  do {
    pcVar3 = (char *)0x0;
    FUN_0c124180(0x2cc8eadc,0x7ca);
LAB_0c7959fa:
    pcVar2 = *(char **)(unaff_r10 + 8);
    pcVar4 = unaff_r4;
LAB_0c79599a:
    unaff_r4 = pcVar4;
    if ((pcVar2 != pcVar6) &&
       (iVar1 = FUN_0c130b48(0x2cc872e0), pcVar2 = unaff_r10, pcStack_30 = pcVar3, iVar1 != 0))
    goto LAB_0c7958dc;
    if (unaff_r10 == unaff_r11) goto LAB_0c7958e4;
    pcVar5 = (char *)0x2cc872e0;
    do {
      pcVar5 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    unaff_r4 = pcVar5 + -(int)pcVar6;
    pcVar5 = pcVar4;
    do {
      if (-1 < (int)((uint)*(ushort *)(pcVar5 + 0xe) << 0x15)) goto LAB_0c7959ee;
      if ((int)((uint)*(ushort *)(pcVar5 + 0xe) << 0x13) < 0) {
        pcVar3 = pcVar5;
        if (unaff_r4 == (char *)(0xd - (uint)(byte)pcVar5[0xd])) {
LAB_0c795a6e:
          if ((pcVar3 == pcVar6) || (iVar1 = FUN_0c130b48(0x2cc872e0,pcVar3,unaff_r4), iVar1 == 0))
          {
            if (pcVar5 != unaff_r11) {
              if (*(short *)(pcVar5 + 0x1e) == 3) {
                FUN_0c7953f0(param_1,pcVar5 + 0x10,param_2,0);
                pcVar5 = (char *)(uint)*(ushort *)((int)param_1 + 0xe);
              }
              else {
                FUN_0c130d20(4,0x2cc8728c,0x2cc872f0,0x2cc872ec,pcVar6);
                pcVar5 = (char *)(uint)*(ushort *)((int)param_1 + 0xe);
              }
              goto LAB_0c7958e4;
            }
            break;
          }
        }
      }
      else if (unaff_r4 == *(char **)pcVar5) {
        pcVar3 = *(char **)(pcVar5 + 8);
        goto LAB_0c795a6e;
      }
      pcVar5 = pcVar5 + 0x20;
    } while (pcVar5 != unaff_r11);
LAB_0c7959e2:
    FUN_0c124180(0x2cc8eadc,0x41e,0);
  } while( true );
LAB_0c79595c:
  if (-1 < (int)((uint)*(ushort *)(pcVar6 + 0xe) << 0x15)) goto LAB_0c7959ee;
  if ((int)((uint)*(ushort *)(pcVar6 + 0xe) << 0x13) < 0) {
    pcVar3 = pcVar6;
    if (unaff_r11 != (char *)(0xd - (uint)(byte)pcVar6[0xd])) goto LAB_0c795978;
LAB_0c795ad0:
    if ((pcVar3 != (char *)0x2cc8731c) &&
       (iVar1 = FUN_0c130b48(0x2cc8731c,pcVar3,unaff_r11), iVar1 != 0)) goto LAB_0c795978;
    if (pcVar5 == pcVar6) goto LAB_0c795980;
    pcVar3 = (char *)0x2cc8731c;
    do {
      pcVar6 = pcVar3;
      pcVar3 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
    pcVar6 = pcVar6 + -0x2cc8731c;
    do {
      if (pcVar5 == unaff_r4) goto LAB_0c7959e2;
      if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0xe) << 0x15)) goto LAB_0c7959ee;
      if ((int)((uint)*(ushort *)(unaff_r4 + 0xe) << 0x13) < 0) {
        pcVar3 = unaff_r4;
        if (pcVar6 == (char *)(0xd - (uint)(byte)unaff_r4[0xd])) {
LAB_0c795b9c:
          if ((pcVar3 == (char *)0x2cc8731c) ||
             (iVar1 = FUN_0c130b48(0x2cc8731c,pcVar3,pcVar6), iVar1 == 0)) {
            if (*(short *)(unaff_r4 + 0x1e) == 3) {
              FUN_0c7953f0(param_1,unaff_r4 + 0x10,param_2,2);
            }
            else {
              FUN_0c130d20(4,0x2cc8728c,0x2cc87328,0x2cc87324,0x2cc8731c);
            }
LAB_0c795980:
            if (param_3 == 0) {
              FUN_0c795240(param_1,param_1,param_2);
            }
            return 0;
          }
        }
      }
      else if (pcVar6 == *(char **)unaff_r4) {
        pcVar3 = *(char **)(unaff_r4 + 8);
        goto LAB_0c795b9c;
      }
      unaff_r4 = unaff_r4 + 0x20;
    } while( true );
  }
  if (unaff_r11 == *(char **)pcVar6) {
    pcVar3 = *(char **)(pcVar6 + 8);
    goto LAB_0c795ad0;
  }
LAB_0c795978:
  pcVar6 = pcVar6 + 0x20;
  if (pcVar6 == pcVar5) goto LAB_0c795980;
  goto LAB_0c79595c;
LAB_0c795b4c:
  if (pcStack_30 == unaff_r10) goto LAB_0c7959e2;
  if (*(short *)(unaff_r10 + 0x1e) == 3) {
    FUN_0c7953f0(param_1,unaff_r10 + 0x10,param_2,1);
    pcVar5 = (char *)(uint)*(ushort *)((int)param_1 + 0xe);
  }
  else {
    FUN_0c130d20(4,0x2cc8728c,0x2cc8730c,0x2cc87308,pcVar6);
    pcVar5 = (char *)(uint)*(ushort *)((int)param_1 + 0xe);
  }
  goto LAB_0c795934;
}


