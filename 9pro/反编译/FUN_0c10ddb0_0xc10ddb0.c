//  @ 0xc10ddb0  (thumb)

void FUN_0c10ddb0(undefined4 param_1,short *param_2)

{
  byte bVar1;
  byte bVar2;
  uint3 uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  
  if (cRam200bcbfe == '\x01') {
    cRam200bcbfe = '\0';
  }
  if (*param_2 == 0x14) {
    if (pcRam200bc984 == (code *)0x0) {
      return;
    }
    uRam200bcd38 = 1;
    (*pcRam200bc984)(6,3);
    return;
  }
  if (*param_2 != 0) goto LAB_0c10deaa;
  pbRam200bc97c = *(byte **)(param_2 + 2);
  uRam200bc980 = param_2[4];
  if ((pbRam200bc97c != (byte *)0x0) && (uRam200bc980 != 0)) {
    if (*pbRam200bc97c == 0x40) {
      if ((pbRam200bc97c[1] & 0x3f) == 0) {
        if (pbRam200bc97c[2] == 1) {
          if ((pbRam200bc97c[3] == 0) && (bRam200bc991 == 1)) {
            bRam200bcc00 = bRam200bc991;
          }
        }
        else if ((pbRam200bc97c[2] == 3) && (pbRam200bc97c[3] == 0)) {
          bRam200bcbff = pbRam200bc97c[4];
        }
      }
      else if (((pbRam200bc97c[1] & 0x3f) == 1) && (bRam200bcbff != 0x20)) {
        uVar5 = (uint)pbRam200bc97c[2];
        iVar6 = uVar5 + 1;
        uVar3 = CONCAT12(pbRam200bc97c[uVar5],
                         CONCAT11(pbRam200bc97c[iVar6],pbRam200bc97c[uVar5 + 2]));
        goto LAB_0c10df0c;
      }
    }
    else if (((*pbRam200bc97c == 0x60) && ((pbRam200bc97c[1] & 0x3f) == 0)) &&
            (pbRam200bc97c[3] - 1 < 2)) {
      bRam200bcbff = pbRam200bc97c[5];
      uVar5 = (uint)pbRam200bc97c[2];
      iVar6 = uVar5 + 1;
      uVar3 = CONCAT12(pbRam200bc97c[uVar5],CONCAT11(pbRam200bc97c[iVar6],pbRam200bc97c[uVar5 + 2]))
      ;
LAB_0c10df0c:
      uRam200bcd50 = (uint)uVar3;
      uRam200bbb60 = (ushort)pbRam200bc97c[iVar6];
      uRam200bcd3a = (ushort)pbRam200bc97c[uVar5];
    }
  }
  sVar7 = 0;
  if (*pbRam200bc97c == 0x40) {
    if ((pbRam200bc97c[1] == 1) && (bRam200bcbff != 0x20)) {
      uVar5 = (uint)pbRam200bc97c[2];
      uRam200bcd50 = (uint)CONCAT12(pbRam200bc97c[uVar5],
                                    CONCAT11(pbRam200bc97c[uVar5 + 1],pbRam200bc97c[uVar5 + 2]));
      if (uRam200bcd50 == 0) {
        sVar7 = 0xff;
      }
      uRam200bbb60 = (ushort)pbRam200bc97c[uVar5 + 1];
      uRam200bcd3a = (ushort)pbRam200bc97c[uVar5];
    }
  }
  else if ((((*pbRam200bc97c == 0x42) && (pbRam200bc97c[1] == 0)) && (cRam200bbb5e == '\x01')) &&
          (pbRam200bc97c[4] == 1)) {
    pbRam200bc97c[4] = 0;
    cRam200bbb5e = '\0';
  }
  pbVar4 = pbRam200bc97c;
  if ((*pbRam200bc97c == 0x40) && (pbRam200bc97c[1] - 2 < 2)) {
    if (cRam200bcc18 != '\0') {
      if (iRam200bcc1c != 0) {
        func_0x0c07bbb2();
        iRam200bcc1c = 0;
      }
      iRam200bcc1c = func_0x0c071170(uRam200bc980);
      for (iVar6 = 0; iVar6 < (int)(uint)uRam200bc980; iVar6 = iVar6 + 1) {
        *(byte *)(iRam200bcc1c + iVar6) = pbVar4[iVar6];
      }
    }
    if (cRam200bcc20 != '\0') {
      if (iRam200bcc24 != 0) {
        func_0x0c07bbb2();
        iRam200bcc24 = 0;
      }
      iRam200bcc24 = func_0x0c071170(uRam200bc980);
      for (iVar6 = 0; iVar6 < (int)(uint)uRam200bc980; iVar6 = iVar6 + 1) {
        *(byte *)(iRam200bcc24 + iVar6) = pbVar4[iVar6];
      }
    }
  }
  if (((pbVar4[2] != 0) && (cRam200bbb36 == '\x01')) && (pbVar4[3] != 0)) {
    cRam200bbb36 = '\0';
  }
  if (((bRam200bc991 == 1) && (bVar1 = *pbRam200bc97c, ((bRam200bc9a2 ^ bVar1) & 0xf) == 0)) &&
     (bVar2 = bRam200bc9a3 ^ pbRam200bc97c[1], (bVar2 & 0x3f) == 0)) {
    if ((bVar1 & 0xf0) == 0x40) {
      if (sVar7 == 0xff) {
        uRam200bc998 = 0xff;
      }
      func_0x0c480384(uRam200bc994);
    }
    else if (((bVar1 & 0xe0) == 0x60) && (bRam200bcc00 == 1)) {
      func_0x0c480384(uRam200bc994);
      bRam200bcc00 = bVar2 & 0x3f;
    }
  }
  else if ((pcRam200bc988 != (code *)0x0) && (sVar7 == 0)) {
    (*pcRam200bc988)(uRam200bc980,pbRam200bc97c);
  }
LAB_0c10deaa:
  if ((1 < bRam200bc964 - 2) || (bRam200bcc00 != 0)) {
    func_0x0c11e62c(0x200bcad0,300,&UNK_0c18ddb1,0);
  }
  return;
}


