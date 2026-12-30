// FUN_0c202a4c @ 0xc202a4c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c202a4c(int *param_1)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;
  undefined8 uVar14;
  undefined1 auStack_c0 [4];
  uint uStack_bc;
  byte *pbStack_b8;
  byte *pbStack_b4;
  byte *pbStack_ac;
  byte abStack_a8 [132];
  
  if (auStack_c0 < *(undefined1 **)(*(int *)(*param_1 + 0x10) + 0x78)) {
    uVar3 = FUN_0c202220(param_1,0x2cb3a954);
    return uVar3;
  }
  FUN_0c1b952c(param_1,param_1 + 4);
  pbStack_ac = (byte *)param_1[0xe];
  iVar4 = param_1[2];
  param_1[0xd] = (int)pbStack_ac;
  param_1[1] = param_1[5];
code_r0x0c202a78:
  param_1[5] = iVar4;
  param_1[6] = (int)pbStack_ac;
  iVar1 = _FUN_0c202e38;
  abStack_a8[0] = *pbStack_ac;
  uVar7 = (uint)abStack_a8[0];
  switch(uVar7) {
  case 0:
    goto code_r0x0c202c78;
  default:
    if (uVar7 < 0x80) goto code_r0x0c202c10;
    FUN_0c202220(param_1,0x2cb3be40);
    goto LAB_0c202d80;
  case 9:
  case 0x20:
    goto code_r0x0c202c60;
  case 10:
    goto code_r0x0c202c6e;
  case 0xb:
  case 0xc:
    if (param_1[0x13] == 0) goto code_r0x0c202c10;
code_r0x0c202c60:
    pbStack_ac = pbStack_ac + 1;
    goto code_r0x0c202a78;
  case 0xd:
    if (pbStack_ac[1] == 10) {
      pbStack_ac = pbStack_ac + 1;
    }
code_r0x0c202c6e:
    pbStack_ac = pbStack_ac + 1;
    iVar4 = iVar4 + 1;
    param_1[2] = iVar4;
    goto code_r0x0c202a78;
  case 0x22:
    uVar7 = 0x22;
    goto code_r0x0c202c92;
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
    pbVar10 = pbStack_ac + 1;
    uVar7 = (uint)pbStack_ac[1];
    pbStack_ac = pbVar10;
    if (uVar7 < 0x80) {
      uVar9 = 1;
      uVar5 = 0x80;
      pbVar11 = abStack_a8;
      pbStack_b4 = abStack_a8;
      goto code_r0x0c202bba;
    }
    uVar9 = 1;
    pbVar2 = abStack_a8;
    pbVar13 = abStack_a8;
    goto code_r0x0c202d38;
  case 0x27:
    uVar7 = 0x27;
    if (param_1[0x13] == 0) goto code_r0x0c202c10;
code_r0x0c202c92:
    iVar4 = FUN_0c202368(param_1,uVar7,1,pbStack_ac + 1,param_1 + 4,&pbStack_ac);
    if (iVar4 == 0) goto code_r0x0c202c16;
    goto LAB_0c202d80;
  case 0x2b:
    if ((param_1[0x13] != 0) && (pbStack_ac[1] - 0x30 < 10)) goto code_r0x0c202cbe;
    uVar7 = 0x2b;
    goto code_r0x0c202c10;
  case 0x2d:
    if (9 < pbStack_ac[1] - 0x30) {
      uVar7 = 0x2d;
      goto code_r0x0c202c10;
    }
    break;
  case 0x2f:
    if (param_1[0x13] == 0) {
code_r0x0c202e14:
      uVar7 = 0x2f;
      goto code_r0x0c202c10;
    }
    if (pbStack_ac[1] == 0x2a) goto code_r0x0c202db4;
    if (pbStack_ac[1] != 0x2f) goto code_r0x0c202e14;
    pbStack_ac = pbStack_ac + 2;
code_r0x0c202ce8:
    bVar6 = *pbStack_ac;
    if (bVar6 != 0) goto code_r0x0c202cfc;
    while (pbStack_ac < (byte *)param_1[0xf]) {
      while( true ) {
        pbStack_ac = pbStack_ac + 1;
        bVar6 = *pbStack_ac;
        if (bVar6 == 0) break;
code_r0x0c202cfc:
        if ((bVar6 == 0xd) || (bVar6 == 10)) goto code_r0x0c202dac;
        if ((int)((uint)bVar6 << 0x18) < 0) {
          iVar4 = FUN_0c21a42c(pbStack_ac,6,&pbStack_ac);
          if (iVar4 - 0x2028U < 2) {
            iVar4 = param_1[2];
            goto code_r0x0c202a78;
          }
          if (iVar4 != -1) goto code_r0x0c202ce8;
        }
      }
    }
code_r0x0c202dac:
    iVar4 = param_1[2];
    goto code_r0x0c202a78;
  case 0x30:
    if (pbStack_ac[1] - 0x30 < 10) {
      uVar7 = 0x30;
      goto code_r0x0c202c10;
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
    uVar8 = 10;
    uVar3 = 0;
  }
  else {
code_r0x0c202cbe:
    uVar8 = 0;
    uVar3 = 4;
  }
  uVar14 = FUN_0c1cffa0(*param_1,pbStack_ac,&pbStack_ac,uVar8,uVar3);
  if ((int)((ulonglong)uVar14 >> 0x20) == 6) goto LAB_0c202d80;
  *(undefined8 *)(param_1 + 8) = uVar14;
  param_1[4] = -0x80;
  goto code_r0x0c202c16;
code_r0x0c202db4:
  pbStack_ac = pbStack_ac + 2;
code_r0x0c202db8:
  bVar6 = *pbStack_ac;
  if (bVar6 != 0) goto code_r0x0c202dcc;
  while (pbStack_ac < (byte *)param_1[0xf]) {
    while( true ) {
      pbStack_ac = pbStack_ac + 1;
      bVar6 = *pbStack_ac;
      if (bVar6 == 0) break;
code_r0x0c202dcc:
      if (bVar6 == 0x2a) {
        if (pbStack_ac[1] == 0x2f) {
          pbStack_ac = pbStack_ac + 2;
          iVar4 = param_1[2];
          goto code_r0x0c202a78;
        }
      }
      else {
        if (bVar6 == 10) {
          pbStack_ac = pbStack_ac + 1;
          param_1[2] = param_1[2] + 1;
          goto code_r0x0c202db8;
        }
        if (((bVar6 != 0xd) && ((int)((uint)bVar6 << 0x18) < 0)) &&
           (iVar4 = FUN_0c21a42c(pbStack_ac,6,&pbStack_ac), iVar4 != -1)) goto code_r0x0c202db8;
      }
    }
  }
  FUN_0c202220(param_1,0x2cb3be24);
  goto LAB_0c202d80;
code_r0x0c202c78:
  if (pbStack_ac < (byte *)param_1[0xf]) {
    uVar7 = 0;
code_r0x0c202c10:
    param_1[4] = uVar7;
    pbStack_ac = pbStack_ac + 1;
  }
  else {
    param_1[4] = -0x56;
  }
  goto code_r0x0c202c16;
  while( true ) {
    pbVar10 = pbVar10 + 1;
    uVar12 = uVar5;
    if (uVar5 - 6 <= uVar9) {
      pbStack_b8 = (byte *)*param_1;
      if (uVar5 < 0xaaaaaaaa) {
        uVar12 = uVar5 + (uVar5 >> 1);
      }
      else {
        uVar12 = 0xffffffff;
      }
      if (pbVar11 == pbStack_b4) {
        uStack_bc = uVar5;
        pbStack_b8 = (byte *)FUN_0c1d3ac4(pbStack_b8,uVar12);
        if (pbStack_b8 == (byte *)0x0) goto LAB_0c202d80;
        func_0x0c4c8db0(pbStack_b8,pbVar11,uStack_bc);
        pbVar2 = pbStack_b8;
      }
      else {
        pbVar2 = (byte *)(**(code **)(*(int *)(pbStack_b8 + 0x10) + 8))
                                   (*(int *)(pbStack_b8 + 0x10) + 0x10,pbVar11,uVar12);
        if (pbVar2 == (byte *)0x0) {
          if (uVar12 != 0) {
            FUN_0c1cfe3c(pbStack_b8);
          }
          iVar4 = 0;
          goto code_r0x0c202d6a;
        }
      }
    }
    pbVar2[uVar9] = (byte)uVar7;
    uVar7 = (uint)*pbVar10;
    uVar9 = uVar9 + 1;
    uVar5 = uVar12;
    pbVar11 = pbVar2;
    pbVar13 = pbStack_b4;
    if (0x7f < uVar7) break;
code_r0x0c202bba:
    pbVar2 = pbVar11;
    pbVar13 = pbStack_b4;
    if (-1 < (int)((*(uint *)(iVar1 + ((int)uVar7 >> 5) * 4) >> (uVar7 & 0x1f)) << 0x1f)) break;
  }
code_r0x0c202d38:
  iVar4 = FUN_0c1d4dcc(*param_1,pbVar2,uVar9);
  pbVar11 = pbVar2;
  if (pbVar2 != pbVar13) {
code_r0x0c202d6a:
    (**(code **)(*(int *)(*param_1 + 0x10) + 4))(*(int *)(*param_1 + 0x10) + 0x10,pbVar11);
  }
  if (iVar4 == 0) {
LAB_0c202d80:
    param_1[4] = -0x58;
    return 0xffffffff;
  }
  param_1[8] = iVar4;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[4] = -0x7d;
  pbStack_ac = pbVar10;
code_r0x0c202c16:
  param_1[0xe] = (int)pbStack_ac;
  return 0;
}


