// nfc_ioctl_3 @ 0xc955ad8  (thumb)

int nfc_ioctl_3(int param_1,int param_2,undefined1 *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  int *piVar6;
  uint uVar7;
  byte bVar8;
  char cVar10;
  undefined4 unaff_r11;
  uint uVar11;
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
  undefined4 uVar9;
  
  piVar6 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  FUN_0ca46250(piVar6 + 1);
  switch(param_2) {
  case 0:
    iVar3 = FUN_0c9576e8(*piVar6 + 0x10,0x2cbd8248);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cce96b8,0x2ce0d8cc,0x2cc740cc);
    }
    else {
LAB_0c955c5a:
      if (param_3 == (undefined1 *)0x0) {
LAB_0c955fa2:
        FUN_0c9574e0();
      }
      else {
        FUN_0c95747c();
      }
    }
    break;
  case 1:
    iVar3 = FUN_0c9576e8(*piVar6 + 0x10,0x2cbd8250);
    if (iVar3 != 0) goto LAB_0c955c5a;
    FUN_0ca4ef40(3,0,0x2cce96dc,0x2ce0d8bc,0x2cc740cc);
    break;
  case 2:
    if (((uint)param_3 & 0xff) == 1) {
      iVar3 = FUN_0c9576e8(*piVar6 + 0x10,0x2cbd8258);
      if (iVar3 == 0) {
LAB_0c9563de:
        FUN_0ca4ef40(3,0,0x2cce9320,0x2ce0d8a8,0x2cc740cc);
      }
      else {
        bVar8 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar9 = getBasePriority();
          bVar8 = (byte)uVar9;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        FUN_0c957670();
        *(char *)((int)piVar6 + 0x3e) = (char)param_3;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar8);
        }
      }
    }
    else if (((uint)param_3 & 0xff) == 2) {
      iVar3 = FUN_0c9576e8(*piVar6 + 0x10,0x2cbd8258);
      if (iVar3 == 0) goto LAB_0c9563de;
      bVar8 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar9 = getBasePriority();
        bVar8 = (byte)uVar9;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      FUN_0c9576ac();
      *(undefined1 *)((int)piVar6 + 0x3e) = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar8);
      }
    }
    break;
  case 3:
    iVar3 = *piVar6;
    if (*(char *)(iVar3 + 0x24) == '\0') {
      if (piVar6[0x11] == 0) {
        iVar3 = FUN_0c9576e8(iVar3 + 0x10,0x2cce9700);
        if (iVar3 == 0) goto LAB_0c956308;
        goto LAB_0c955c5a;
      }
      if (param_3 == (undefined1 *)0x0) goto LAB_0c955ce2;
      FUN_0c9f5058();
    }
    else if (param_3 == (undefined1 *)0x0) {
      if ((char)piVar6[0x10] == '\0') {
        iVar3 = FUN_0c94ba00(iVar3 + 4);
        if (iVar3 < 0) {
          FUN_0ca4ef40(3,0,0x2cce9730,0x2ce0d898,0x2cc740cc,iVar3);
        }
        else {
          *(undefined1 *)(piVar6 + 0x10) = 1;
          FUN_0ca4ef40(6,0,0x2cce9758,0x2ce0d898,0x2cc740cc);
        }
      }
      if (piVar6[0x11] == 0) {
        iVar3 = FUN_0c9576e8(*piVar6 + 0x10,0x2cce9700);
        if (iVar3 != 0) goto LAB_0c955fa2;
LAB_0c956308:
        FUN_0ca4ef40(3,0,0x2cce970c,0x2ce0d888,0x2cc740cc);
      }
      else {
LAB_0c955ce2:
        FUN_0c9f4d60();
      }
    }
    else {
      if (piVar6[0x11] == 0) {
        iVar3 = FUN_0c9576e8(iVar3 + 0x10,0x2cce9700);
        if (iVar3 == 0) goto LAB_0c956308;
        FUN_0c95747c();
      }
      else {
        iVar3 = FUN_0c9f5058();
        if (iVar3 < 0) break;
      }
      if ((char)piVar6[0x10] != '\0') {
        *(undefined1 *)(piVar6 + 0x10) = 0;
        iVar3 = FUN_0c94b9c0(*piVar6 + 4);
        if (iVar3 < 0) {
          FUN_0ca4ef40(3,0,0x2cce9774,0x2ce0d898,0x2cc740cc,iVar3);
        }
        else {
          FUN_0ca4ef40(6,0,0x2cce9798,0x2ce0d898,0x2cc740cc);
        }
      }
    }
    break;
  case 4:
    FUN_0ca46318(piVar6 + 5);
    break;
  case 5:
    FUN_0ca4ef40(6,0,0x2cce97b4,0x2ce0d8dc,0x2cc740cc,param_3);
    if (param_3 != (undefined1 *)0x0) {
      param_3 = (undefined1 *)0x1;
    }
    *(char *)(piVar6 + 0xd) = (char)param_3;
    break;
  case 6:
    FUN_0ca4ef40(6,0,0x2cce97d0,0x2ce0d8dc,0x2cc740cc,param_3);
    if (param_3 != (undefined1 *)0x0) {
      param_3 = (undefined1 *)0x1;
    }
    *(char *)((int)piVar6 + 0x3d) = (char)param_3;
    break;
  case 7:
    FUN_0ca4ef40(6,0,0x2cce97ec,0x2ce0d8dc,0x2cc740cc,param_3);
    if ((*(char *)((int)piVar6 + 0x3e) == '\0') && (*(char *)((int)piVar6 + 0x3f) == '\0')) {
      iVar3 = FUN_0c9576e8(*piVar6 + 0x10,0x2cbd8258);
      if (iVar3 == 0) goto LAB_0c9563de;
      bVar8 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar9 = getBasePriority();
        bVar8 = (byte)uVar9;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      FUN_0c957670();
      *(undefined1 *)((int)piVar6 + 0x3e) = 1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar8);
      }
    }
    break;
  case 8:
    FUN_0ca4ef40(6,0,0x2cce9804,0x2ce0d8dc,0x2cc740cc,param_3);
    piVar6[0xe] = (int)param_3;
    break;
  case 9:
    FUN_0ca4ef40(6,0,0x2cce981c,0x2ce0d8dc,0x2cc740cc,param_3);
    if (param_3 != (undefined1 *)0x0) {
      param_3 = (undefined1 *)0x1;
    }
    *(char *)(piVar6 + 0xf) = (char)param_3;
    break;
  case 10:
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = *(undefined1 *)((int)piVar6 + 0x35);
      break;
    }
    goto code_r0x0c95634c;
  case 0xb:
    if (param_3 == (undefined1 *)0x0) goto code_r0x0c956342;
    func_0x0c595e30(auStack_7c,0x2ce0d928,0x54);
    func_0x0c596e18(&cStack_d0,0,0x40);
    uStack_110 = 0x40;
    if (piVar6 != (int *)0x0) {
      iVar3 = FUN_0c9576e8(*piVar6 + 0x10,0x2cbd8258);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cce9320,0x2ce0d8a8,0x2cc740cc);
      }
      else {
        bVar8 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar9 = getBasePriority();
          bVar8 = (byte)uVar9;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        FUN_0c9576ac();
        *(undefined1 *)((int)piVar6 + 0x3e) = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar8);
        }
      }
      if (bStack_2d == 0) {
        param_2 = 1;
      }
      else {
        uVar7 = 0;
        uVar11 = 0;
        do {
          func_0x0c596e18(&cStack_d0,0,0x40);
          uStack_110 = 0x40;
          if (uVar11 != 0) {
            FUN_0c9fdf8c(20000);
          }
          param_2 = FUN_0c9551c8(piVar6,auStack_7c);
          if (param_2 == 0) {
            param_2 = FUN_0c955550(piVar6,auStack_7c,&cStack_d0,&uStack_110);
            if (param_2 == 0) {
              if ((uStack_110 < 3) || (cStack_d0 != -0x5b)) {
                FUN_0ca4ef40(3,0,0x2cce98f8,0x2ce0d874,0x2cc740cc,uVar7);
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
                  FUN_0ca4ef40(6,0,0x2cce9934,0x2ce0d874,0x2cc740cc,cStack_cf);
                  break;
                }
                FUN_0ca4ef40(3,0,0x2cce9964,0x2ce0d874,0x2cc740cc,cStack_cf,uVar7);
                param_2 = 1;
              }
            }
            else {
              FUN_0ca4ef40(3,0,0x2cce98c4,0x2ce0d874,0x2cc740cc,uVar7);
            }
          }
          else {
            FUN_0ca4ef40(3,0,0x2cce9894,0x2ce0d874,0x2cc740cc,uVar7);
          }
          uVar7 = uVar7 + 1;
          uVar11 = uVar7 & 0xff;
        } while (uVar11 < bStack_2d);
      }
      unaff_r11 = 0x2cc740cc;
      cVar10 = '\v';
      do {
        iVar3 = FUN_0ca462ac(piVar6 + 5);
        if (iVar3 != 0) break;
        cVar10 = cVar10 + -1;
      } while (cVar10 != '\0');
      *(undefined1 *)((int)piVar6 + 0x3f) = 0;
      iVar3 = FUN_0c9576e8(*piVar6 + 0x10,0x2cbd8258);
      if (iVar3 == 0) goto code_r0x0c956356;
      bVar8 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar9 = getBasePriority();
        bVar8 = (byte)uVar9;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      FUN_0c957670();
      *(undefined1 *)((int)piVar6 + 0x3e) = 1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar8);
      }
      goto LAB_0c956268;
    }
    unaff_r11 = 0x2cc740cc;
    FUN_0ca4ef40(3,0,0x2cce986c,0x2ce0d874,0x2cc740cc);
    uVar9 = 3;
    param_2 = 1;
    uVar5 = 3;
    goto LAB_0c956004;
  case 0xc:
    FUN_0ca4ef40(6,0,0x2cce9b2c,0x2ce0d8dc,0x2cc740cc);
    if ((char)piVar6[0x10] == '\0') {
      param_2 = FUN_0c94b9c0(*piVar6 + 4);
      if (param_2 == 0) break;
    }
    else {
      param_2 = -5;
    }
    FUN_0ca4ef40(3,0,0x2cce9370,0x2ce0d8dc,0x2cc740cc,param_2);
    goto LAB_0c955cf4;
  case 0xd:
    if (param_3 != (undefined1 *)0x0) {
      auStack_7c[0] = 0;
      iVar3 = FUN_0c9576e8(*piVar6 + 0x10,0x2cbd8258);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cce9320,0x2ce0d814,0x2cc740cc);
        param_2 = -1;
      }
      else {
        param_2 = FUN_0c957540(iVar3,auStack_7c);
        if ((-1 < param_2) && (param_2 == 0)) {
          *param_3 = auStack_7c[0];
        }
      }
      goto LAB_0c955cf4;
    }
    goto code_r0x0c956338;
  case 0xe:
    if (param_3 != (undefined1 *)0x0) {
      param_3 = (undefined1 *)0x1;
    }
    *(char *)((int)piVar6 + 0x3f) = (char)param_3;
    break;
  case 0xf:
    unaff_r11 = 0x2cc740cc;
    FUN_0ca4ef40(6,0,0x2cce99cc,0x2ce0d8dc,0x2cc740cc);
    if (param_3 != (undefined1 *)0x0) {
      func_0x0c595e30(&cStack_d0,0x2ce0d97c);
      uStack_114 = 0x20a0060;
      uStack_118 = (undefined2)uRam2ce0d9d0;
      uStack_116 = (undefined1)((uint)uRam2ce0d9d0 >> 0x10);
      func_0x0c596e18(&uStack_110,0,0x40);
      uStack_11a = 0x40;
      func_0x0c596e18(auStack_7c,0,0x54);
      if (piVar6 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cce99e8,0x2ce0d82c,0x2cc740cc);
LAB_0c956028:
        uVar9 = 3;
        param_2 = 1;
        uVar5 = 3;
      }
      else {
        if (*piVar6 == 0) {
          FUN_0ca4ef40(3,0,0x2cce9a08,0x2ce0d82c,0x2cc740cc);
          goto LAB_0c956028;
        }
        iVar3 = FUN_0c9576e8(*piVar6 + 0x10,0x2cbd8258);
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2cce9320,0x2ce0d8a8,0x2cc740cc);
        }
        else {
          bVar8 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar9 = getBasePriority();
            bVar8 = (byte)uVar9;
          }
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(0x80);
          }
          FUN_0c9576ac();
          *(undefined1 *)((int)piVar6 + 0x3e) = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority((uint)bVar8);
          }
        }
        iVar3 = 0;
        do {
          uStack_81 = 10;
          func_0x0c595e30(auStack_7c,&cStack_d0,0x54);
          bStack_2d = 1;
          iVar4 = FUN_0c9551c8(piVar6,auStack_7c);
          if (iVar4 == 0) {
            while( true ) {
              func_0x0c596e18(&uStack_110,0,0x40);
              uStack_11a = 0x40;
              uStack_2c = 3;
              iVar4 = FUN_0c955550(piVar6,auStack_7c,&uStack_110,&uStack_11a);
              if (iVar4 != 0) break;
              iVar4 = FUN_0ca4ed90(&uStack_110,&uStack_118,3);
              if ((iVar4 != 0) || (cStack_10d != '\0')) {
                iVar4 = FUN_0ca4ed90(&uStack_110,&uStack_114,4);
                if (iVar4 == 0) {
                  FUN_0ca4ef40(6,0,0x2cce9abc,0x2ce0d82c,0x2cc740cc);
                  bVar1 = false;
                  goto LAB_0c95607c;
                }
                FUN_0ca4ef40(6,0,0x2cce9ad8,0x2ce0d82c,0x2cc740cc,iVar3);
                goto LAB_0c956070;
              }
              FUN_0ca4ef40(6,0,0x2cce9a90,0x2ce0d82c,0x2cc740cc);
            }
            FUN_0ca4ef40(3,0,0x2cce9a64,0x2ce0d82c,0x2cc740cc,iVar3);
            FUN_0c9fdf8c(20000);
          }
          else {
            iVar4 = iVar3;
            FUN_0ca4ef40(3,0,0x2cce9a28,0x2ce0d82c,0x2cc740cc,iVar3);
            if ((char)piVar6[0x10] == '\0') {
              FUN_0c94b9c0(*piVar6 + 4);
            }
            FUN_0ca4ef40(3,0,0x2cce9a50,0x2ce0d82c,0x2cc740cc,iVar4);
            FUN_0c9fdf8c(20000);
          }
LAB_0c956070:
          iVar3 = iVar3 + 1;
        } while (iVar3 != 10);
        bVar1 = true;
LAB_0c95607c:
        cVar10 = '\v';
        do {
          iVar3 = FUN_0ca462ac(piVar6 + 5);
          if (iVar3 != 0) break;
          cVar10 = cVar10 + -1;
        } while (cVar10 != '\0');
        *(undefined1 *)((int)piVar6 + 0x3f) = 0;
        iVar3 = FUN_0c9576e8(*piVar6 + 0x10,0x2cbd8258);
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2cce9320,0x2ce0d8a8,0x2cc740cc);
        }
        else {
          bVar8 = 0;
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            uVar9 = getBasePriority();
            bVar8 = (byte)uVar9;
          }
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            setBasePriority(0x80);
          }
          FUN_0c957670();
          *(undefined1 *)((int)piVar6 + 0x3e) = 1;
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            setBasePriority((uint)bVar8);
          }
        }
        if (bVar1) goto LAB_0c956028;
        uVar5 = 0;
        uVar9 = 0;
        param_2 = 0;
      }
      *param_3 = uVar5;
      FUN_0ca4ef40(6,0,0x2cce9b04,0x2ce0d8dc,0x2cc740cc,uVar9);
      goto LAB_0c955cf4;
    }
    FUN_0ca3dfe4(0x2cce983c,0xbf,0);
code_r0x0c956338:
    FUN_0ca3dfe4(0x2cce983c,0xd1,param_3);
code_r0x0c956342:
    FUN_0ca3dfe4(0x2cce983c,0xb5,param_3);
code_r0x0c95634c:
    FUN_0ca3dfe4(0x2cce983c,0xb0,param_3);
code_r0x0c956356:
    FUN_0ca4ef40(3,0,0x2cce9320,0x2ce0d8a8,unaff_r11);
LAB_0c956268:
    if (param_2 == 0) {
      uVar5 = 0;
      uVar9 = 0;
    }
    else {
      uVar9 = 3;
      uVar5 = 3;
    }
LAB_0c956004:
    *param_3 = uVar5;
    FUN_0ca4ef40(6,0,0x2cce99a4,0x2ce0d8dc,unaff_r11,uVar9);
    goto LAB_0c955cf4;
  }
  param_2 = 0;
LAB_0c955cf4:
  FUN_0ca46318(piVar6 + 1);
  return param_2;
}


