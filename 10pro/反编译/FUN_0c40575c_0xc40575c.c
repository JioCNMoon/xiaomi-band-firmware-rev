// FUN_0c40575c @ 0xc40575c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c40575c(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *unaff_r4;
  undefined4 *unaff_r6;
  undefined1 *unaff_r8;
  
  FUN_0c223994(*unaff_r6,0x2010d810);
  FUN_0c223994(*unaff_r6,0x2010d700);
  FUN_0c223994(*unaff_r6,0x2010d678);
  FUN_0c223994(*unaff_r6,0x2010d5f0);
  FUN_0c223994(*unaff_r6,0x2010d568);
  FUN_0c223994(*unaff_r6,0x2010d4e0);
  *unaff_r8 = 0;
  switch(*unaff_r4) {
  case '\0':
  case '\x02':
    iVar3 = FUN_0c52b034();
    if (iVar3 != 0) {
      uVar5 = FUN_0c31b948(*unaff_r4 + '\x1e');
      FUN_0c52b020(0);
      cRam2010d4d2 = 1;
      return uVar5;
    }
    if ((*unaff_r4 == '\x02') && (cRam2010d4d2 != '\0')) {
      FUN_0c130d20(3,0x2cb893d4,0x2cb893c8,0x2cd1a15c);
      cRam2010d4d2 = 0;
      iVar3 = FUN_0c9e0bc4();
      if (iVar3 == 2) {
        uVar5 = 2;
      }
      else {
        uVar5 = 1;
      }
      FUN_0c31b948(0x20,uVar5,0);
      return 0;
    }
  case '\x04':
    iVar3 = FUN_0c52b034();
    if (iVar3 != 0) {
      uVar5 = FUN_0c31b948(*unaff_r4 + '\x1e');
      FUN_0c52b020(0);
      cRam2010d4d1 = 1;
      return uVar5;
    }
    if ((*unaff_r4 == '\x04') && (cRam2010d4d1 != '\0')) {
      FUN_0c130d20(3,0x2cb893f4,_FUN_0c406094,0x2cd1a15c);
      cRam2010d4d1 = 0;
      iVar3 = FUN_0c9e0bc4();
      if (iVar3 == 2) {
        uVar5 = 2;
      }
      else {
        uVar5 = 1;
      }
      FUN_0c31b948(0x22,uVar5,0);
      return 0;
    }
LAB_0c405898:
    if (cRam2010d898 == '\x05') {
      FUN_0c130d20(3,0x2cb89414,_FUN_0c406094,0x2cd1a15c);
      return 0;
    }
    iVar3 = FUN_0c52b034();
    if (iVar3 == 0) {
code_r0x0c4058ac:
      if (cRam2010d898 == '\x06') {
        FUN_0c130d20(3,0x2cb894d0,_FUN_0c406094,0x2cd1a15c);
        return 0;
      }
      iVar3 = FUN_0c52b034();
      if (iVar3 != 0) {
        iVar3 = FUN_0c52afac();
        if (iVar3 == 0) {
          uVar5 = FUN_0c31b948(*unaff_r4 + '\x1d');
        }
        else {
          FUN_0c130d20(3,0x2cb89434,0x2cb893c8,0x2cd1a15c);
          FUN_0c52af98(0);
          iVar3 = FUN_0c21bd2c(0x2010d568);
          if (iVar3 != 0) {
            FUN_0c130d20(3,0x2cb89458,0x2cb893c8,0x2cd1a15c);
            FUN_0c2239dc(_FUN_0c4061b8);
          }
          iVar3 = FUN_0c21bd2c(0x2010d568);
          if (iVar3 == 0) {
            FUN_0c130d20(3,0x2cb894f0,0x2cb893c8,0x2cd1a15c);
            iVar3 = FUN_0c9e0bc4();
            if (iVar3 == 2) {
              uVar5 = 2;
            }
            else {
              uVar5 = 1;
            }
            FUN_0c31b948(0x24,uVar5,0);
            cRam2010d898 = '\x06';
            FUN_0c223b84(0x2010d568,&UNK_0c4c53f9,0x244,0);
          }
          else {
            FUN_0c130d20(3,0x2cb8951c,0x2cb893c8,0x2cd1a15c);
            FUN_0c223d1c(0x2010d568);
          }
          uVar5 = 0;
        }
        FUN_0c52b020(0);
        cRam2010d4d0 = 1;
        return uVar5;
      }
      if ((*unaff_r4 == '\a') && (cRam2010d4d0 != '\0')) {
        FUN_0c130d20(3,0x2cb89548,0x2cb893c8,0x2cd1a15c);
        cRam2010d4d0 = 0;
        iVar3 = FUN_0c9e0bc4();
        if (iVar3 == 2) {
          uVar5 = 2;
        }
        else {
          uVar5 = 1;
        }
        FUN_0c31b948(0x24,uVar5,0);
        return 0;
      }
LAB_0c4057f0:
      iVar3 = FUN_0c52b034();
      if (iVar3 != 0) {
        uVar5 = FUN_0c31b948(*unaff_r4 + '\x1d');
        FUN_0c52b020(0);
        cRam2010d4d3 = 1;
        return uVar5;
      }
      if ((*unaff_r4 == '\n') && (cRam2010d4d3 != '\0')) {
        FUN_0c130d20(3,0x2cb89570,_FUN_0c406094,0x2cd1a15c);
        cRam2010d4d3 = 0;
        iVar3 = FUN_0c9e0bc4();
        if (iVar3 == 2) {
          uVar5 = 2;
        }
        else {
          uVar5 = 1;
        }
        FUN_0c31b948(0x27,uVar5,0);
        return 0;
      }
LAB_0c405806:
      if (cRam2010d898 == '\x01') {
        FUN_0c130d20(3,0x2cb89590,_FUN_0c406094,0x2cd1a15c);
        return 0;
      }
      iVar3 = FUN_0c52b034();
      if (iVar3 == 0) {
LAB_0c405796:
        if (cRam2010d898 == '\x03') {
          FUN_0c130d20(3,0x2cb89618,_FUN_0c406094,0x2cd1a15c);
          return 0;
        }
        iVar3 = FUN_0c52b034();
        pcVar1 = _FUN_0c405a2c;
        if (iVar3 != 0) {
          iVar3 = FUN_0c52afac();
          if (iVar3 == 0) {
            uVar5 = FUN_0c31b948(*unaff_r4 + '\x1d');
          }
          else {
            FUN_0c130d20(3,0x2cb89434,0x2cb893c8,0x2cd1a15c);
            FUN_0c52af98(0);
            iVar3 = FUN_0c21bd2c(0x2010d700);
            if (iVar3 != 0) {
              FUN_0c130d20(3,0x2cb89634,0x2cb893c8,0x2cd1a15c);
              FUN_0c2239dc(0x2010d700);
            }
            iVar3 = FUN_0c21bd2c(0x2010d700);
            if (iVar3 == 0) {
              FUN_0c130d20(3,0x2cb89658,0x2cb893c8,0x2cd1a15c);
              iVar3 = FUN_0c9e0bc4();
              if (iVar3 == 2) {
                uVar5 = 2;
              }
              else {
                uVar5 = 1;
              }
              FUN_0c31b948(0x2d,uVar5,0);
              cRam2010d898 = '\x03';
              FUN_0c223b84(0x2010d700,&UNK_0c4c53f9,0x6f4,0);
            }
            else {
              FUN_0c130d20(3,0x2cb89680,0x2cb893c8,0x2cd1a15c);
              FUN_0c223d1c(0x2010d700);
            }
            uVar5 = 0;
          }
          FUN_0c52b020(0);
          uRam2010d4d4 = 1;
          return uVar5;
        }
        if (*unaff_r4 == '\r') {
          FUN_0c130d20(3,0x2cb896a8,_FUN_0c406094,0x2cd1a15c);
          iVar3 = FUN_0c9e0bc4();
          if (iVar3 == 2) {
            uVar5 = 2;
          }
          else {
            uVar5 = 1;
          }
          FUN_0c31b948(0x1a,uVar5,0);
          return 0;
        }
        if ((*unaff_r4 == '\x10') && (*_FUN_0c405a2c != '\0')) {
          FUN_0c130d20(3,0x2cb896cc,0x2cb893c8,0x2cd1a15c);
          *pcVar1 = '\0';
          iVar3 = FUN_0c9e0bc4();
          if (iVar3 == 2) {
            uVar5 = 2;
          }
          else {
            uVar5 = 1;
          }
          FUN_0c31b948(0x2d,uVar5,0);
          return 0;
        }
LAB_0c405b22:
        if (cRam2010d898 == '\x02') {
          FUN_0c130d20(3,0x2cb896ec,_FUN_0c406094,0x2cd1a15c);
          return 0;
        }
        iVar3 = FUN_0c52b034();
        if (iVar3 == 0) {
LAB_0c405ad0:
          if (cRam2010d898 == '\x04') {
            FUN_0c130d20(3,0x2cb89774,_FUN_0c406094,0x2cd1a15c);
            return 0;
          }
          iVar3 = FUN_0c52b034();
          if (iVar3 != 0) {
            iVar3 = FUN_0c52afac();
            if (iVar3 == 0) {
              uVar5 = FUN_0c31b948(*unaff_r4 + '\f');
            }
            else {
              FUN_0c130d20(3,0x2cb89434,_FUN_0c406094,0x2cd1a15c);
              FUN_0c52af98(0);
              iVar3 = FUN_0c21bd2c(0x2010d678);
              if (iVar3 != 0) {
                FUN_0c130d20(3,0x2cb89790,0x2cb893c8,0x2cd1a15c);
                FUN_0c2239dc(0x2010d678);
              }
              iVar3 = FUN_0c21bd2c(0x2010d678);
              if (iVar3 == 0) {
                FUN_0c130d20(3,0x2cb897b4,_FUN_0c406094,0x2cd1a15c);
                iVar3 = FUN_0c9e0bc4();
                if (iVar3 == 2) {
                  uVar5 = 2;
                }
                else {
                  uVar5 = 1;
                }
                FUN_0c31b948(0x1f,uVar5,0);
                cRam2010d898 = '\x04';
                FUN_0c223b84(0x2010d678,&UNK_0c4c53f9,700,0);
              }
              else {
                FUN_0c130d20(3,0x2cb897dc,_FUN_0c406094,0x2cd1a15c);
                FUN_0c223d1c(0x2010d678);
              }
              uVar5 = 0;
            }
            FUN_0c52b020(0);
            cRam2010d4d5 = 1;
            return uVar5;
          }
          if ((*unaff_r4 == '\x13') && (cRam2010d4d5 != '\0')) {
            FUN_0c130d20(3,0x2cb89804,0x2cb893c8,0x2cd1a15c);
            cRam2010d4d5 = 0;
            iVar3 = FUN_0c9e0bc4();
            if (iVar3 == 2) {
              uVar5 = 2;
            }
            else {
              uVar5 = 1;
            }
            FUN_0c31b948(0x1f,uVar5,0);
            return 0;
          }
LAB_0c405a36:
          if (cRam2010d898 == '\a') {
            FUN_0c130d20(3,0x2cb89824,_FUN_0c406094,0x2cd1a15c);
            return 0;
          }
          iVar3 = FUN_0c52b034();
          if (iVar3 == 0) {
            uVar5 = FUN_0c31b948(*unaff_r4 + '\t');
            return uVar5;
          }
          FUN_0c130d20(3,0x2cb89840,0x2cb891ac,0x2cd1a15c);
          iVar3 = FUN_0c52afac();
          if (iVar3 == 0) {
            FUN_0c52b1e0();
            uRam2010d4d8 = FUN_0c52b078();
            FUN_0c52b2f4();
            return 0;
          }
          FUN_0c130d20(3,0x2cb89434,0x2cb893c8,0x2cd1a15c);
          FUN_0c52af98(0);
          iVar3 = FUN_0c21bd2c(0x2010d4e0);
          if (iVar3 != 0) {
            FUN_0c130d20(3,0x2cb8985c,_FUN_0c406094,0x2cd1a15c);
            FUN_0c2239dc(0x2010d4e0);
          }
          iVar3 = FUN_0c21bd2c(0x2010d4e0);
          if (iVar3 == 0) {
            cRam2010d898 = 7;
            FUN_0c130d20(3,0x2cb89880,0x2cb893c8,0x2cd1a15c);
            uRam2010d4d8 = FUN_0c52b078();
            FUN_0c52b2f4();
            uVar5 = FUN_0c52b064();
            FUN_0c130d20(3,0x2cb898a8,0x2cb893c8,0x2cd1a15c);
            FUN_0c223b84(0x2010d4e0,&UNK_0c4c5529,uVar5,0);
            return 0;
          }
          FUN_0c130d20(3,0x2cb898c8,_FUN_0c406094,0x2cd1a15c);
          FUN_0c223d1c(0x2010d4e0);
          return 0;
        }
        iVar3 = FUN_0c52afac();
        if (iVar3 == 0) {
          uVar5 = FUN_0c31b948(*unaff_r4 + ' ');
          goto LAB_0c405bac;
        }
        FUN_0c130d20(3,0x2cb89434,0x2cb893c8,0x2cd1a15c);
        FUN_0c52af98(0);
        iVar3 = FUN_0c21bd2c(0x2010d810);
        if (iVar3 != 0) {
          FUN_0c130d20(3,0x2cb89708,0x2cb893c8,0x2cd1a15c);
          FUN_0c2239dc(0x2010d810);
        }
        iVar3 = FUN_0c21bd2c(0x2010d810);
        if (iVar3 == 0) {
          FUN_0c130d20(3,0x2cb8972c,0x2cb893c8,0x2cd1a15c);
          iVar3 = FUN_0c9e0bc4();
          if (iVar3 == 2) {
            uVar5 = 2;
          }
          else {
            uVar5 = 1;
          }
          FUN_0c31b948(0x31,uVar5,0);
          uVar5 = 0x3c28;
          cRam2010d898 = '\x02';
          uVar4 = 0x2010d810;
          goto LAB_0c405b9a;
        }
        FUN_0c130d20(3,0x2cb89750,0x2cb893c8,0x2cd1a15c);
        FUN_0c223d1c(0x2010d810);
      }
      else {
        iVar3 = FUN_0c52afac();
        if (iVar3 == 0) {
          uVar5 = FUN_0c31b948(*unaff_r4 + '\x1a');
          goto LAB_0c405bac;
        }
        FUN_0c130d20(3,0x2cb89434,0x2cb893c8,0x2cd1a15c);
        FUN_0c52af98(0);
        iVar3 = FUN_0c21bd2c(0x2010d788);
        if (iVar3 != 0) {
          FUN_0c130d20(3,0x2cb895ac,0x2cb893c8,0x2cd1a15c);
          FUN_0c2239dc(0x2010d788);
        }
        iVar3 = FUN_0c21bd2c(0x2010d788);
        if (iVar3 == 0) {
          FUN_0c130d20(3,0x2cb895d0,0x2cb893c8,0x2cd1a15c);
          iVar3 = FUN_0c9e0bc4();
          if (iVar3 == 2) {
            uVar5 = 2;
          }
          else {
            uVar5 = 1;
          }
          FUN_0c31b948(0x28,uVar5,0);
          uVar5 = 0xb54;
          cRam2010d898 = '\x01';
          uVar4 = 0x2010d788;
          goto LAB_0c405b9a;
        }
        FUN_0c130d20(3,0x2cb895f4,0x2cb893c8,0x2cd1a15c);
        FUN_0c223d1c(0x2010d788);
      }
    }
    else {
      iVar3 = FUN_0c52afac();
      if (iVar3 == 0) {
        uVar5 = FUN_0c31b948(*unaff_r4 + '\x1e');
        goto LAB_0c405bac;
      }
      FUN_0c130d20(3,0x2cb89434,0x2cb893c8,0x2cd1a15c);
      FUN_0c52af98(0);
      iVar3 = FUN_0c21bd2c(0x2010d5f0);
      if (iVar3 != 0) {
        FUN_0c130d20(3,0x2cb89458,0x2cb893c8,0x2cd1a15c);
        FUN_0c2239dc(0x2010d5f0);
      }
      iVar3 = FUN_0c21bd2c(0x2010d5f0);
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2cb89484,0x2cb893c8,0x2cd1a15c);
        iVar3 = FUN_0c9e0bc4();
        if (iVar3 == 2) {
          uVar5 = 2;
        }
        else {
          uVar5 = 1;
        }
        FUN_0c31b948(0x23,uVar5,0);
        uVar5 = 0x244;
        cRam2010d898 = '\x05';
        uVar4 = 0x2010d5f0;
LAB_0c405b9a:
        FUN_0c223b84(uVar4,&UNK_0c4c53f9,uVar5,0);
      }
      else {
        FUN_0c130d20(3,0x2cb894a8,0x2cb893c8,0x2cd1a15c);
        FUN_0c223d1c(0x2010d5f0);
      }
    }
    uVar5 = 0;
LAB_0c405bac:
    FUN_0c52b020(0);
    return uVar5;
  case '\x01':
    uVar5 = FUN_0c31b948(0x12);
    return uVar5;
  case '\x03':
    uVar5 = FUN_0c31b948(0x11);
    return uVar5;
  case '\x05':
    goto LAB_0c405898;
  case '\x06':
    uVar5 = FUN_0c31b948(0x16);
    return uVar5;
  case '\a':
    goto code_r0x0c4058ac;
  case '\b':
    iVar3 = FUN_0c9e0bc4();
    if (iVar3 == 2) {
      cVar2 = *unaff_r4 + '\x1b';
    }
    else {
      cVar2 = *unaff_r4 + '\x19';
    }
    FUN_0c4072b0(cVar2);
    break;
  case '\t':
    FUN_0c4072b0(0x1a);
    break;
  case '\n':
    goto LAB_0c4057f0;
  case '\v':
    FUN_0c4072b0(0x38);
    break;
  case '\f':
  case '\x17':
    iVar3 = FUN_0c52afac();
    if (iVar3 != 0) {
      FUN_0c52af98(0);
    }
    if (cRam2010d898 == '\b') {
      FUN_0c130d20(3,0x2cb898f0,_FUN_0c406094,0x2cd1a15c);
    }
    else {
      iVar3 = FUN_0c52aff0();
      if (iVar3 != 0) {
        cRam2010d898 = '\b';
        FUN_0c4072b0(*unaff_r4 + '\x1e');
        FUN_0c52afdc(0);
      }
    }
    break;
  case '\r':
  case '\x10':
  case '\x16':
    goto LAB_0c405796;
  case '\x0e':
    goto LAB_0c405806;
  case '\x0f':
    uVar5 = FUN_0c31b948(0x1e);
    return uVar5;
  case '\x11':
    goto LAB_0c405b22;
  case '\x12':
    FUN_0c4072b0(0x15);
    break;
  case '\x13':
    goto LAB_0c405ad0;
  case '\x14':
    goto LAB_0c405a36;
  case '\x15':
    uVar5 = FUN_0c31b948(0x22);
    return uVar5;
  }
  return 0;
}


