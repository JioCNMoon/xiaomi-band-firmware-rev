// FUN_0c1782e8 @ 0xc1782e8  (thumb)

uint FUN_0c1782e8(byte *param_1,uint param_2,int param_3,int param_4,byte param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iStack_2c;
  
  if (param_1 == (byte *)0x0) {
    return 0;
  }
  if (param_3 == 0) {
    return 0;
  }
  uVar5 = (uint)*param_1;
  if (uVar5 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar6 = param_5 & 8;
  if ((param_5 & 8) != 0) {
    uVar7 = 0;
    uVar8 = 0;
    iStack_2c = 0;
    uVar6 = 1;
    if ((int)(uVar5 << 0x18) < 0) goto LAB_0c178368;
LAB_0c178328:
    if (uVar5 == 0) goto joined_r0x0c1784a2;
    uVar3 = FUN_0c1777c8(param_1 + uVar6,0);
    uVar7 = uVar6;
    if (uVar5 == 0x23) {
      if (iStack_2c == 0) {
        iStack_2c = 1;
        goto LAB_0c17835c;
      }
      if (iStack_2c == 2) {
        iStack_2c = 0;
        goto LAB_0c17835c;
      }
      if (iStack_2c == 1) goto LAB_0c17835c;
    }
    else if (iStack_2c == 1) {
      if (uVar5 != 0x20) goto LAB_0c17835c;
      iStack_2c = 2;
      goto LAB_0c17835c;
    }
    do {
      iVar4 = FUN_0c166b58(param_3,uVar5,uVar3);
      uVar7 = uVar6;
      if (iVar4 != 0) {
        uVar8 = param_4 + iVar4 + uVar8;
      }
LAB_0c17835c:
      do {
        if (param_2 <= uVar7) goto LAB_0c178446;
        uVar5 = (uint)param_1[uVar7];
        uVar6 = uVar7 + 1;
        if (-1 < (int)(uVar5 << 0x18)) goto LAB_0c178328;
LAB_0c178368:
        if ((uVar5 & 0xe0) == 0xc0) {
          if ((param_1[uVar6] & 0xc0) == 0x80) {
            uVar5 = (uVar5 & 0x1f) * 0x40 + (param_1[uVar6] & 0x3f);
            uVar6 = uVar7 + 2;
            goto LAB_0c178328;
          }
        }
        else if ((uVar5 & 0xf0) == 0xe0) {
          pbVar1 = param_1 + uVar6;
          if ((*pbVar1 & 0xc0) == 0x80) {
            uVar6 = uVar7 + 2;
            if ((param_1[uVar6] & 0xc0) == 0x80) {
              uVar5 = (uVar5 & 0xf) * 0x1000 + (param_1[uVar6] & 0x3f) + (*pbVar1 & 0x3f) * 0x40;
              uVar6 = uVar7 + 3;
              goto LAB_0c178328;
            }
          }
        }
        else if (((uVar5 & 0xf8) == 0xf0) && (pbVar1 = param_1 + uVar6, (*pbVar1 & 0xc0) == 0x80)) {
          uVar6 = uVar7 + 2;
          pbVar2 = param_1 + uVar6;
          if ((*pbVar2 & 0xc0) == 0x80) {
            uVar6 = uVar7 + 3;
            if ((param_1[uVar6] & 0xc0) == 0x80) {
              uVar5 = (*pbVar2 & 0x3f) * 0x40 + (param_1[uVar6] & 0x3f) +
                      ((*pbVar1 & 0x3f) << 0xc | (uVar5 & 7) << 0x12);
              uVar6 = uVar7 + 4;
              goto LAB_0c178328;
            }
          }
        }
joined_r0x0c1784a2:
        uVar7 = uVar6;
      } while (iStack_2c == 1);
      uVar5 = 0;
      uVar3 = 0;
    } while( true );
  }
  uVar7 = uVar6 + 1;
  uVar8 = uVar6;
  if ((int)(uVar5 << 0x18) < 0) goto LAB_0c1783dc;
LAB_0c1783b4:
  if (uVar5 == 0) goto LAB_0c1783f8;
  uVar3 = FUN_0c1777c8(param_1 + uVar7,0);
  uVar6 = uVar7;
  do {
    iVar4 = FUN_0c166b58(param_3,uVar5,uVar3);
    if (iVar4 != 0) {
      uVar8 = param_4 + iVar4 + uVar8;
    }
    if (param_2 <= uVar6) {
LAB_0c178446:
      if ((int)uVar8 < 1) {
        return uVar8;
      }
      return uVar8 - param_4;
    }
    uVar5 = (uint)param_1[uVar6];
    uVar7 = uVar6 + 1;
    if (-1 < (int)(uVar5 << 0x18)) goto LAB_0c1783b4;
LAB_0c1783dc:
    if ((uVar5 & 0xe0) == 0xc0) {
      if ((param_1[uVar7] & 0xc0) == 0x80) {
        uVar5 = (uVar5 & 0x1f) * 0x40 + (param_1[uVar7] & 0x3f);
        uVar7 = uVar6 + 2;
        goto LAB_0c1783b4;
      }
    }
    else if ((uVar5 & 0xf0) == 0xe0) {
      pbVar1 = param_1 + uVar7;
      if ((*pbVar1 & 0xc0) == 0x80) {
        uVar7 = uVar6 + 2;
        if ((param_1[uVar7] & 0xc0) == 0x80) break;
      }
    }
    else if (((uVar5 & 0xf8) == 0xf0) && (pbVar1 = param_1 + uVar7, (*pbVar1 & 0xc0) == 0x80)) {
      uVar7 = uVar6 + 2;
      pbVar2 = param_1 + uVar7;
      if ((*pbVar2 & 0xc0) == 0x80) {
        uVar7 = uVar6 + 3;
        if ((param_1[uVar7] & 0xc0) == 0x80) {
          uVar5 = (*pbVar2 & 0x3f) * 0x40 + (param_1[uVar7] & 0x3f) +
                  ((*pbVar1 & 0x3f) << 0xc | (uVar5 & 7) << 0x12);
          uVar7 = uVar6 + 4;
          goto LAB_0c1783b4;
        }
      }
    }
LAB_0c1783f8:
    uVar5 = 0;
    uVar3 = 0;
    uVar6 = uVar7;
  } while( true );
  uVar5 = (uVar5 & 0xf) * 0x1000 + (param_1[uVar7] & 0x3f) + (*pbVar1 & 0x3f) * 0x40;
  uVar7 = uVar6 + 3;
  goto LAB_0c1783b4;
}


