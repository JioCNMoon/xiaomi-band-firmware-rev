// FUN_0c53c208 @ 0xc53c208  (thumb)

int * FUN_0c53c208(uint *param_1)

{
  ushort uVar1;
  byte bVar2;
  int *piVar3;
  byte bVar4;
  int *piVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  int unaff_r9;
  
  piVar5 = (int *)func_0x0c4c8210();
  iVar11 = iRam20119b48;
  cVar7 = cRam20119b10;
  if (piVar5 == (int *)0x1) {
    if (cRam20119b10 == '\0') {
      cRam20119b10 = 1;
      uVar6 = func_0x0c4c7a90();
      piVar5 = (int *)func_0x0c4c7b50(uVar6,0x20119b08);
      bRam20119b04 = cVar7;
      bRam20119b28 = cVar7;
      return piVar5;
    }
    bRam20119b28 = bRam20119b04;
    return (int *)0x1;
  }
  if (piVar5 == (int *)0x2) {
    uVar6 = func_0x0c4c7a90();
    func_0x0c4c7b50(uVar6,0x20119afc);
    iRam20119af4 = iRam20119afc - iRam20119b08;
    iRam20119af8 = iRam20119b00 - iRam20119b0c;
    iVar11 = iRam20119af4;
    if (iRam20119af4 < 0) {
      iVar11 = -iRam20119af4;
    }
    iVar8 = iRam20119af8;
    if (iRam20119af8 < 0) {
      iVar8 = -iRam20119af8;
    }
    if (iVar11 < 10) {
      if (iVar8 < 10) {
        if (bRam20119b04 != 0) {
          bRam20119b28 = bRam20119b04;
          return (int *)0x20119af4;
        }
        return (int *)0x20119af4;
      }
    }
    else if (iVar8 <= iVar11) {
      if (iVar11 <= iVar8) {
        bRam20119b04 = 0;
        return (int *)0x20119af4;
      }
      iVar11 = iRam20119b00;
      if (iRam20119b08 <= iRam20119afc) {
        iVar11 = 2;
      }
      if (iRam20119afc < iRam20119b08) {
        bRam20119b04 = 1;
        bRam20119b28 = 1;
        return (int *)0x20119af4;
      }
      bRam20119b04 = (char)iVar11;
      bRam20119b28 = (char)iVar11;
      return (int *)0x20119af4;
    }
    iVar11 = iRam20119b00;
    if (iRam20119b0c <= iRam20119b00) {
      iVar11 = 8;
    }
    if (iRam20119b00 < iRam20119b0c) {
      bRam20119b04 = 4;
      bRam20119b28 = 4;
      return (int *)0x20119af4;
    }
    bRam20119b04 = (char)iVar11;
    bRam20119b28 = (char)iVar11;
    return (int *)0x20119af4;
  }
  if ((piVar5 != (int *)0x8) && (piVar5 != (int *)0x3)) {
    if (piVar5 != (int *)0x7) {
      bRam20119b28 = bRam20119b04;
      return piVar5;
    }
    if (bRam20119b04 - 1 < 2) {
      uVar6 = func_0x0c4c8928(param_1);
      piVar5 = (int *)func_0x0c4c7dc8(uVar6,0);
      return piVar5;
    }
    piVar5 = (int *)FUN_0c130d20(6,0x2cbcd124,0x2cbcc0bc,0x2cd2f4a0);
    bRam20119b28 = bRam20119b04;
    return piVar5;
  }
  cRam20119b10 = 0;
  piVar5 = piRam20119b58;
  if ((bRam20119b04 & 3) != 0) {
    if (piRam20119b58 == (int *)0x0) {
      cRam20119b10 = 0;
      return (int *)0x0;
    }
    if (*piRam20119b58 == 0) {
      cRam20119b10 = 0;
      return (int *)0x0;
    }
    piVar5 = (int *)FUN_0c99ee68(*piRam20119b58,iRam20119af4);
  }
  piVar3 = piRam20119b58;
  uVar10 = (uint)bRam20119b04;
  if ((*(char *)((int)piRam20119b58 + 0x15) == '\0') && (uVar10 == 2)) {
    if (*(char *)(iVar11 + 0x93) == '\0') {
      piVar5 = (int *)FUN_0c130d20(4,0x2cbcd0e0,0x2cbcc0bc,0x2cd2f4a0);
      return piVar5;
    }
    cVar7 = (char)piRam20119b58[3];
    *(undefined1 *)((int)piRam20119b58 + 0xd) = 0xff;
LAB_0c53c42a:
    bVar4 = cVar7 - 1;
    if (-1 < (char)bVar4) {
      if (*(char *)((int)piVar3 + bVar4 + 0xe) == '\0') {
        bVar4 = cVar7 - 2;
        if (bVar4 == 0xff) goto LAB_0c53c3a8;
        if (*(char *)((int)piVar3 + bVar4 + 0xe) == '\0') {
          bVar4 = cVar7 - 3;
          if (bVar4 == 0xff) goto LAB_0c53c3a8;
          if (*(char *)((int)piVar3 + bVar4 + 0xe) == '\0') {
            bVar4 = cVar7 - 4;
            if (bVar4 == 0xff) goto LAB_0c53c3a8;
            if (*(char *)((int)piVar3 + bVar4 + 0xe) == '\0') {
              bVar4 = cVar7 - 5;
              if (bVar4 == 0xff) goto LAB_0c53c3a8;
              if (*(char *)((int)piVar3 + bVar4 + 0xe) == '\0') {
                bVar4 = cVar7 - 6;
                if (bVar4 == 0xff) goto LAB_0c53c3a8;
                if (*(char *)((int)piVar3 + bVar4 + 0xe) == '\0') {
                  bVar4 = cVar7 - 7;
                  if (bVar4 == 0xff) goto LAB_0c53c3a8;
                  if (*(char *)((int)piVar3 + bVar4 + 0xe) == '\0') {
                    bVar4 = cVar7 - 8;
                    if ((bVar4 == 0xff) || (*(char *)((int)piVar3 + bVar4 + 0xe) == '\0'))
                    goto LAB_0c53c3a8;
                  }
                }
              }
            }
          }
        }
      }
      *(byte *)((int)piVar3 + 0xd) = bVar4;
    }
  }
  else {
    if (8 < uVar10) {
      bRam20119b28 = bRam20119b04;
      return piVar5;
    }
    if (-1 < (int)((0x116U >> uVar10) << 0x1f)) {
      bRam20119b28 = bRam20119b04;
      return piVar5;
    }
    *(undefined1 *)((int)piRam20119b58 + 0xd) = 0xff;
    cVar7 = (char)piVar3[3];
    if (uVar10 != 1) {
      if (uVar10 != 2) {
        FUN_0c538be8(iRam20119af8);
        if ((((char)piRam20119b58[3] == '\x06') || ((char)piRam20119b58[3] == '\x01')) &&
           (piRam20119b58[1] != 0)) {
          FUN_0c531aa8(piRam20119b58[1],iRam20119af8);
        }
        goto LAB_0c53c3b4;
      }
      goto LAB_0c53c42a;
    }
    cVar9 = cVar7 + '\x01';
    if (cVar9 < 8) {
      if (*(char *)((int)piVar3 + cVar9 + 0xe) == '\0') {
        cVar9 = cVar7 + '\x02';
        if (cVar9 == 8) goto LAB_0c53c3a8;
        if (*(char *)((int)piVar3 + cVar9 + 0xe) == '\0') {
          cVar9 = cVar7 + '\x03';
          if (cVar9 == 8) goto LAB_0c53c3a8;
          if (*(char *)((int)piVar3 + cVar9 + 0xe) == '\0') {
            cVar9 = cVar7 + '\x04';
            if (cVar9 == 8) goto LAB_0c53c3a8;
            if (*(char *)((int)piVar3 + cVar9 + 0xe) == '\0') {
              cVar9 = cVar7 + '\x05';
              if (cVar9 == 8) goto LAB_0c53c3a8;
              if (*(char *)((int)piVar3 + cVar9 + 0xe) == '\0') {
                cVar9 = cVar7 + '\x06';
                if (cVar9 == 8) goto LAB_0c53c3a8;
                if (*(char *)((int)piVar3 + cVar9 + 0xe) == '\0') {
                  cVar9 = cVar7 + '\a';
                  if (cVar9 == 8) goto LAB_0c53c3a8;
                  if (*(char *)((int)piVar3 + cVar9 + 0xe) == '\0') {
                    cVar9 = cVar7 + '\b';
                    if ((cVar9 == 8) || (*(char *)((int)piVar3 + cVar9 + 0xe) == '\0'))
                    goto LAB_0c53c3a8;
                  }
                }
              }
            }
          }
        }
      }
      *(char *)((int)piVar3 + 0xd) = cVar9;
    }
  }
LAB_0c53c3a8:
  if (*piVar3 != 0) {
    FUN_0c99ee68(*piVar3,iRam20119af4);
  }
LAB_0c53c3b4:
  piVar5 = (int *)func_0x0c4c8928(param_1);
  bVar4 = bRam20119b04;
  switch(bRam20119b04) {
  case 1:
    FUN_0c130d20(3,0x2cc021cc,0x2cc021bc,0x2cd454c0,0x20119b38,param_1);
    return (int *)0x1;
  case 2:
    if (piVar5 != (int *)0x0) {
      piVar5 = (int *)(((uint)piVar5 ^ (uint)bRam000000cc) + (uint)bRam00000020);
      bRam00000020 = (char)piVar5;
      bRam000000cc = 1;
      return piVar5;
    }
    return (int *)0x0;
  case 3:
  case 5:
  case 6:
  case 7:
    *param_1 = (uint)piVar5;
    piVar5 = (int *)FUN_0c12a8bc(piVar5,0x20119b37,0x2cc021ac,bVar4,(int)param_1 + unaff_r9 + 4);
    return piVar5;
  case 4:
    bVar4 = bRam20119b04 - 1;
    uVar10 = (uint)bVar4;
    if (uVar10 < 0x30) {
      uVar1 = *(ushort *)((int)param_1 + 0x146);
      *param_1 = *param_1 + (uint)(ushort)param_1[0x51];
      param_1[1] = param_1[1] + (uint)uVar1;
      *(ushort *)((int)param_1 + uVar10 * 2 + 0xc) =
           (ushort)param_1[0x51] + *(short *)((int)param_1 + uVar10 * 2 + 0xc);
      *(ushort *)((int)param_1 + uVar10 * 2 + 0x6c) =
           uVar1 + *(short *)((int)param_1 + uVar10 * 2 + 0x6c);
      bVar2 = (byte)*(undefined2 *)((int)param_1 + 0x14a);
      if (bVar2 != 0) {
        uVar10 = (uint)(bVar4 >> 1);
        *(byte *)((int)param_1 + 10) =
             (bVar2 ^ *(byte *)((int)param_1 + uVar10 + 300)) + *(char *)((int)param_1 + 10);
        *(undefined1 *)((int)param_1 + uVar10 + 300) = 1;
      }
    }
    FUN_0c0f9e48(0x20119b04);
    break;
  case 8:
    FUN_0c130d20(piVar5,0x2cc021f0,0x2cc021bc);
    break;
  default:
    bRam20119b28 = bRam20119b04;
    return piVar5;
  }
  return (int *)0x0;
}


