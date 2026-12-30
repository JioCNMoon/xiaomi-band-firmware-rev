// FUN_0c288024 @ 0xc288024  (thumb)

int FUN_0c288024(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int iStack_2c;
  
  pbVar12 = (byte *)*param_1;
  if (param_2 <= pbVar12) {
    return 0;
  }
  if (*pbVar12 == 0x2d) {
    bVar3 = true;
  }
  else {
    if (*pbVar12 != 0x2b) {
      bVar3 = false;
      pbVar6 = pbVar12;
      goto LAB_0c288044;
    }
    bVar3 = false;
  }
  pbVar6 = pbVar12 + 1;
  if (param_2 == pbVar6) {
    return 0;
  }
  if (pbVar12[1] == 0x2d) {
    return 0;
  }
  if (pbVar12[1] == 0x2b) {
    return 0;
  }
  if (pbVar6 < param_2) {
LAB_0c288044:
    bVar2 = false;
    iVar5 = 0;
    pbVar8 = pbVar6;
    do {
      pbVar10 = pbVar8 + 1;
      bVar1 = *pbVar8;
      uVar7 = bVar1 - 9 & 0xff;
      pbVar6 = pbVar8;
      if (uVar7 < 0x18) {
        if (-1 < (-0x80001c >> uVar7) << 0x1f) goto LAB_0c28809a;
      }
      else if ((char)bVar1 < '\x01') goto LAB_0c28809a;
      iVar11 = (int)*(char *)(bVar1 + 0x2ccf9c58);
      if ((iVar11 < 0) || (9 < iVar11)) goto LAB_0c28809a;
      if ((iVar5 < 0xccccccd) && ((iVar5 != 0xccccccc || (iVar11 < 8)))) {
        iVar5 = iVar11 + iVar5 * 10;
      }
      else {
        bVar2 = true;
      }
      pbVar6 = param_2;
      pbVar8 = pbVar10;
      if (param_2 == pbVar10) goto LAB_0c28809a;
    } while( true );
  }
  iVar5 = 0;
LAB_0c2880a4:
  if (bVar3) {
    iVar5 = -iVar5;
  }
  if (pbVar12 != pbVar6) {
    pbVar12 = pbVar6;
    if ((param_2 <= pbVar6) || (*pbVar6 != 0x23)) {
LAB_0c2880ba:
      *param_1 = pbVar12;
      return iVar5;
    }
    pbVar8 = pbVar6 + 1;
    if (param_2 <= pbVar8) {
      return 0;
    }
    if (0x22 < iVar5 - 2U) {
      return 0;
    }
    if (pbVar6[1] == 0x2d) {
      bVar3 = true;
    }
    else {
      if (pbVar6[1] != 0x2b) {
        bVar3 = false;
        cVar4 = (char)(0x7fffffff / iVar5);
        pbVar12 = pbVar8;
        goto LAB_0c288126;
      }
      bVar3 = false;
    }
    pbVar12 = pbVar6 + 2;
    if (((param_2 != pbVar12) && (pbVar6[2] != 0x2d)) && (pbVar6[2] != 0x2b)) {
      cVar4 = (char)(0x7fffffff / iVar5);
      if (pbVar12 < param_2) {
LAB_0c288126:
        iStack_2c = (int)(char)(-1 - (char)iVar5 * cVar4);
        iVar13 = 0x7fffffff / iVar5;
        bVar2 = false;
        iVar11 = 0;
        pbVar6 = pbVar12;
        do {
          pbVar10 = pbVar6 + 1;
          bVar1 = *pbVar6;
          uVar7 = bVar1 - 9 & 0xff;
          pbVar12 = pbVar6;
          if (uVar7 < 0x18) {
            if (-1 < (-0x80001c >> uVar7) << 0x1f) goto LAB_0c288174;
          }
          else if ((char)bVar1 < '\x01') goto LAB_0c288174;
          iVar9 = (int)*(char *)(bVar1 + 0x2ccf9c58);
          if ((iVar9 < 0) || (iVar5 <= iVar9)) goto LAB_0c288174;
          if ((iVar11 != iVar13 && iVar13 <= iVar11) || ((iVar11 == iVar13 && (iStack_2c < iVar9))))
          {
            bVar2 = true;
          }
          else {
            iVar11 = iVar11 * iVar5 + iVar9;
          }
          pbVar12 = param_2;
          pbVar6 = pbVar10;
          if (param_2 == pbVar10) goto LAB_0c288174;
        } while( true );
      }
      iVar5 = 0;
LAB_0c288180:
      if (bVar3) {
        iVar5 = -iVar5;
      }
      if (pbVar8 != pbVar12) goto LAB_0c2880ba;
    }
  }
  return 0;
LAB_0c28809a:
  if (bVar2) {
    iVar5 = 0x7fffffff;
  }
  goto LAB_0c2880a4;
LAB_0c288174:
  iVar5 = iVar11;
  if (bVar2) {
    iVar5 = 0x7fffffff;
  }
  goto LAB_0c288180;
}


