//  @ 0xc2913fc  (thumb)

void FUN_0c2913fc(int param_1)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  short sVar6;
  undefined4 uVar7;
  int iVar8;
  char cVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  byte bVar14;
  
  iVar5 = iRam200cea34;
  cVar9 = cRam200ce995;
  bVar14 = *(byte *)(param_1 + 8) & 0x7f;
  if (bVar14 == 1) {
    if (cRam200ce995 != '\0') {
      return;
    }
    cRam200ce995 = 1;
    func_0x0c1b9f2c(uRam200bf388,0x200ce9f4);
    bRam200ce875 = cVar9;
    return;
  }
  if (bVar14 == 2) {
    func_0x0c1b9f2c(uRam200bf388,0x200ce996);
    sRam200ce9a8 = sRam200ce996 - sRam200ce9f4;
    uVar11 = (uint)sRam200ce9a8;
    if ((int)uVar11 < 0) {
      uVar11 = -uVar11;
    }
    uRam200ce9aa = sRam200ce998 - sRam200ce9f6;
    uVar11 = uVar11 & 0xffff;
    uVar12 = (uint)(short)uRam200ce9aa;
    if ((uVar11 < 10) && (((uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f) & 0xffff) < 10)) {
      return;
    }
    uVar10 = uRam200ce9aa;
    if ((int)uVar12 < 0) {
      uVar10 = -uRam200ce9aa;
    }
    if (uVar11 < uVar10) {
      sVar6 = sRam200ce998;
      if (sRam200ce998 < sRam200ce9f6) {
        sVar6 = 4;
      }
      if (sRam200ce998 < sRam200ce9f6) {
        bRam200ce875 = (char)sVar6;
        return;
      }
      bRam200ce875 = 8;
      return;
    }
    if (uVar11 <= uVar10) {
      bRam200ce875 = 0;
      return;
    }
    if (sRam200ce9f4 <= sRam200ce996) {
      bRam200ce875 = 2;
      return;
    }
    bRam200ce875 = 1;
    return;
  }
  if ((bVar14 == 8) || (bVar14 == 3)) {
    cRam200ce995 = '\0';
    if ((bRam200ce875 & 3) != 0) {
      if (piRam200ce858 == (int *)0x0) {
        cRam200ce995 = 0;
        return;
      }
      if (*piRam200ce858 == 0) {
        cRam200ce995 = 0;
        return;
      }
      func_0x0c3bd998(*piRam200ce858,(int)sRam200ce9a8);
    }
    bVar3 = bRam200ce875;
    piVar2 = piRam200ce858;
    uVar11 = (uint)bRam200ce875;
    if ((*(char *)((int)piRam200ce858 + 0x15) == '\0') && (uVar11 == 2)) {
      if (*(char *)(iVar5 + 0x93) == '\0') {
        uVar4 = 4;
        uVar7 = 0x2c6c5728;
        goto LAB_0c291472;
      }
    }
    else if (8 < uVar11) goto LAB_0c29162e;
    if (-1 < (-0x117 >> uVar11) << 0x1f) {
      piVar1 = piRam200ce858 + 3;
      *(undefined1 *)((int)piRam200ce858 + 0xd) = 0xff;
      if (uVar11 == 1) {
        iVar5 = (int)(char)((char)*piVar1 + '\x01');
        do {
          cVar9 = (char)iVar5;
          if ('\a' < cVar9) goto LAB_0c291536;
          iVar8 = iVar5 + 0xe;
          iVar5 = iVar5 + 1;
        } while (*(char *)((int)piVar2 + iVar8) == '\0');
LAB_0c291566:
        *(char *)((int)piVar2 + 0xd) = cVar9;
      }
      else {
        if (uVar11 == 2) {
          iVar5 = (int)(char)((char)*piVar1 + -1);
          do {
            cVar9 = (char)iVar5;
            if (cVar9 < '\0') goto LAB_0c291536;
            iVar8 = iVar5 + 0xe;
            iVar5 = iVar5 + -1;
          } while (*(char *)((int)piVar2 + iVar8) == '\0');
          goto LAB_0c291566;
        }
        if ((uVar11 != 0) && ((bVar3 & 0xc) != 0)) {
          FUN_0c28edac((int)(short)uRam200ce9aa);
          if ((((char)piRam200ce858[3] == '\x06') || ((char)piRam200ce858[3] == '\x01')) &&
             (piRam200ce858[1] != 0)) {
            FUN_0c28ac0e(piRam200ce858[1],(int)(short)uRam200ce9aa);
          }
        }
      }
LAB_0c291536:
      func_0x0c1c1260(param_1);
      switch(bRam200ce875) {
      case 0:
        break;
      case 1:
        if ((piRam200ce858 != (int *)0x0) && (*piRam200ce858 != 0)) {
          func_0x0c3bd998(*piRam200ce858,0xfffffe20);
          if (*(char *)((int)piRam200ce858 + 0xd) != -1) {
            func_0x0c4299c4();
            func_0x0c4298c0(piRam200ce858);
            pcVar13 = (char *)((int)piRam200ce858 + 0xd);
            *(char *)(piRam200ce858 + 3) = *pcVar13;
            FUN_0c28a9e0(*pcVar13 != '\x06');
            FUN_0c28b0b0((int)(char)piRam200ce858[3]);
            FUN_0c28a972(piRam200ce858);
            FUN_0c28edac(0);
            if (iRam200cea30 != 0) {
              func_0x0c3d437c();
            }
            func_0x0c06b0e8(6,0x2c6c5743,0x2c6c4dc9,0x2c6c6117,(int)(char)piRam200ce858[3]);
          }
          iVar5 = *piRam200ce858;
          if (iVar5 != 0) {
            iVar8 = 0;
            pcVar13 = (char *)((int)piRam200ce858 + 0xd);
            while (pcVar13 + (-0xd - (int)piRam200ce858) < (char *)(int)(char)piRam200ce858[3]) {
              pcVar13 = pcVar13 + 1;
              if (*pcVar13 != '\0') {
                iVar8 = iVar8 + 1;
              }
            }
code_r0x0c291742:
            func_0x0c3bda10(iVar5,iVar8);
            if (iRam200cea20 != 0) {
              func_0x0c3c86a4();
            }
          }
        }
        break;
      case 2:
        if ((piRam200ce858 != (int *)0x0) && (*piRam200ce858 != 0)) {
          func_0x0c3bd998(*piRam200ce858,0x1e0);
          if (*(char *)((int)piRam200ce858 + 0xd) != -1) {
            func_0x0c4299c4();
            func_0x0c4298c0(piRam200ce858);
            pcVar13 = (char *)((int)piRam200ce858 + 0xd);
            *(char *)(piRam200ce858 + 3) = *pcVar13;
            FUN_0c28a9e0(*pcVar13 != '\x06');
            FUN_0c28b0b0((int)(char)piRam200ce858[3]);
            FUN_0c28a972(piRam200ce858);
            FUN_0c28edac(0);
            if (iRam200cea30 != 0) {
              func_0x0c3d437c();
            }
            func_0x0c06b0e8(6,0x2c6c5743,0x2c6c4dc9,0x2c6c6117,(int)(char)piRam200ce858[3]);
          }
          iVar5 = *piRam200ce858;
          if (iVar5 != 0) {
            iVar8 = 0;
            pcVar13 = (char *)((int)piRam200ce858 + 0xd);
            while (pcVar13 + (-0xd - (int)piRam200ce858) < (char *)(int)(char)piRam200ce858[3]) {
              pcVar13 = pcVar13 + 1;
              if (*pcVar13 != '\0') {
                iVar8 = iVar8 + 1;
              }
            }
            goto code_r0x0c291742;
          }
        }
        break;
      default:
        switch(bRam200ce875) {
        case 4:
          uVar4 = 0;
          goto code_r0x0c2915d2;
        case 8:
          uVar4 = 0;
          goto code_r0x0c291658;
        }
        break;
      case 4:
        uVar4 = 0xfffffe20;
code_r0x0c2915d2:
        if (piRam200ce858 != (int *)0x0) {
          if (((char)piRam200ce858[3] == '\x06') && (piRam200ce858[1] != 0)) {
            FUN_0c28ac0e(piRam200ce858[1],(int)(short)uRam200ce9aa);
          }
          FUN_0c28edac(uVar4);
          uVar4 = 4;
code_r0x0c2915f4:
          FUN_0c290c04(piRam200ce858,uVar4);
          if (((char)piRam200ce858[3] == '\x06') && (piRam200ce858[1] != 0)) {
            FUN_0c28aef8();
          }
          if (iRam200cea20 != 0) {
            func_0x0c3c86a4();
          }
          if (iRam200cea30 != 0) {
            func_0x0c3d42f0();
            func_0x0c3d802c(iRam200cea30);
            func_0x0c3d42f0(iRam200cea30);
            func_0x0c3d437c(iRam200cea30);
          }
        }
        break;
      case 8:
        uVar4 = 0x1e0;
code_r0x0c291658:
        if (piRam200ce858 != (int *)0x0) {
          if (((char)piRam200ce858[3] == '\x06') && (piRam200ce858[1] != 0)) {
            FUN_0c28ac0e(piRam200ce858[1],(int)(short)uRam200ce9aa);
          }
          FUN_0c28edac(uVar4);
          uVar4 = 8;
          goto code_r0x0c2915f4;
        }
      }
    }
  }
LAB_0c29162e:
  if (bVar14 != 7) {
    return;
  }
  if (bRam200ce875 - 1 < 2) {
    uVar4 = func_0x0c1c1260(param_1);
    func_0x0c1ba178(uVar4,0);
    return;
  }
  uVar4 = 6;
  uVar7 = 0x2c6c576b;
LAB_0c291472:
  func_0x0c06b0e8(uVar4,uVar7,0x2c6c4dc9,0x2c6c612a);
  return;
}


