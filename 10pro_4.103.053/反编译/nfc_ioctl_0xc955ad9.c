// nfc_ioctl @ 0xc955ad9  (thumb)

int nfc_ioctl(int param_1,int param_2,undefined1 *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int *piVar7;
  uint uVar8;
  byte bVar9;
  undefined4 uVar10;
  char cVar11;
  undefined4 unaff_r11;
  uint uVar12;
  undefined2 uStack_11a;
  undefined2 uStack_118;
  undefined1 uStack_116;
  undefined4 uStack_114;
  ushort uStack_110;
  char cStack_10d;
  char cStack_d0;
  char cStack_cf;
  undefined1 uStack_81;
  undefined1 auStack_7c [73];
  char cStack_33;
  char cStack_32;
  char cStack_31;
  char cStack_30;
  char cStack_2f;
  char cStack_2e;
  byte bStack_2d;
  undefined1 uStack_2c;
  char cStack_2b;
  
  piVar7 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  func_0x0ca46250(piVar7 + 1);
  uVar10 = uRam0c956164;
  uVar5 = uRam0c955df0;
  switch(param_2) {
  case 0:
    iVar3 = func_0x0c9576e8(*piVar7 + 0x10,uRam0c955de8);
    if (iVar3 == 0) {
      func_0x0ca4ef40(3,0,uRam0c95616c,uRam0c956168,uRam0c956164);
    }
    else {
code_r0x0c955c5a:
      if (param_3 == (undefined1 *)0x0) {
code_r0x0c955fa2:
        func_0x0c9574e0();
      }
      else {
        func_0x0c95747c();
      }
    }
    break;
  case 1:
    iVar3 = func_0x0c9576e8(*piVar7 + 0x10,uRam0c955dec);
    if (iVar3 != 0) goto code_r0x0c955c5a;
    func_0x0ca4ef40(3,0,uRam0c955df8,uRam0c955df4,uRam0c955df0);
    break;
  case 2:
    if (((uint)param_3 & 0xff) == 1) {
      iVar3 = func_0x0c9576e8(*piVar7 + 0x10,uRam0c956130);
      if (iVar3 == 0) {
code_r0x0c9563da:
        uVar5 = uRam0c956440;
code_r0x0c9563de:
        func_0x0ca4ef40(3,0,uRam0c956468,uRam0c956464,uVar5);
      }
      else {
        bVar9 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar5 = getBasePriority();
          bVar9 = (byte)uVar5;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        func_0x0c957670();
        *(char *)((int)piVar7 + 0x3e) = (char)param_3;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar9);
        }
      }
    }
    else if (((uint)param_3 & 0xff) == 2) {
      iVar3 = func_0x0c9576e8(*piVar7 + 0x10,uRam0c955de0);
      if (iVar3 == 0) goto code_r0x0c9563da;
      bVar9 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar5 = getBasePriority();
        bVar9 = (byte)uVar5;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      func_0x0c9576ac();
      *(undefined1 *)((int)piVar7 + 0x3e) = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar9);
      }
    }
    break;
  case 3:
    iVar3 = *piVar7;
    if (*(char *)(iVar3 + 0x24) == '\0') {
      if (piVar7[0x11] == 0) {
        iVar3 = func_0x0c9576e8(iVar3 + 0x10,uRam0c956454);
        if (iVar3 == 0) goto code_r0x0c956308;
        goto code_r0x0c955c5a;
      }
      if (param_3 == (undefined1 *)0x0) goto code_r0x0c955ce2;
      func_0x0c9f5058();
    }
    else {
      if (param_3 == (undefined1 *)0x0) {
        if ((char)piVar7[0x10] == '\0') {
          iVar3 = func_0x0c94ba00(iVar3 + 4);
          uVar5 = uRam0c956440;
          if (iVar3 < 0) {
            func_0x0ca4ef40(3,0,uRam0c956470,uRam0c956444,uRam0c956440,iVar3);
          }
          else {
            *(undefined1 *)(piVar7 + 0x10) = 1;
            func_0x0ca4ef40(6,0,uRam0c956450,uRam0c956444,uVar5);
          }
        }
        if (piVar7[0x11] != 0) {
code_r0x0c955ce2:
          func_0x0c9f4d60();
          break;
        }
        iVar3 = func_0x0c9576e8(*piVar7 + 0x10,uRam0c956454);
        if (iVar3 == 0) goto code_r0x0c956308;
        goto code_r0x0c955fa2;
      }
      if (piVar7[0x11] == 0) {
        iVar3 = func_0x0c9576e8(iVar3 + 0x10,uRam0c956454);
        if (iVar3 != 0) {
          func_0x0c95747c();
          goto code_r0x0c956284;
        }
code_r0x0c956308:
        func_0x0ca4ef40(3,0,uRam0c95645c,uRam0c956458,uRam0c956440);
      }
      else {
        iVar3 = func_0x0c9f5058();
        if (-1 < iVar3) {
code_r0x0c956284:
          if ((char)piVar7[0x10] != '\0') {
            *(undefined1 *)(piVar7 + 0x10) = 0;
            iVar3 = func_0x0c94b9c0(*piVar7 + 4);
            if (iVar3 < 0) {
              func_0x0ca4ef40(3,0,uRam0c95646c,uRam0c956444,uRam0c956440,iVar3);
            }
            else {
              func_0x0ca4ef40(6,0,uRam0c956448,uRam0c956444,uRam0c956440);
            }
          }
        }
      }
    }
    break;
  case 4:
    func_0x0ca46318(piVar7 + 5);
    break;
  case 5:
    func_0x0ca4ef40(6,0,uRam0c955dfc,uRam0c955dd4,uRam0c955df0,param_3);
    *(bool *)(piVar7 + 0xd) = param_3 != (undefined1 *)0x0;
    break;
  case 6:
    func_0x0ca4ef40(6,0,uRam0c955e00,uRam0c955dd4,uRam0c955df0,param_3);
    *(bool *)((int)piVar7 + 0x3d) = param_3 != (undefined1 *)0x0;
    break;
  case 7:
    func_0x0ca4ef40(6,0,uRam0c955e04,uRam0c955dd4,uRam0c955df0,param_3);
    if ((*(char *)((int)piVar7 + 0x3e) == '\0') && (*(char *)((int)piVar7 + 0x3f) == '\0')) {
      iVar3 = func_0x0c9576e8(*piVar7 + 0x10,uRam0c955de0);
      if (iVar3 == 0) goto code_r0x0c9563de;
      bVar9 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar5 = getBasePriority();
        bVar9 = (byte)uVar5;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      func_0x0c957670();
      *(undefined1 *)((int)piVar7 + 0x3e) = 1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar9);
      }
    }
    break;
  case 8:
    func_0x0ca4ef40(6,0,uRam0c955e08,uRam0c955dd4,uRam0c955df0,param_3);
    piVar7[0xe] = (int)param_3;
    break;
  case 9:
    func_0x0ca4ef40(6,0,uRam0c955e0c,uRam0c955dd4,uRam0c955df0,param_3);
    *(bool *)(piVar7 + 0xf) = param_3 != (undefined1 *)0x0;
    break;
  case 10:
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = *(undefined1 *)((int)piVar7 + 0x35);
      break;
    }
    goto code_r0x0c95634c;
  case 0xb:
    if (param_3 == (undefined1 *)0x0) goto code_r0x0c956342;
    func_0x0c595e30(auStack_7c,uRam0c95612c,0x54);
    func_0x0c596e18(&cStack_d0,0,0x40);
    unaff_r11 = uRam0c956164;
    uStack_110 = 0x40;
    if (piVar7 != (int *)0x0) {
      iVar3 = func_0x0c9576e8(*piVar7 + 0x10,uRam0c956130);
      unaff_r11 = uRam0c956440;
      if (iVar3 == 0) {
        func_0x0ca4ef40(3,0,uRam0c956468,uRam0c956464,uRam0c956440);
      }
      else {
        bVar9 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar5 = getBasePriority();
          bVar9 = (byte)uVar5;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        func_0x0c9576ac();
        *(undefined1 *)((int)piVar7 + 0x3e) = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar9);
        }
        unaff_r11 = uRam0c956164;
      }
      uVar5 = uRam0c956134;
      if (bStack_2d == 0) {
        param_2 = 1;
      }
      else {
        uVar8 = 0;
        uVar12 = 0;
        do {
          func_0x0c596e18(&cStack_d0,0,0x40);
          uStack_110 = 0x40;
          if (uVar12 != 0) {
            func_0x0c9fdf8c(20000);
          }
          param_2 = func_0x0c9551c8(piVar7,auStack_7c);
          if (param_2 == 0) {
            param_2 = func_0x0c955550(piVar7,auStack_7c,&cStack_d0,&uStack_110);
            if (param_2 == 0) {
              if ((uStack_110 < 3) || (cStack_d0 != -0x5b)) {
                func_0x0ca4ef40(3,0,uRam0c95613c,uRam0c956138,unaff_r11,uVar8);
              }
              else {
                if (cStack_2e == '\0') break;
                if ((cStack_33 == cStack_cf) ||
                   ((cStack_2e != '\x01' &&
                    ((cStack_32 == cStack_cf ||
                     ((cStack_2e != '\x02' &&
                      ((cStack_31 == cStack_cf ||
                       ((cStack_2e != '\x03' &&
                        ((cStack_30 == cStack_cf ||
                         ((cStack_2e != '\x04' && (cStack_2f == cStack_cf)))))))))))))))) {
                  func_0x0ca4ef40(6,0,uRam0c956438,uRam0c956428,unaff_r11,cStack_cf);
                  break;
                }
                func_0x0ca4ef40(3,0,uRam0c95642c,uRam0c956428,unaff_r11,cStack_cf,uVar8);
                param_2 = 1;
              }
            }
            else {
              func_0x0ca4ef40(3,0,uVar5,uRam0c956138,unaff_r11,uVar8);
            }
          }
          else {
            func_0x0ca4ef40(3,0,uRam0c956140,uRam0c956138,unaff_r11,uVar8);
          }
          uVar8 = uVar8 + 1;
          uVar12 = uVar8 & 0xff;
        } while (uVar12 < bStack_2d);
      }
      cVar11 = '\v';
      do {
        iVar3 = func_0x0ca462ac(piVar7 + 5);
        uVar5 = uRam0c95643c;
        if (iVar3 != 0) break;
        cVar11 = cVar11 + -1;
      } while (cVar11 != '\0');
      *(undefined1 *)((int)piVar7 + 0x3f) = 0;
      iVar3 = func_0x0c9576e8(*piVar7 + 0x10,uVar5);
      if (iVar3 == 0) goto code_r0x0c956356;
      bVar9 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar5 = getBasePriority();
        bVar9 = (byte)uVar5;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      func_0x0c957670();
      *(undefined1 *)((int)piVar7 + 0x3e) = 1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar9);
      }
      goto code_r0x0c956268;
    }
    func_0x0ca4ef40(3,0,uRam0c956150,uRam0c956138,uRam0c956164);
    uVar5 = 3;
    param_2 = 1;
    uVar6 = 3;
    goto code_r0x0c956004;
  case 0xc:
    func_0x0ca4ef40(6,0,uRam0c956148,uRam0c956144,uRam0c956164);
    if ((char)piVar7[0x10] == '\0') {
      param_2 = func_0x0c94b9c0(*piVar7 + 4);
      if (param_2 == 0) break;
    }
    else {
      param_2 = -5;
    }
    func_0x0ca4ef40(3,0,uRam0c95614c,uRam0c956144,uVar10,param_2);
    goto code_r0x0c955cf4;
  case 0xd:
    if (param_3 != (undefined1 *)0x0) {
      auStack_7c[0] = 0;
      iVar3 = func_0x0c9576e8(*piVar7 + 0x10,uRam0c956130);
      if (iVar3 == 0) {
        func_0x0ca4ef40(3,0,uRam0c956468,uRam0c956478,uRam0c956440);
        param_2 = -1;
      }
      else {
        param_2 = func_0x0c957540(iVar3,auStack_7c);
        if ((-1 < param_2) && (param_2 == 0)) {
          *param_3 = auStack_7c[0];
        }
      }
      goto code_r0x0c955cf4;
    }
    goto code_r0x0c956338;
  case 0xe:
    *(bool *)((int)piVar7 + 0x3f) = param_3 != (undefined1 *)0x0;
    break;
  case 0xf:
    func_0x0ca4ef40(6,0,uRam0c955dd8,uRam0c955dd4,uRam0c955df0);
    iVar3 = iRam0c955e10;
    if (param_3 != (undefined1 *)0x0) {
      func_0x0c595e30(&cStack_d0,iRam0c955e10 + 0x54);
      uStack_114 = uRam0c955ddc;
      uStack_118 = (undefined2)*(undefined4 *)(iVar3 + 0xa8);
      uStack_116 = (undefined1)((uint)*(undefined4 *)(iVar3 + 0xa8) >> 0x10);
      func_0x0c596e18(&uStack_110,0,0x40);
      uStack_11a = 0x40;
      func_0x0c596e18(auStack_7c,0,0x54);
      if (piVar7 == (int *)0x0) {
        func_0x0ca4ef40(3,0,uRam0c95615c,uRam0c956158,uVar5);
code_r0x0c956028:
        uVar10 = 3;
        param_2 = 1;
        uVar6 = 3;
      }
      else {
        if (*piVar7 == 0) {
          func_0x0ca4ef40(3,0,uRam0c95644c,uRam0c956430,uVar5);
          goto code_r0x0c956028;
        }
        iVar3 = func_0x0c9576e8(*piVar7 + 0x10,uRam0c955de0);
        if (iVar3 == 0) {
          func_0x0ca4ef40(3,0,uRam0c956468,uRam0c956464,uVar5);
        }
        else {
          bVar9 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar10 = getBasePriority();
            bVar9 = (byte)uVar10;
          }
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(0x80);
          }
          func_0x0c9576ac();
          *(undefined1 *)((int)piVar7 + 0x3e) = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority((uint)bVar9);
          }
        }
        iVar3 = 0;
        do {
          uStack_81 = 10;
          func_0x0c595e30(auStack_7c,&cStack_d0,0x54);
          bStack_2d = 1;
          iVar4 = func_0x0c9551c8(piVar7,auStack_7c);
          uVar10 = uRam0c955e14;
          if (iVar4 == 0) {
            while( true ) {
              func_0x0c596e18(&uStack_110,0,0x40);
              uStack_11a = 0x40;
              uStack_2c = 3;
              iVar4 = func_0x0c955550(piVar7,auStack_7c,&uStack_110,&uStack_11a);
              if (iVar4 != 0) break;
              iVar4 = func_0x0ca4ed90(&uStack_110,&uStack_118,3);
              cVar11 = cStack_10d;
              if ((iVar4 != 0) || (cStack_10d != '\0')) {
                iVar4 = func_0x0ca4ed90(&uStack_110,&uStack_114,4);
                if (iVar4 == 0) {
                  func_0x0ca4ef40(6,0,uRam0c956474,uRam0c956430,uVar5);
                  bVar1 = false;
                  goto code_r0x0c95607c;
                }
                func_0x0ca4ef40(6,0,uRam0c956434,uRam0c956430,uVar5,iVar3);
                goto code_r0x0c956070;
              }
              func_0x0ca4ef40(6,0,uVar10,uRam0c955de4,uVar5);
              cStack_2b = cVar11;
            }
            func_0x0ca4ef40(3,0,uRam0c956170,uRam0c956158,uVar5,iVar3);
            func_0x0c9fdf8c(20000);
          }
          else {
            iVar4 = iVar3;
            func_0x0ca4ef40(3,0,uRam0c956174,uRam0c956158,uVar5,iVar3);
            if ((char)piVar7[0x10] == '\0') {
              func_0x0c94b9c0(*piVar7 + 4);
            }
            func_0x0ca4ef40(3,0,uRam0c956178,uRam0c956158,uVar5,iVar4);
            func_0x0c9fdf8c(20000);
          }
code_r0x0c956070:
          iVar3 = iVar3 + 1;
        } while (iVar3 != 10);
        bVar1 = true;
code_r0x0c95607c:
        cVar11 = '\v';
        do {
          iVar3 = func_0x0ca462ac(piVar7 + 5);
          uVar10 = uRam0c956130;
          if (iVar3 != 0) break;
          cVar11 = cVar11 + -1;
        } while (cVar11 != '\0');
        *(undefined1 *)((int)piVar7 + 0x3f) = 0;
        iVar3 = func_0x0c9576e8(*piVar7 + 0x10,uVar10);
        if (iVar3 == 0) {
          func_0x0ca4ef40(3,0,uRam0c956468,uRam0c956464,uVar5);
        }
        else {
          bVar9 = 0;
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            uVar10 = getBasePriority();
            bVar9 = (byte)uVar10;
          }
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            setBasePriority(0x80);
          }
          func_0x0c957670();
          *(undefined1 *)((int)piVar7 + 0x3e) = 1;
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            setBasePriority((uint)bVar9);
          }
        }
        if (bVar1) goto code_r0x0c956028;
        uVar6 = 0;
        uVar10 = 0;
        param_2 = 0;
      }
      *param_3 = uVar6;
      func_0x0ca4ef40(6,0,uRam0c956160,uRam0c956144,uVar5,uVar10);
      goto code_r0x0c955cf4;
    }
    func_0x0ca3dfe4(uRam0c956460,0xbf,0);
    unaff_r11 = uVar5;
code_r0x0c956338:
    func_0x0ca3dfe4(uRam0c956460,0xd1,param_3);
code_r0x0c956342:
    func_0x0ca3dfe4(uRam0c956460,0xb5,param_3);
code_r0x0c95634c:
    func_0x0ca3dfe4(uRam0c956460,0xb0,param_3);
code_r0x0c956356:
    func_0x0ca4ef40(3,0,uRam0c956468,uRam0c956464,unaff_r11);
code_r0x0c956268:
    if (param_2 == 0) {
      uVar6 = 0;
      uVar5 = 0;
    }
    else {
      uVar5 = 3;
      uVar6 = 3;
    }
code_r0x0c956004:
    *param_3 = uVar6;
    func_0x0ca4ef40(6,0,uRam0c956154,uRam0c956144,unaff_r11,uVar5);
    goto code_r0x0c955cf4;
  }
  param_2 = 0;
code_r0x0c955cf4:
  func_0x0ca46318(piVar7 + 1);
  return param_2;
}


