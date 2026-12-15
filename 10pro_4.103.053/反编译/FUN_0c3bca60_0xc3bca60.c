// FUN_0c3bca60 @ 0xc3bca60  (thumb)

byte * FUN_0c3bca60(int param_1,byte *param_2,byte *param_3,uint param_4)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte *unaff_r5;
  byte *pbVar9;
  undefined8 uVar10;
  
  if (param_2 == param_3) {
    return param_2;
  }
  uVar3 = (uint)*param_2;
  if (uVar3 == 0x30) {
    if (param_4 == 0) {
      FUN_0c3bc9c0(param_1,0);
    }
    else {
      FUN_0c9c21c0(param_4,0);
    }
    goto LAB_0c3bcac8;
  }
  if (0x15 < (uVar3 - 99 & 0xff)) {
LAB_0c3bcaa4:
    if ((uVar3 != 0x5f) &&
       (((int)(uVar3 << 0x18) < 0 ||
        (param_3 = *(byte **)(*(int *)(*(int *)(param_1 + 4) + 8) + uVar3 * 4),
        ((uint)param_3 & 0x60) == 0)))) goto joined_r0x0c3bcbd2;
    goto LAB_0c3bcc24;
  }
  switch(uVar3) {
  case 99:
    if (param_3 != param_2 + 1) {
      param_3 = (byte *)((param_2[1] & 0xffffffdf) - 0x41);
      if (param_3 < (byte *)0x1a) {
        if (param_4 == 0) {
          FUN_0c3bc9c0(param_1,param_2[1] & 0x1f);
        }
        else {
          FUN_0c9c21c0(param_4);
        }
        return param_2 + 2;
      }
    }
    break;
  default:
    goto LAB_0c3bcaa4;
  case 0x66:
    uVar3 = 0xc;
    goto joined_r0x0c3bcbdc;
  case 0x6e:
    uVar3 = 10;
    goto joined_r0x0c3bcbdc;
  case 0x72:
    uVar3 = 0xd;
    goto joined_r0x0c3bcbd2;
  case 0x74:
    uVar3 = 9;
joined_r0x0c3bcbdc:
    if (param_4 == 0) {
LAB_0c3bcafc:
      FUN_0c3bc9c0(param_1,uVar3);
    }
    else {
code_r0x0c3bcac2:
      FUN_0c9c21c0(param_4);
    }
LAB_0c3bcac8:
    return param_2 + 1;
  case 0x75:
    if (param_3 != param_2 + 1) {
      uVar3 = (uint)param_2[1];
      if (((uVar3 & 0xf8) == 0x30) || ((uVar3 & 0xfe) == 0x38)) {
        iVar1 = uVar3 - 0x30;
      }
      else {
        if (5 < (uVar3 | 0x20) - 0x61) break;
        iVar1 = (uVar3 | 0x20) - 0x57;
      }
      unaff_r5 = param_2 + 2;
      if (param_3 != unaff_r5) {
        uVar3 = (uint)param_2[2];
        if (((uVar3 & 0xf8) == 0x30) || ((uVar3 & 0xfe) == 0x38)) {
          iVar6 = uVar3 - 0x30;
        }
        else {
          param_2 = (byte *)((uVar3 | 0x20) - 0x61);
          if ((byte *)0x5 < param_2) break;
          iVar6 = (uVar3 | 0x20) - 0x57;
        }
        pbVar2 = (byte *)(iVar6 + iVar1 * 0x10);
        goto code_r0x0c3bcb6a;
      }
    }
    break;
  case 0x76:
    uVar3 = 0xb;
joined_r0x0c3bcbd2:
    if (param_4 != 0) goto code_r0x0c3bcac2;
    goto LAB_0c3bcafc;
  case 0x78:
    pbVar2 = (byte *)0x0;
    unaff_r5 = param_2;
code_r0x0c3bcb6a:
    param_2 = pbVar2;
    if (param_3 != unaff_r5 + 1) {
      uVar3 = (uint)unaff_r5[1];
      if (((uVar3 & 0xf8) == 0x30) || ((uVar3 & 0xfe) == 0x38)) {
        iVar1 = uVar3 - 0x30;
      }
      else {
        if (5 < (uVar3 | 0x20) - 0x61) break;
        iVar1 = (uVar3 | 0x20) - 0x57;
      }
      if (param_3 != unaff_r5 + 2) {
        uVar3 = (uint)unaff_r5[2];
        if (((uVar3 & 0xf8) == 0x30) || ((uVar3 & 0xfe) == 0x38)) {
          iVar6 = uVar3 - 0x30;
code_r0x0c3bcbbc:
          if (param_4 == 0) {
            FUN_0c3bc9c0(param_1,iVar6 + (iVar1 + (int)param_2 * 0x10) * 0x10 & 0xff);
          }
          else {
            FUN_0c9c21c0(param_4);
          }
          return unaff_r5 + 3;
        }
        param_3 = (byte *)((uVar3 | 0x20) - 0x61);
        if (param_3 < (byte *)0x6) {
          iVar6 = (uVar3 | 0x20) - 0x57;
          goto code_r0x0c3bcbbc;
        }
      }
    }
  }
LAB_0c3bcc24:
  uVar10 = FUN_0ca47fd4();
  pbVar2 = (byte *)((ulonglong)uVar10 >> 0x20);
  uVar3 = param_4;
  if (pbVar2 == param_3) goto LAB_0c3bcd28;
  uVar4 = (uint)*pbVar2;
  if (uVar4 == 0x22) goto LAB_0c3bcc98;
  uVar3 = uVar4 - 0x2f;
  unaff_r5 = (byte *)(uVar3 & 0xff);
  param_2 = pbVar2;
  if ((byte *)0x47 < unaff_r5) {
LAB_0c3bcd28:
    uVar10 = FUN_0ca47fd4();
    uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
    iVar1 = (int)uVar10;
    if ((int)((uint)*(ushort *)(iVar1 + 0xc) << 0x1f) < 0) {
      pbVar9 = (byte *)FUN_0c9c1e5c(0x18);
      pbVar2 = pbVar9;
      if (pbVar9 == (byte *)0x0) goto LAB_0c3bcd64;
      iVar6 = *(int *)(iVar1 + 0x24);
      uVar8 = 0x2cda4c48;
    }
    else {
      if (-1 < (int)((uint)*(ushort *)(iVar1 + 0xc) << 0x1c)) {
        pbVar2 = (byte *)FUN_0c9c1e5c(0xc);
        iVar6 = *(int *)(iVar1 + 0x24);
        if (pbVar2 != (byte *)0x0) {
          uVar8 = *(undefined4 *)(iVar6 + 4);
          *(undefined4 *)(pbVar2 + 8) = uVar5;
          pbVar2[0] = 0x78;
          pbVar2[1] = 0x4c;
          pbVar2[2] = 0xda;
          pbVar2[3] = 0x2c;
          *(undefined4 *)(pbVar2 + 4) = uVar8;
        }
        *(byte **)(iVar6 + 4) = pbVar2;
        *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(*(int *)(iVar1 + 0x24) + 4);
        return pbVar2;
      }
      pbVar9 = (byte *)FUN_0c9c1e5c(0x18);
      pbVar2 = pbVar9;
      if (pbVar9 == (byte *)0x0) goto LAB_0c3bcd64;
      iVar6 = *(int *)(iVar1 + 0x24);
      uVar8 = 0x2cda4c60;
    }
    uVar7 = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(pbVar2 + 4) = uVar7;
    *(undefined4 *)pbVar2 = uVar8;
    pbVar9 = (byte *)FUN_0c9b60cc(pbVar2 + 8,iVar1,uVar7,uVar8,uVar3,param_2,unaff_r5);
    uVar8 = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(pbVar2 + 0xc) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(pbVar2 + 0x10) = uVar8;
    *(undefined4 *)(pbVar2 + 0x14) = uVar5;
LAB_0c3bcd64:
    *(byte **)(*(int *)(iVar1 + 0x24) + 4) = pbVar2;
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(*(int *)(iVar1 + 0x24) + 4);
    return pbVar9;
  }
  switch(uVar4) {
  case 0x2f:
  case 0x5c:
    goto LAB_0c3bcc98;
  default:
    uVar3 = uVar4 - 0x30;
    uVar4 = uVar3 & 0xff;
    if (uVar4 < 8) {
      pbVar9 = pbVar2 + 1;
      if ((param_3 != pbVar9) && ((pbVar2[1] - 0x30 & 0xff) < 8)) {
        pbVar9 = pbVar2 + 2;
        uVar4 = (pbVar2[1] - 0x30) + uVar3 * 8;
        if ((param_3 == pbVar9) || (7 < (pbVar2[2] - 0x30 & 0xff))) {
          uVar4 = uVar4 & 0xff;
        }
        else {
          pbVar9 = pbVar2 + 3;
          uVar4 = (pbVar2[2] - 0x30) + uVar4 * 8 & 0xff;
        }
      }
      if (param_4 != 0) {
        FUN_0c9c21c0();
        return pbVar9;
      }
      FUN_0c3bc9c0((int)uVar10,uVar4);
      return pbVar9;
    }
    goto LAB_0c3bcd28;
  case 0x61:
    uVar4 = 7;
    goto LAB_0c3bcc98;
  case 0x62:
    uVar4 = 8;
    break;
  case 0x66:
    uVar4 = 0xc;
    break;
  case 0x6e:
    uVar4 = 10;
    break;
  case 0x72:
    uVar4 = 0xd;
    break;
  case 0x74:
    uVar4 = 9;
    break;
  case 0x76:
    uVar4 = 0xb;
LAB_0c3bcc98:
  }
  if (param_4 == 0) {
    FUN_0c3bc9c0((int)uVar10,uVar4);
  }
  else {
    FUN_0c9c21c0();
  }
  return pbVar2 + 1;
}


