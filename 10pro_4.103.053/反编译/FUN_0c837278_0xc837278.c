// FUN_0c837278 @ 0xc837278  (thumb)

byte FUN_0c837278(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  
  iVar2 = iRam20115d48;
  if (iRam20115d48 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310,0x2cdedc6c);
    return 0;
  }
  iVar4 = *(int *)(iRam20115d48 + 0xe0);
  if (iVar4 == 0) {
    uVar5 = (uint)*(ushort *)(iRam20115d48 + 0xe6);
    if (uVar5 == 0) {
      bVar8 = 0;
      goto LAB_0c837714;
    }
  }
  else {
    bVar8 = *(byte *)(iVar4 + 0xa4);
    if ((bVar8 != 0) && (bVar8 = *(byte *)(iVar4 + 1), bVar8 != 0)) {
      uVar5 = (uint)*(ushort *)(iRam20115d48 + 0xe6);
      bVar8 = 1;
      if (uVar5 != 0) {
        iVar6 = 0;
        bVar8 = 1;
        iVar7 = iRam20115d48;
        do {
          if (*(char *)(iVar7 + 0xe8) == '\0') {
LAB_0c83756c:
            if ((int)uVar5 <= iVar6 + 1) break;
          }
          else {
            iVar10 = iVar7 + 0xe8;
            iVar3 = FUN_0c83d544(iVar10,iVar4 + 0xa4);
            iVar9 = iRam20115d48;
            if (((iVar3 == 0) || (iRam20115d48 == 0)) || (*(char *)(iVar7 + 0xe8) == '\0')) {
LAB_0c837568:
              uVar5 = (uint)*(ushort *)(iVar2 + 0xe6);
              goto LAB_0c83756c;
            }
            if (*(char *)(iRam20115d48 + 0x560) == '\0') {
              if (*(char *)(iRam20115d48 + 0x2770) != '\0') goto LAB_0c8375ce;
LAB_0c8374fc:
              if (*(char *)(iRam20115d48 + 0x4980) != '\0') goto LAB_0c8375ee;
LAB_0c837508:
              if (*(char *)(iRam20115d48 + 0x6b90) != '\0') goto LAB_0c83760c;
LAB_0c837514:
              if (*(char *)(iRam20115d48 + 0x8da0) != '\0') goto LAB_0c83762e;
LAB_0c837522:
              if (*(char *)(iRam20115d48 + 0xafb0) != '\0') goto LAB_0c837650;
LAB_0c837530:
              if (*(char *)(iRam20115d48 + 0xd1c0) != '\0') goto LAB_0c837670;
LAB_0c83753e:
              if (*(char *)(iRam20115d48 + 0xf3d0) != '\0') goto LAB_0c837690;
LAB_0c83754c:
              if (*(char *)(iRam20115d48 + 0x115e0) != '\0') goto LAB_0c8376b0;
LAB_0c83755a:
              cVar1 = *(char *)(iRam20115d48 + 0x137f0);
              iVar9 = iRam20115d48;
joined_r0x0c837564:
              iRam20115d48 = iVar9;
              if (cVar1 != '\0') {
                iVar3 = FUN_0c83d544(iVar9 + 0x137f0,iVar10);
                iVar9 = iVar9 + 0x1374c;
                if (iVar3 == 0) goto LAB_0c8376ec;
              }
              goto LAB_0c837568;
            }
            iVar3 = FUN_0c83d544(iRam20115d48 + 0x560,iVar10);
            if (iVar3 == 0) {
              iVar9 = iVar9 + 0x4bc;
            }
            else {
              if (*(char *)(iRam20115d48 + 0x2770) == '\0') goto LAB_0c8374fc;
LAB_0c8375ce:
              iVar9 = iRam20115d48;
              iVar3 = FUN_0c83d544(iRam20115d48 + 0x2770,iVar10);
              if (iVar3 == 0) {
                iVar9 = iVar9 + 0x26cc;
              }
              else {
                if (*(char *)(iRam20115d48 + 0x4980) == '\0') goto LAB_0c837508;
LAB_0c8375ee:
                iVar9 = iRam20115d48;
                iVar3 = FUN_0c83d544(iRam20115d48 + 0x4980,iVar10);
                if (iVar3 == 0) {
                  iVar9 = iVar9 + 0x48dc;
                }
                else {
                  if (*(char *)(iRam20115d48 + 0x6b90) == '\0') goto LAB_0c837514;
LAB_0c83760c:
                  iVar9 = iRam20115d48;
                  iVar3 = FUN_0c83d544(iRam20115d48 + 0x6b90,iVar10);
                  if (iVar3 == 0) {
                    iVar9 = iVar9 + 0x6aec;
                  }
                  else {
                    if (*(char *)(iRam20115d48 + 0x8da0) == '\0') goto LAB_0c837522;
LAB_0c83762e:
                    iVar9 = iRam20115d48;
                    iVar3 = FUN_0c83d544(iRam20115d48 + 0x8da0,iVar10);
                    if (iVar3 == 0) {
                      iVar9 = iVar9 + 0x8cfc;
                    }
                    else {
                      if (*(char *)(iRam20115d48 + 0xafb0) == '\0') goto LAB_0c837530;
LAB_0c837650:
                      iVar9 = iRam20115d48;
                      iVar3 = FUN_0c83d544(iRam20115d48 + 0xafb0,iVar10);
                      if (iVar3 == 0) {
                        iVar9 = iVar9 + 0xaf0c;
                      }
                      else {
                        if (*(char *)(iRam20115d48 + 0xd1c0) == '\0') goto LAB_0c83753e;
LAB_0c837670:
                        iVar9 = iRam20115d48;
                        iVar3 = FUN_0c83d544(iRam20115d48 + 0xd1c0,iVar10);
                        if (iVar3 == 0) {
                          iVar9 = iVar9 + 0xd11c;
                        }
                        else {
                          if (*(char *)(iRam20115d48 + 0xf3d0) == '\0') goto LAB_0c83754c;
LAB_0c837690:
                          iVar9 = iRam20115d48;
                          iVar3 = FUN_0c83d544(iRam20115d48 + 0xf3d0,iVar10);
                          if (iVar3 == 0) {
                            iVar9 = iVar9 + 0xf32c;
                          }
                          else {
                            if (*(char *)(iRam20115d48 + 0x115e0) == '\0') goto LAB_0c83755a;
LAB_0c8376b0:
                            iVar9 = iRam20115d48;
                            iVar3 = FUN_0c83d544(iRam20115d48 + 0x115e0,iVar10);
                            iVar9 = iVar9 + 0x1153c;
                            if (iVar3 != 0) {
                              cVar1 = *(char *)(iRam20115d48 + 0x137f0);
                              iVar9 = iRam20115d48;
                              goto joined_r0x0c837564;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_0c8376ec:
            uVar5 = (uint)*(ushort *)(iVar2 + 0xe6);
            if ((*(char *)(iVar9 + 0xa4) == '\0') || (*(char *)(iVar9 + 1) == '\0'))
            goto LAB_0c83756c;
            bVar8 = bVar8 + 1;
            if ((int)uVar5 <= iVar6 + 1) break;
          }
          iVar6 = iVar6 + 1;
          iVar7 = iVar7 + 0x62;
        } while (iVar6 != 10);
      }
      goto LAB_0c837714;
    }
    uVar5 = (uint)*(ushort *)(iRam20115d48 + 0xe6);
    if (uVar5 == 0) goto LAB_0c837714;
  }
  iVar7 = 0;
  bVar8 = 0;
  iVar4 = iRam20115d48;
  do {
    iVar6 = iRam20115d48;
    if ((*(char *)(iVar4 + 0xe8) != '\0') && (iRam20115d48 != 0)) {
      iVar9 = iVar4 + 0xe8;
      if (*(char *)(iRam20115d48 + 0x560) == '\0') {
        if (*(char *)(iRam20115d48 + 0x2770) != '\0') goto LAB_0c83737e;
LAB_0c8372c2:
        if (*(char *)(iRam20115d48 + 0x4980) != '\0') goto LAB_0c83739e;
LAB_0c8372ce:
        if (*(char *)(iRam20115d48 + 0x6b90) != '\0') goto LAB_0c8373bc;
LAB_0c8372da:
        if (*(char *)(iRam20115d48 + 0x8da0) != '\0') goto LAB_0c8373dc;
LAB_0c8372e6:
        if (*(char *)(iRam20115d48 + 0xafb0) != '\0') goto LAB_0c8373fe;
LAB_0c8372f4:
        if (*(char *)(iRam20115d48 + 0xd1c0) != '\0') goto LAB_0c837420;
LAB_0c837302:
        if (*(char *)(iRam20115d48 + 0xf3d0) != '\0') goto LAB_0c837442;
LAB_0c837310:
        if (*(char *)(iRam20115d48 + 0x115e0) != '\0') goto LAB_0c837464;
LAB_0c83731e:
        cVar1 = *(char *)(iRam20115d48 + 0x137f0);
        iVar6 = iRam20115d48;
joined_r0x0c837328:
        iRam20115d48 = iVar6;
        if (cVar1 != '\0') {
          iVar9 = FUN_0c83d544(iVar6 + 0x137f0,iVar9);
          iVar6 = iVar6 + 0x1374c;
          if (iVar9 == 0) goto LAB_0c8374a0;
        }
        uVar5 = (uint)*(ushort *)(iVar2 + 0xe6);
      }
      else {
        iVar3 = FUN_0c83d544(iRam20115d48 + 0x560,iVar9);
        iVar6 = iVar6 + 0x4bc;
        if (iVar3 != 0) {
          if (*(char *)(iRam20115d48 + 0x2770) == '\0') goto LAB_0c8372c2;
LAB_0c83737e:
          iVar6 = iRam20115d48;
          iVar3 = FUN_0c83d544(iRam20115d48 + 0x2770,iVar9);
          if (iVar3 == 0) {
            iVar6 = iVar6 + 0x26cc;
          }
          else {
            if (*(char *)(iRam20115d48 + 0x4980) == '\0') goto LAB_0c8372ce;
LAB_0c83739e:
            iVar6 = iRam20115d48;
            iVar3 = FUN_0c83d544(iRam20115d48 + 0x4980,iVar9);
            if (iVar3 == 0) {
              iVar6 = iVar6 + 0x48dc;
            }
            else {
              if (*(char *)(iRam20115d48 + 0x6b90) == '\0') goto LAB_0c8372da;
LAB_0c8373bc:
              iVar6 = iRam20115d48;
              iVar3 = FUN_0c83d544(iRam20115d48 + 0x6b90,iVar9);
              if (iVar3 == 0) {
                iVar6 = iVar6 + 0x6aec;
              }
              else {
                if (*(char *)(iRam20115d48 + 0x8da0) == '\0') goto LAB_0c8372e6;
LAB_0c8373dc:
                iVar6 = iRam20115d48;
                iVar3 = FUN_0c83d544(iRam20115d48 + 0x8da0,iVar9);
                if (iVar3 == 0) {
                  iVar6 = iVar6 + 0x8cfc;
                }
                else {
                  if (*(char *)(iRam20115d48 + 0xafb0) == '\0') goto LAB_0c8372f4;
LAB_0c8373fe:
                  iVar6 = iRam20115d48;
                  iVar3 = FUN_0c83d544(iRam20115d48 + 0xafb0,iVar9);
                  if (iVar3 == 0) {
                    iVar6 = iVar6 + 0xaf0c;
                  }
                  else {
                    if (*(char *)(iRam20115d48 + 0xd1c0) == '\0') goto LAB_0c837302;
LAB_0c837420:
                    iVar6 = iRam20115d48;
                    iVar3 = FUN_0c83d544(iRam20115d48 + 0xd1c0,iVar9);
                    if (iVar3 == 0) {
                      iVar6 = iVar6 + 0xd11c;
                    }
                    else {
                      if (*(char *)(iRam20115d48 + 0xf3d0) == '\0') goto LAB_0c837310;
LAB_0c837442:
                      iVar6 = iRam20115d48;
                      iVar3 = FUN_0c83d544(iRam20115d48 + 0xf3d0,iVar9);
                      if (iVar3 == 0) {
                        iVar6 = iVar6 + 0xf32c;
                      }
                      else {
                        if (*(char *)(iRam20115d48 + 0x115e0) == '\0') goto LAB_0c83731e;
LAB_0c837464:
                        iVar6 = iRam20115d48;
                        iVar3 = FUN_0c83d544(iRam20115d48 + 0x115e0,iVar9);
                        iVar6 = iVar6 + 0x1153c;
                        if (iVar3 != 0) {
                          cVar1 = *(char *)(iRam20115d48 + 0x137f0);
                          iVar6 = iRam20115d48;
                          goto joined_r0x0c837328;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
LAB_0c8374a0:
        uVar5 = (uint)*(ushort *)(iVar2 + 0xe6);
        if ((*(char *)(iVar6 + 0xa4) != '\0') && (*(char *)(iVar6 + 1) != '\0')) {
          bVar8 = bVar8 + 1;
        }
      }
    }
    iVar7 = iVar7 + 1;
  } while ((iVar7 < (int)uVar5) && (iVar4 = iVar4 + 0x62, iVar7 != 10));
LAB_0c837714:
  if (9 < bVar8) {
    bVar8 = 10;
  }
  return bVar8;
}


