/* FGh @ 0xc202e40 */

undefined4 FGh(byte *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  int *unaff_r4;
  uint uVar6;
  int unaff_r7;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  
LAB_0c202e0c:
  bVar4 = *param_1;
  if (bVar4 != 0) goto code_r0x0c202e20;
  while (param_1 < (byte *)unaff_r4[0xf]) {
    while( true ) {
      param_1 = param_1 + 1;
      *(byte **)(unaff_r7 + 0x14) = param_1;
      bVar4 = *param_1;
      if (bVar4 == 0) break;
code_r0x0c202e20:
      if (bVar4 == 0x2a) {
        if (param_1[1] == 0x2f) {
          param_1 = param_1 + 2;
          iVar3 = unaff_r4[2];
          *(byte **)(unaff_r7 + 0x14) = param_1;
          goto code_r0x0c202acc;
        }
      }
      else {
        if (bVar4 == 10) {
          param_1 = param_1 + 1;
          unaff_r4[2] = unaff_r4[2] + 1;
          *(byte **)(unaff_r7 + 0x14) = param_1;
          goto LAB_0c202e0c;
        }
        if ((bVar4 != 0xd) && ((int)((uint)bVar4 << 0x18) < 0)) {
          iVar3 = func_0x0c21a480(param_1,6,unaff_r7 + 0x14);
          param_1 = *(byte **)(unaff_r7 + 0x14);
          if (iVar3 != -1) goto LAB_0c202e0c;
        }
      }
    }
  }
  func_0x0c202274();
  goto code_r0x0c202dd4;
code_r0x0c202acc:
  unaff_r4[5] = iVar3;
  unaff_r4[6] = (int)param_1;
  bVar4 = *param_1;
  uVar5 = (uint)bVar4;
  switch(uVar5) {
  case 0:
    if ((byte *)unaff_r4[0xf] <= param_1) {
      unaff_r4[4] = -0x56;
      goto code_r0x0c202c6a;
    }
    uVar5 = 0;
    goto code_r0x0c202c64;
  default:
    if (0x7f < uVar5) {
      func_0x0c202274();
      goto code_r0x0c202dd4;
    }
    goto code_r0x0c202c64;
  case 9:
  case 0x20:
code_r0x0c202cb4:
    param_1 = param_1 + 1;
    *(byte **)(unaff_r7 + 0x14) = param_1;
    goto code_r0x0c202acc;
  case 10:
    goto code_r0x0c202cc2;
  case 0xb:
  case 0xc:
    if (unaff_r4[0x13] != 0) goto code_r0x0c202cb4;
    goto code_r0x0c202c64;
  case 0xd:
    if (param_1[1] == 10) {
      param_1 = param_1 + 1;
    }
code_r0x0c202cc2:
    param_1 = param_1 + 1;
    iVar3 = iVar3 + 1;
    *(byte **)(unaff_r7 + 0x14) = param_1;
    unaff_r4[2] = iVar3;
    goto code_r0x0c202acc;
  case 0x22:
code_r0x0c202ce6:
    iVar3 = func_0x0c2023bc();
    if (iVar3 != 0) goto code_r0x0c202dd4;
    param_1 = *(byte **)(unaff_r7 + 0x14);
    goto code_r0x0c202c6a;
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
    pbVar7 = param_1 + 1;
    *(byte **)(unaff_r7 + 0x14) = pbVar7;
    uVar5 = (uint)param_1[1];
    *(byte *)(unaff_r7 + 0x18) = bVar4;
    iVar3 = iRam0c202e8c;
    iVar9 = unaff_r7 + 0x18;
    if (0x7f < uVar5) {
      uVar6 = 1;
      iVar11 = iVar9;
      goto code_r0x0c202d8c;
    }
    uVar6 = 1;
    *(int *)(unaff_r7 + 0xc) = iVar9;
    uVar2 = 0x80;
    iVar8 = iVar9;
    goto code_r0x0c202c0e;
  case 0x27:
    uVar5 = 0x27;
    if (unaff_r4[0x13] != 0) goto code_r0x0c202ce6;
    goto code_r0x0c202c64;
  case 0x2b:
    if ((unaff_r4[0x13] != 0) && (param_1[1] - 0x30 < 10)) {
code_r0x0c202d12:
      uVar1 = 0;
      goto code_r0x0c202c8a;
    }
    uVar5 = 0x2b;
code_r0x0c202c64:
    unaff_r4[4] = uVar5;
    param_1 = param_1 + 1;
    goto code_r0x0c202c6a;
  case 0x2d:
    if (param_1[1] - 0x30 < 10) goto code_r0x0c202c82;
    uVar5 = 0x2d;
    goto code_r0x0c202c64;
  case 0x2f:
    if (unaff_r4[0x13] == 0) {
code_r0x0c202e68:
      uVar5 = 0x2f;
      goto code_r0x0c202c64;
    }
    if (param_1[1] != 0x2a) {
      if (param_1[1] != 0x2f) goto code_r0x0c202e68;
      param_1 = param_1 + 2;
      *(byte **)(unaff_r7 + 0x14) = param_1;
code_r0x0c202d3c:
      bVar4 = *param_1;
      if (bVar4 != 0) goto code_r0x0c202d50;
      while (param_1 < (byte *)unaff_r4[0xf]) {
        while( true ) {
          param_1 = param_1 + 1;
          *(byte **)(unaff_r7 + 0x14) = param_1;
          bVar4 = *param_1;
          if (bVar4 == 0) break;
code_r0x0c202d50:
          if ((bVar4 == 0xd) || (bVar4 == 10)) goto code_r0x0c202e00;
          if ((int)((uint)bVar4 << 0x18) < 0) {
            iVar3 = func_0x0c21a480(param_1,6,unaff_r7 + 0x14);
            if (iVar3 - 0x2028U < 2) {
              iVar3 = unaff_r4[2];
              param_1 = *(byte **)(unaff_r7 + 0x14);
              goto code_r0x0c202acc;
            }
            param_1 = *(byte **)(unaff_r7 + 0x14);
            if (iVar3 != -1) goto code_r0x0c202d3c;
          }
        }
      }
code_r0x0c202e00:
      iVar3 = unaff_r4[2];
      goto code_r0x0c202acc;
    }
    param_1 = param_1 + 2;
    *(byte **)(unaff_r7 + 0x14) = param_1;
    break;
  case 0x30:
    if (9 < param_1[1] - 0x30) goto code_r0x0c202c82;
    uVar5 = 0x30;
    goto code_r0x0c202c64;
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
code_r0x0c202c82:
    if (unaff_r4[0x13] != 0) goto code_r0x0c202d12;
    uVar1 = 10;
code_r0x0c202c8a:
    uVar12 = func_0x0c1cfff4(*unaff_r4,param_1,unaff_r7 + 0x14,uVar1);
    if ((int)((ulonglong)uVar12 >> 0x20) == 6) goto code_r0x0c202dd4;
    *(undefined8 *)(unaff_r4 + 8) = uVar12;
    param_1 = *(byte **)(unaff_r7 + 0x14);
    unaff_r4[4] = -0x80;
    goto code_r0x0c202c6a;
  }
  goto LAB_0c202e0c;
  while( true ) {
    pbVar7 = pbVar7 + 1;
    uVar10 = uVar2;
    if (uVar2 - 6 <= uVar6) {
      *(int *)(unaff_r7 + 8) = *unaff_r4;
      if (uVar2 < 0xaaaaaaaa) {
        uVar10 = uVar2 + (uVar2 >> 1);
      }
      else {
        uVar10 = 0xffffffff;
      }
      if (iVar8 == *(int *)(unaff_r7 + 0xc)) {
        *(uint *)(unaff_r7 + 4) = uVar2;
        iVar9 = func_0x0c1d3b18(*(undefined4 *)(unaff_r7 + 8),uVar10);
        *(int *)(unaff_r7 + 8) = iVar9;
        if (iVar9 == 0) goto code_r0x0c202dd4;
        func_0x0c4c8e04(iVar9,iVar8,*(undefined4 *)(unaff_r7 + 4));
        iVar9 = *(int *)(unaff_r7 + 8);
      }
      else {
        iVar9 = *(int *)(*(int *)(unaff_r7 + 8) + 0x10);
        iVar9 = (**(code **)(iVar9 + 8))(iVar9 + 0x10,iVar8,uVar10);
        if (iVar9 == 0) {
          if (uVar10 != 0) {
            func_0x0c1cfe90(*(undefined4 *)(unaff_r7 + 8));
          }
          iVar3 = 0;
          goto code_r0x0c202dbe;
        }
      }
    }
    *(char *)(iVar9 + uVar6) = (char)uVar5;
    uVar5 = (uint)*pbVar7;
    uVar6 = uVar6 + 1;
    uVar2 = uVar10;
    iVar8 = iVar9;
    if (0x7f < uVar5) break;
code_r0x0c202c0e:
    iVar9 = iVar8;
    if (-1 < (int)((*(uint *)(iVar3 + ((int)uVar5 >> 5) * 4) >> (uVar5 & 0x1f)) << 0x1f)) break;
  }
  iVar11 = *(int *)(unaff_r7 + 0xc);
code_r0x0c202d8c:
  iVar3 = func_0x0c1d4e20(*unaff_r4,iVar9,uVar6);
  iVar8 = iVar9;
  if (iVar9 != iVar11) {
code_r0x0c202dbe:
    (**(code **)(*(int *)(*unaff_r4 + 0x10) + 4))(*(int *)(*unaff_r4 + 0x10) + 0x10,iVar8);
  }
  if (iVar3 == 0) {
code_r0x0c202dd4:
    uVar1 = 0xffffffff;
    unaff_r4[4] = -0x58;
  }
  else {
    unaff_r4[8] = iVar3;
    unaff_r4[9] = 0;
    unaff_r4[10] = 0;
    unaff_r4[4] = -0x7d;
    param_1 = pbVar7;
code_r0x0c202c6a:
    uVar1 = 0;
    unaff_r4[0xe] = (int)param_1;
  }
  return uVar1;
}

