// FUN_0c6567a0 @ 0xc6567a0  (thumb)

void FUN_0c6567a0(undefined4 param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  
  if (cRam2012754e == '\x01') {
    cRam2012754e = '\0';
  }
  if (*param_2 == 0x14) {
    if (pcRam201272d4 == (code *)0x0) {
      return;
    }
    uRam2012755a = 1;
    (*pcRam201272d4)(6,3,0x2012755a,pcRam201272d4,param_4);
    return;
  }
  if (*param_2 == 0) {
    pbRam201272cc = *(byte **)(param_2 + 2);
    uRam201272d0 = param_2[4];
    iVar4 = FUN_0c658388(pbRam201272cc,0x201272d0);
    pbVar3 = pbRam201272cc;
    if ((*pbRam201272cc == 0x40) && (pbRam201272cc[1] - 2 < 2)) {
      if (cRam20127298 != '\0') {
        if (pbRam2012729c != (byte *)0x0) {
          FUN_0c6560e0();
          pbRam2012729c = (byte *)0x0;
        }
        pbRam2012729c = (byte *)FUN_0c6560d4(uRam201272d0);
        if ((uRam201272d0 != 0) && (*pbRam2012729c = *pbVar3, 1 < uRam201272d0)) {
          iVar6 = 1;
          pbVar5 = pbVar3;
          do {
            pbVar5 = pbVar5 + 1;
            pbRam2012729c[iVar6] = *pbVar5;
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)(uint)uRam201272d0);
        }
      }
      if (cRam20127290 != '\0') {
        if (pbRam20127294 != (byte *)0x0) {
          FUN_0c6560e0();
          pbRam20127294 = (byte *)0x0;
        }
        pbRam20127294 = (byte *)FUN_0c6560d4(uRam201272d0);
        if ((uRam201272d0 != 0) && (*pbRam20127294 = *pbVar3, 1 < uRam201272d0)) {
          iVar6 = 1;
          pbVar5 = pbVar3;
          do {
            pbVar5 = pbVar5 + 1;
            pbRam20127294[iVar6] = *pbVar5;
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)(uint)uRam201272d0);
        }
      }
    }
    if (((pbVar3[2] != 0) && (cRam20127558 == '\x01')) && (pbVar3[3] != 0)) {
      cRam20127558 = '\0';
    }
    if (((cRam201272e1 == '\x01') && (bVar1 = *pbRam201272cc, ((bRam201272f2 ^ bVar1) & 0xf) == 0))
       && (bVar2 = (bRam201272f3 ^ pbRam201272cc[1]) & 0x3f,
          ((bRam201272f3 ^ pbRam201272cc[1]) & 0x3f) == 0)) {
      if ((bVar1 & 0xf0) == 0x40) {
        if (iVar4 == 0xff) {
          uRam201272e8 = 0xff;
        }
        FUN_0c65616c(uRam201272e4);
      }
      else if (((bVar1 & 0xe0) == 0x60) && (bRam20127550 == 1)) {
        FUN_0c65616c(uRam201272e4);
        bRam20127550 = bVar2;
        if (bRam201272b4 - 2 < 2) {
          return;
        }
        goto LAB_0c6567ce;
      }
    }
    else if ((pcRam201272d8 != (code *)0x0) && (iVar4 == 0)) {
      (*pcRam201272d8)(uRam201272d0,pbRam201272cc);
    }
  }
  if ((bRam201272b4 - 2 < 2) && (bRam20127550 == 0)) {
    return;
  }
LAB_0c6567ce:
  FUN_0c65a284(0x20127420,300,0xc7167a1,0);
  return;
}


