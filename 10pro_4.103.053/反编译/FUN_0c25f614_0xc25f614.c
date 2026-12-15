// FUN_0c25f614 @ 0xc25f614  (thumb)

undefined4 FUN_0c25f614(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined8 uVar11;
  undefined1 auStack_c0 [4];
  uint uStack_bc;
  byte *pbStack_b8;
  uint uStack_b4;
  byte *pbStack_ac;
  byte abStack_a8 [112];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  if (auStack_c0 < *(undefined1 **)(*(int *)(*param_1 + 0x10) + 0x78)) {
    iStack_38 = 0;
    iVar2 = *param_1;
    FUN_0c23cb50(iVar2,3,0x2cbbcd90);
    iStack_30 = param_1[0x10];
    if (iStack_30 != 0) {
      iStack_30 = *(int *)(iStack_30 + 0x68);
      if (iStack_30 != 0) {
        iStack_30 = 1;
      }
      iStack_30 = iStack_30 << 1;
    }
    iStack_34 = param_1[2];
    iStack_38 = param_1[3];
    FUN_0c225c98(iVar2,iStack_30,*(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x80),
                 *(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x84));
    return 0xffffffff;
  }
  FUN_0c215d6c(param_1,param_1 + 4);
  pbStack_ac = (byte *)param_1[0xe];
  iVar2 = param_1[2];
  param_1[0xd] = (int)pbStack_ac;
  param_1[1] = param_1[5];
code_r0x0c25f640:
  param_1[5] = iVar2;
  param_1[6] = (int)pbStack_ac;
  abStack_a8[0] = *pbStack_ac;
  uVar6 = (uint)abStack_a8[0];
  switch(uVar6) {
  case 0:
    goto code_r0x0c25f83c;
  default:
    if (uVar6 < 0x80) goto code_r0x0c25f7d4;
    FUN_0c25ede8(param_1,0x2cbe31d8);
    goto LAB_0c25f944;
  case 9:
  case 0x20:
    goto code_r0x0c25f824;
  case 10:
    goto code_r0x0c25f832;
  case 0xb:
  case 0xc:
    if (param_1[0x13] == 0) goto code_r0x0c25f7d4;
code_r0x0c25f824:
    pbStack_ac = pbStack_ac + 1;
    goto code_r0x0c25f640;
  case 0xd:
    if (pbStack_ac[1] == 10) {
      pbStack_ac = pbStack_ac + 1;
    }
code_r0x0c25f832:
    pbStack_ac = pbStack_ac + 1;
    iVar2 = iVar2 + 1;
    param_1[2] = iVar2;
    goto code_r0x0c25f640;
  case 0x22:
    uVar6 = 0x22;
    goto code_r0x0c25f856;
  case 0x24:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5f:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
    pbVar9 = pbStack_ac + 1;
    uVar6 = (uint)pbStack_ac[1];
    pbStack_ac = pbVar9;
    pbVar10 = abStack_a8;
    if (uVar6 < 0x80) {
      uVar3 = 0x80;
      uVar8 = 1;
      goto code_r0x0c25f77e;
    }
    uVar8 = 1;
    goto code_r0x0c25f8fc;
  case 0x27:
    uVar6 = 0x27;
    if (param_1[0x13] == 0) goto code_r0x0c25f7d4;
code_r0x0c25f856:
    iVar2 = FUN_0c25ef30(param_1,uVar6,1,pbStack_ac + 1,param_1 + 4,&pbStack_ac);
    if (iVar2 == 0) goto code_r0x0c25f7da;
    goto LAB_0c25f944;
  case 0x2b:
    if ((param_1[0x13] != 0) && (pbStack_ac[1] - 0x30 < 10)) goto code_r0x0c25f882;
    uVar6 = 0x2b;
    goto code_r0x0c25f7d4;
  case 0x2d:
    if (9 < pbStack_ac[1] - 0x30) {
      uVar6 = 0x2d;
      goto code_r0x0c25f7d4;
    }
    break;
  case 0x2f:
    if (param_1[0x13] == 0) {
code_r0x0c25f9d2:
      uVar6 = 0x2f;
      goto code_r0x0c25f7d4;
    }
    if (pbStack_ac[1] == 0x2a) goto code_r0x0c25f978;
    if (pbStack_ac[1] != 0x2f) goto code_r0x0c25f9d2;
    pbStack_ac = pbStack_ac + 2;
code_r0x0c25f8ac:
    bVar5 = *pbStack_ac;
    if (bVar5 != 0) goto code_r0x0c25f8c0;
    while (pbStack_ac < (byte *)param_1[0xf]) {
      while( true ) {
        pbStack_ac = pbStack_ac + 1;
        bVar5 = *pbStack_ac;
        if (bVar5 == 0) break;
code_r0x0c25f8c0:
        if ((bVar5 == 0xd) || (bVar5 == 10)) goto code_r0x0c25f970;
        if ((int)((uint)bVar5 << 0x18) < 0) {
          iVar2 = FUN_0c277048(pbStack_ac,6,&pbStack_ac);
          if (iVar2 - 0x2028U < 2) {
            iVar2 = param_1[2];
            goto code_r0x0c25f640;
          }
          if (iVar2 != -1) goto code_r0x0c25f8ac;
        }
      }
    }
code_r0x0c25f970:
    iVar2 = param_1[2];
    goto code_r0x0c25f640;
  case 0x30:
    if (pbStack_ac[1] - 0x30 < 10) {
      uVar6 = 0x30;
      goto code_r0x0c25f7d4;
    }
    break;
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    break;
  }
  if (param_1[0x13] == 0) {
    uVar7 = 10;
    uVar4 = 0;
  }
  else {
code_r0x0c25f882:
    uVar7 = 0;
    uVar4 = 4;
  }
  uVar11 = FUN_0c22c5d4(*param_1,pbStack_ac,&pbStack_ac,uVar7,uVar4);
  if ((int)((ulonglong)uVar11 >> 0x20) == 6) goto LAB_0c25f944;
  *(undefined8 *)(param_1 + 8) = uVar11;
  param_1[4] = -0x80;
  goto code_r0x0c25f7da;
code_r0x0c25f978:
  pbStack_ac = pbStack_ac + 2;
code_r0x0c25f97c:
  bVar5 = *pbStack_ac;
  if (bVar5 != 0) goto code_r0x0c25f990;
  while (pbStack_ac < (byte *)param_1[0xf]) {
    while( true ) {
      pbStack_ac = pbStack_ac + 1;
      bVar5 = *pbStack_ac;
      if (bVar5 == 0) break;
code_r0x0c25f990:
      if (bVar5 == 0x2a) {
        if (pbStack_ac[1] == 0x2f) {
          pbStack_ac = pbStack_ac + 2;
          iVar2 = param_1[2];
          goto code_r0x0c25f640;
        }
      }
      else {
        if (bVar5 == 10) {
          pbStack_ac = pbStack_ac + 1;
          param_1[2] = param_1[2] + 1;
          goto code_r0x0c25f97c;
        }
        if (((bVar5 != 0xd) && ((int)((uint)bVar5 << 0x18) < 0)) &&
           (iVar2 = FUN_0c277048(pbStack_ac,6,&pbStack_ac), iVar2 != -1)) goto code_r0x0c25f97c;
      }
    }
  }
  FUN_0c25ede8(param_1,0x2cbe31bc);
  goto LAB_0c25f944;
code_r0x0c25f83c:
  if (pbStack_ac < (byte *)param_1[0xf]) {
    uVar6 = 0;
code_r0x0c25f7d4:
    param_1[4] = uVar6;
    pbStack_ac = pbStack_ac + 1;
  }
  else {
    param_1[4] = -0x56;
  }
  goto code_r0x0c25f7da;
  while( true ) {
    pbVar9 = pbVar9 + 1;
    pbVar1 = pbVar10;
    if (uVar3 - 6 <= uVar8) {
      pbStack_b8 = (byte *)*param_1;
      if (uVar3 < 0xaaaaaaaa) {
        uStack_b4 = uVar3 + (uVar3 >> 1);
      }
      else {
        uStack_b4 = 0xffffffff;
      }
      if (pbVar10 == abStack_a8) {
        uStack_bc = uVar3;
        pbStack_b8 = (byte *)FUN_0c23011c(pbStack_b8,uStack_b4);
        if (pbStack_b8 == (byte *)0x0) goto LAB_0c25f944;
        func_0x0c595e30(pbStack_b8,pbVar10,uStack_bc);
        uVar3 = uStack_b4;
        pbVar1 = pbStack_b8;
      }
      else {
        pbVar1 = (byte *)(**(code **)(*(int *)(pbStack_b8 + 0x10) + 8))
                                   (*(int *)(pbStack_b8 + 0x10) + 0x10,pbVar10,uStack_b4);
        uVar3 = uStack_b4;
        if (pbVar1 == (byte *)0x0) {
          if (uStack_b4 != 0) {
            FUN_0c22c470(pbStack_b8);
          }
          iVar2 = 0;
          goto code_r0x0c25f92e;
        }
      }
    }
    pbVar1[uVar8] = (byte)uVar6;
    uVar6 = (uint)*pbVar9;
    uVar8 = uVar8 + 1;
    pbVar10 = pbVar1;
    if (0x7f < uVar6) break;
code_r0x0c25f77e:
    if (-1 < (int)((*(uint *)(((int)uVar6 >> 5) * 4 + 0x2cd8aef0) >> (uVar6 & 0x1f)) << 0x1f))
    break;
  }
code_r0x0c25f8fc:
  iVar2 = FUN_0c231310(*param_1,pbVar10,uVar8);
  if (pbVar10 != abStack_a8) {
code_r0x0c25f92e:
    (**(code **)(*(int *)(*param_1 + 0x10) + 4))(*(int *)(*param_1 + 0x10) + 0x10,pbVar10);
  }
  if (iVar2 == 0) {
LAB_0c25f944:
    param_1[4] = -0x58;
    return 0xffffffff;
  }
  param_1[8] = iVar2;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[4] = -0x7d;
  pbStack_ac = pbVar9;
code_r0x0c25f7da:
  param_1[0xe] = (int)pbStack_ac;
  return 0;
}


