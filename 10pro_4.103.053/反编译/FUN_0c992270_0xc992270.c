// FUN_0c992270 @ 0xc992270  (thumb)

byte * FUN_0c992270(byte *param_1,short *param_2)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 uVar7;
  byte *pbVar8;
  
  if (cRam2011e19e == '\x01') {
    cRam2011e19e = '\0';
  }
  if (*param_2 == 0x14) {
    if (pcRam2011df24 == (code *)0x0) {
      return param_1;
    }
    uVar7 = 3;
    uRam2011e1aa = 1;
    goto LAB_0c992312;
  }
  if (*param_2 == 0) {
    pbRam2011df1c = *(byte **)(param_2 + 2);
    uRam2011df20 = param_2[4];
    pbVar4 = (byte *)FUN_0c993798(pbRam2011df1c,0x2011df20);
    pbVar6 = pbRam2011df1c;
    param_1 = pbVar4;
    if ((*pbRam2011df1c == 0x40) && (pbRam2011df1c[1] - 2 < 2)) {
      if (cRam2011dee8 != '\0') {
        if (pbRam2011deec != (byte *)0x0) {
          FUN_0c9917bc();
          pbRam2011deec = (byte *)0x0;
        }
        param_1 = (byte *)FUN_0c9917ac(uRam2011df20);
        pbRam2011deec = param_1;
        if ((uRam2011df20 != 0) && (*param_1 = *pbVar6, 1 < uRam2011df20)) {
          iVar5 = 1;
          pbVar8 = pbVar6;
          do {
            pbVar8 = pbVar8 + 1;
            param_1 = (byte *)(uint)*pbVar8;
            pbRam2011deec[iVar5] = *pbVar8;
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)(uint)uRam2011df20);
        }
      }
      if (cRam2011dee0 != '\0') {
        if (pbRam2011dee4 != (byte *)0x0) {
          FUN_0c9917bc();
          pbRam2011dee4 = (byte *)0x0;
        }
        param_1 = (byte *)FUN_0c9917ac(uRam2011df20);
        pbRam2011dee4 = param_1;
        if ((uRam2011df20 != 0) && (*param_1 = *pbVar6, 1 < uRam2011df20)) {
          iVar5 = 1;
          pbVar8 = pbVar6;
          do {
            pbVar8 = pbVar8 + 1;
            param_1 = (byte *)(uint)*pbVar8;
            pbRam2011dee4[iVar5] = *pbVar8;
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)(uint)uRam2011df20);
        }
      }
    }
    if (((pbVar6[2] != 0) && (cRam2011e1a8 == '\x01')) && (pbVar6[3] != 0)) {
      cRam2011e1a8 = '\0';
    }
    if (((cRam2011df31 == '\x01') && (bVar1 = *pbRam2011df1c, ((bRam2011df42 ^ bVar1) & 0xf) == 0))
       && (bVar2 = (bRam2011df43 ^ pbRam2011df1c[1]) & 0x3f,
          ((bRam2011df43 ^ pbRam2011df1c[1]) & 0x3f) == 0)) {
      if ((bVar1 & 0xf0) == 0x40) {
        if (pbVar4 == (byte *)0xff) {
          uRam2011df38 = 0xff;
        }
        param_1 = (byte *)FUN_0c991860(uRam2011df34);
      }
      else if (((bVar1 & 0xe0) == 0x60) && (bRam2011e1a0 == 1)) {
        pbVar6 = (byte *)FUN_0c991860(uRam2011df34);
        bRam2011e1a0 = bVar2;
        if (bRam2011df04 - 2 < 2) {
          return pbVar6;
        }
        goto LAB_0c99229e;
      }
    }
    else if ((pcRam2011df28 != (code *)0x0) && (pbVar4 == (byte *)0x0)) {
      iVar5 = FUN_0c994f84();
      uVar3 = uRam2011df20;
      pbVar6 = pbRam2011df1c;
      if ((iVar5 == 1) &&
         (((iVar5 = FUN_0c994f84(), iVar5 == 1 && (pbVar6 != (byte *)0x0)) && (1 < uVar3)))) {
        if (*pbVar6 == 0xa5) {
          if (((byte)((pbVar6[1] & 0xef) + 0x7f) < 2) || (pbVar6[1] == 0xe4)) goto LAB_0c99243a;
        }
        else if ((uVar3 == 4) && ((*pbVar6 == 0x40 && (pbVar6[3] == 0xff)))) {
LAB_0c99243a:
          if (pcRam2011df24 != (code *)0x0) {
            uVar7 = 5;
LAB_0c992312:
                    /* WARNING: Could not recover jumptable at 0x0c992318. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            pbVar6 = (byte *)(*pcRam2011df24)(6,uVar7);
            return pbVar6;
          }
        }
      }
      param_1 = (byte *)(*pcRam2011df28)(uRam2011df20,pbRam2011df1c);
    }
  }
  if ((bRam2011df04 - 2 < 2) && (bRam2011e1a0 == 0)) {
    return param_1;
  }
LAB_0c99229e:
  iVar5 = iRam2011e200;
  if (iRam2011e200 == 0) {
    return (byte *)0x131;
  }
  if (*(int *)(iRam2011e200 + 0x38) == 0) {
    return (byte *)0x101;
  }
  if (*(char *)(iRam2011e200 + 0x11) != '\0') {
    return (byte *)0x16f;
  }
  *(undefined4 *)(iRam2011e200 + 0x1c) = 0x2011e070;
  *(undefined4 *)(iVar5 + 0x14) = 0xc992271;
  *(undefined4 *)(iVar5 + 0x18) = 0;
  *(undefined2 *)(iVar5 + 0x20) = 300;
  *(undefined1 *)(iVar5 + 0x11) = 1;
  *(undefined1 *)(iVar5 + 0x10) = 1;
  FUN_0c991860(*(undefined4 *)(iVar5 + 0x44));
  return (byte *)0xd;
}


