// FUN_0c837890 @ 0xc837890  (thumb)

int FUN_0c837890(uint param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  iVar2 = iRam20115d48;
  if (iRam20115d48 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310,0x2cdedb44);
  }
  else if (param_1 < 10) {
    iVar3 = *(int *)(iRam20115d48 + 0xe0);
    if (((iVar3 == 0) || (*(char *)(iVar3 + 0xa4) == '\0')) || (*(char *)(iVar3 + 1) == '\0')) {
      uVar5 = (uint)*(ushort *)(iRam20115d48 + 0xe6);
      if (uVar5 != 0) {
        iVar7 = 0;
        uVar9 = 0;
        iVar3 = iRam20115d48;
        do {
          iVar6 = iRam20115d48;
          if ((*(char *)(iVar3 + 0xe8) != '\0') && (iRam20115d48 != 0)) {
            iVar10 = iVar3 + 0xe8;
            if (*(char *)(iRam20115d48 + 0x560) == '\0') {
              cVar1 = *(char *)(iRam20115d48 + 0x2770);
joined_r0x0c837bea:
              if (cVar1 == '\0') {
                cVar1 = *(char *)(iVar6 + 0x4980);
              }
              else {
                iRam20115d48 = iVar6;
                iVar4 = FUN_0c83d544(iVar6 + 0x2770,iVar10);
                if (iVar4 == 0) {
                  iVar6 = iVar6 + 0x26cc;
                  goto LAB_0c837d14;
                }
                cVar1 = *(char *)(iRam20115d48 + 0x4980);
                iVar6 = iRam20115d48;
              }
              if (cVar1 == '\0') {
                cVar1 = *(char *)(iVar6 + 0x6b90);
              }
              else {
                iRam20115d48 = iVar6;
                iVar4 = FUN_0c83d544(iVar6 + 0x4980,iVar10);
                if (iVar4 == 0) {
                  iVar6 = iVar6 + 0x48dc;
                  goto LAB_0c837d14;
                }
                cVar1 = *(char *)(iRam20115d48 + 0x6b90);
                iVar6 = iRam20115d48;
              }
              if (cVar1 == '\0') {
                cVar1 = *(char *)(iVar6 + 0x8da0);
              }
              else {
                iRam20115d48 = iVar6;
                iVar4 = FUN_0c83d544(iVar6 + 0x6b90,iVar10);
                if (iVar4 == 0) {
                  iVar6 = iVar6 + 0x6aec;
                  goto LAB_0c837d14;
                }
                cVar1 = *(char *)(iRam20115d48 + 0x8da0);
                iVar6 = iRam20115d48;
              }
              if (cVar1 == '\0') {
                cVar1 = *(char *)(iVar6 + 0xafb0);
              }
              else {
                iRam20115d48 = iVar6;
                iVar4 = FUN_0c83d544(iVar6 + 0x8da0,iVar10);
                if (iVar4 == 0) {
                  iVar6 = iVar6 + 0x8cfc;
                  goto LAB_0c837d14;
                }
                cVar1 = *(char *)(iRam20115d48 + 0xafb0);
                iVar6 = iRam20115d48;
              }
              if (cVar1 == '\0') {
                cVar1 = *(char *)(iVar6 + 0xd1c0);
              }
              else {
                iRam20115d48 = iVar6;
                iVar4 = FUN_0c83d544(iVar6 + 0xafb0,iVar10);
                if (iVar4 == 0) {
                  iVar6 = iVar6 + 0xaf0c;
                  goto LAB_0c837d14;
                }
                cVar1 = *(char *)(iRam20115d48 + 0xd1c0);
                iVar6 = iRam20115d48;
              }
              if (cVar1 == '\0') {
                cVar1 = *(char *)(iVar6 + 0xf3d0);
              }
              else {
                iRam20115d48 = iVar6;
                iVar4 = FUN_0c83d544(iVar6 + 0xd1c0,iVar10);
                if (iVar4 == 0) {
                  iVar6 = iVar6 + 0xd11c;
                  goto LAB_0c837d14;
                }
                cVar1 = *(char *)(iRam20115d48 + 0xf3d0);
                iVar6 = iRam20115d48;
              }
              if (cVar1 == '\0') {
                cVar1 = *(char *)(iVar6 + 0x115e0);
              }
              else {
                iRam20115d48 = iVar6;
                iVar4 = FUN_0c83d544(iVar6 + 0xf3d0,iVar10);
                if (iVar4 == 0) {
                  iVar6 = iVar6 + 0xf32c;
                  goto LAB_0c837d14;
                }
                cVar1 = *(char *)(iRam20115d48 + 0x115e0);
                iVar6 = iRam20115d48;
              }
              if (cVar1 == '\0') {
                cVar1 = *(char *)(iVar6 + 0x137f0);
              }
              else {
                iRam20115d48 = iVar6;
                iVar4 = FUN_0c83d544(iVar6 + 0x115e0,iVar10);
                iVar6 = iVar6 + 0x1153c;
                if (iVar4 == 0) goto LAB_0c837d14;
                cVar1 = *(char *)(iRam20115d48 + 0x137f0);
                iVar6 = iRam20115d48;
              }
              iRam20115d48 = iVar6;
              if (cVar1 != '\0') {
                iVar10 = FUN_0c83d544(iVar6 + 0x137f0,iVar10);
                iVar6 = iVar6 + 0x1374c;
                if (iVar10 == 0) goto LAB_0c837d14;
              }
            }
            else {
              iVar4 = FUN_0c83d544(iRam20115d48 + 0x560,iVar10);
              iVar6 = iVar6 + 0x4bc;
              if (iVar4 != 0) {
                cVar1 = *(char *)(iRam20115d48 + 0x2770);
                iVar6 = iRam20115d48;
                goto joined_r0x0c837bea;
              }
LAB_0c837d14:
              if ((*(char *)(iVar6 + 0xa4) != '\0') && (*(char *)(iVar6 + 1) != '\0')) {
                if (param_1 == uVar9) {
                  return iVar6;
                }
                uVar5 = (uint)*(ushort *)(iVar2 + 0xe6);
                uVar9 = uVar9 + 1;
                goto LAB_0c837964;
              }
            }
            uVar5 = (uint)*(ushort *)(iVar2 + 0xe6);
          }
LAB_0c837964:
          iVar7 = iVar7 + 1;
        } while ((iVar7 < (int)uVar5) && (iVar3 = iVar3 + 0x62, iVar7 != 10));
      }
    }
    else {
      if (param_1 == 0) {
        return iVar3;
      }
      uVar5 = (uint)*(ushort *)(iRam20115d48 + 0xe6);
      if (uVar5 != 0) {
        iVar6 = 0;
        uVar9 = 1;
        iVar7 = iRam20115d48;
        do {
          if (*(char *)(iVar7 + 0xe8) != '\0') {
            iVar8 = iVar7 + 0xe8;
            iVar4 = FUN_0c83d544(iVar8,iVar3 + 0xa4);
            iVar10 = iRam20115d48;
            if (((iVar4 != 0) && (iRam20115d48 != 0)) && (*(char *)(iVar7 + 0xe8) != '\0')) {
              if (*(char *)(iRam20115d48 + 0x560) == '\0') {
                if (*(char *)(iRam20115d48 + 0x2770) != '\0') goto LAB_0c837a86;
LAB_0c8379b8:
                if (*(char *)(iRam20115d48 + 0x4980) != '\0') goto LAB_0c837aa6;
LAB_0c8379c4:
                if (*(char *)(iRam20115d48 + 0x6b90) != '\0') goto LAB_0c837ac4;
LAB_0c8379d0:
                if (*(char *)(iRam20115d48 + 0x8da0) != '\0') goto LAB_0c837ae6;
LAB_0c8379de:
                if (*(char *)(iRam20115d48 + 0xafb0) != '\0') goto LAB_0c837b08;
LAB_0c8379ec:
                if (*(char *)(iRam20115d48 + 0xd1c0) != '\0') goto LAB_0c837b2a;
LAB_0c8379fa:
                if (*(char *)(iRam20115d48 + 0xf3d0) != '\0') goto LAB_0c837b4c;
LAB_0c837a08:
                if (*(char *)(iRam20115d48 + 0x115e0) != '\0') goto LAB_0c837b6e;
LAB_0c837a16:
                cVar1 = *(char *)(iRam20115d48 + 0x137f0);
                iVar10 = iRam20115d48;
joined_r0x0c837a20:
                iRam20115d48 = iVar10;
                if (cVar1 != '\0') {
                  iVar4 = FUN_0c83d544(iVar10 + 0x137f0,iVar8);
                  iVar10 = iVar10 + 0x1374c;
                  if (iVar4 == 0) goto LAB_0c837baa;
                }
              }
              else {
                iVar4 = FUN_0c83d544(iRam20115d48 + 0x560,iVar8);
                if (iVar4 == 0) {
                  iVar10 = iVar10 + 0x4bc;
                }
                else {
                  if (*(char *)(iRam20115d48 + 0x2770) == '\0') goto LAB_0c8379b8;
LAB_0c837a86:
                  iVar10 = iRam20115d48;
                  iVar4 = FUN_0c83d544(iRam20115d48 + 0x2770,iVar8);
                  if (iVar4 == 0) {
                    iVar10 = iVar10 + 0x26cc;
                  }
                  else {
                    if (*(char *)(iRam20115d48 + 0x4980) == '\0') goto LAB_0c8379c4;
LAB_0c837aa6:
                    iVar10 = iRam20115d48;
                    iVar4 = FUN_0c83d544(iRam20115d48 + 0x4980,iVar8);
                    if (iVar4 == 0) {
                      iVar10 = iVar10 + 0x48dc;
                    }
                    else {
                      if (*(char *)(iRam20115d48 + 0x6b90) == '\0') goto LAB_0c8379d0;
LAB_0c837ac4:
                      iVar10 = iRam20115d48;
                      iVar4 = FUN_0c83d544(iRam20115d48 + 0x6b90,iVar8);
                      if (iVar4 == 0) {
                        iVar10 = iVar10 + 0x6aec;
                      }
                      else {
                        if (*(char *)(iRam20115d48 + 0x8da0) == '\0') goto LAB_0c8379de;
LAB_0c837ae6:
                        iVar10 = iRam20115d48;
                        iVar4 = FUN_0c83d544(iRam20115d48 + 0x8da0,iVar8);
                        if (iVar4 == 0) {
                          iVar10 = iVar10 + 0x8cfc;
                        }
                        else {
                          if (*(char *)(iRam20115d48 + 0xafb0) == '\0') goto LAB_0c8379ec;
LAB_0c837b08:
                          iVar10 = iRam20115d48;
                          iVar4 = FUN_0c83d544(iRam20115d48 + 0xafb0,iVar8);
                          if (iVar4 == 0) {
                            iVar10 = iVar10 + 0xaf0c;
                          }
                          else {
                            if (*(char *)(iRam20115d48 + 0xd1c0) == '\0') goto LAB_0c8379fa;
LAB_0c837b2a:
                            iVar10 = iRam20115d48;
                            iVar4 = FUN_0c83d544(iRam20115d48 + 0xd1c0,iVar8);
                            if (iVar4 == 0) {
                              iVar10 = iVar10 + 0xd11c;
                            }
                            else {
                              if (*(char *)(iRam20115d48 + 0xf3d0) == '\0') goto LAB_0c837a08;
LAB_0c837b4c:
                              iVar10 = iRam20115d48;
                              iVar4 = FUN_0c83d544(iRam20115d48 + 0xf3d0,iVar8);
                              if (iVar4 == 0) {
                                iVar10 = iVar10 + 0xf32c;
                              }
                              else {
                                if (*(char *)(iRam20115d48 + 0x115e0) == '\0') goto LAB_0c837a16;
LAB_0c837b6e:
                                iVar10 = iRam20115d48;
                                iVar4 = FUN_0c83d544(iRam20115d48 + 0x115e0,iVar8);
                                iVar10 = iVar10 + 0x1153c;
                                if (iVar4 != 0) {
                                  cVar1 = *(char *)(iRam20115d48 + 0x137f0);
                                  iVar10 = iRam20115d48;
                                  goto joined_r0x0c837a20;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
LAB_0c837baa:
                if ((*(char *)(iVar10 + 0xa4) != '\0') && (*(char *)(iVar10 + 1) != '\0')) {
                  if (param_1 == uVar9) {
                    return iVar10;
                  }
                  uVar9 = uVar9 + 1;
                }
              }
            }
            uVar5 = (uint)*(ushort *)(iVar2 + 0xe6);
          }
          iVar6 = iVar6 + 1;
        } while ((iVar6 < (int)uVar5) && (iVar7 = iVar7 + 0x62, iVar6 != 10));
      }
    }
  }
  return 0;
}


