//  @ 0xc1dc1e0  (thumb)

void FUN_0c1dc1e0(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  short sVar1;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ushort uVar6;
  uint uVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined8 uVar14;
  undefined6 uVar15;
  short sStack_3e;
  short sStack_3c;
  short sStack_3a;
  short sStack_38;
  short sStack_36;
  short sStack_34;
  short sStack_32;
  short sVar2;
  
  uVar12 = param_3;
  iVar3 = func_0x0c1bbb2e();
  uVar6 = (ushort)uVar12;
  if (iVar3 == 0) {
    return;
  }
  if (param_2 == param_3) {
    return;
  }
  if (0x168 < param_2) {
    param_2 = param_2 - 0x168 & 0xffff;
  }
  if (0x168 < param_3) {
    uVar6 = (short)param_3 - 0x168;
  }
  uVar12 = param_2 + *(ushort *)(param_1 + 0x24) & 0xffff;
  if (0x168 < param_3) {
    param_3 = (uint)uVar6;
  }
  uVar9 = *(ushort *)(param_1 + 0x24) + param_3 & 0xffff;
  if (0x168 < uVar12) {
    uVar12 = uVar12 - 0x168 & 0xffff;
  }
  uVar10 = uVar9;
  if (0x168 < uVar9) {
    uVar10 = uVar9 - 0x168;
  }
  if (0x168 < uVar9) {
    uVar10 = uVar10 & 0xffff;
  }
  func_0x0c1d8d18(param_1,&sStack_3c,&sStack_3e);
  iVar3 = func_0x0c1ba7ae(param_1,param_4);
  iVar4 = func_0x0c1ba7bc(param_1,param_4);
  iVar11 = (int)sStack_3e;
  if (uVar10 == (uVar12 + 0x168 & 0xffff)) goto LAB_0c1dc29a;
  if (0x168 < uVar12) {
    uVar12 = (uint)(ushort)((short)uVar12 - 0x168);
  }
  uVar9 = uVar10;
  if (0x168 < uVar10) {
    uVar9 = uVar10 - 0x168;
  }
  if (0x168 < uVar10) {
    uVar9 = uVar9 & 0xffff;
  }
  iVar13 = (int)(short)(sStack_3e - (short)iVar3);
  if (iVar4 == 0) {
    sVar8 = 0;
  }
  else {
    sVar8 = (short)(iVar3 / 2) + 1;
  }
  uVar10 = uVar12 / 0x5a & 0xff;
  uVar7 = uVar9 / 0x5a & 0xff;
  sVar1 = (short)uVar12;
  sVar2 = (short)uVar9;
  if (uVar10 == 4) {
    if (uVar7 != 4) {
      uVar10 = 3;
      goto LAB_0c1dc2f4;
    }
    if (uVar9 < uVar12) goto LAB_0c1dc29a;
code_r0x0c1dc5de:
    iVar3 = func_0x0c1d8000((int)(short)(sVar1 + 0x5a));
    sStack_38 = (sStack_3c - sVar8) + (short)(iVar13 * iVar3 >> 0xf);
    iVar3 = func_0x0c1d8000((int)sVar1);
    sStack_36 = (sStack_3a - sVar8) + (short)(iVar11 * iVar3 >> 0xf);
    iVar3 = func_0x0c1d8000((int)(short)(sVar2 + 0x5a));
    sStack_34 = sStack_3c + sVar8 + (short)(iVar3 * iVar11 >> 0xf);
    iVar3 = func_0x0c1d8000((int)sVar2);
    iVar3 = iVar3 * iVar13;
LAB_0c1dc630:
    sStack_32 = sVar8 + sStack_3a + (short)(iVar3 >> 0xf);
  }
  else {
    if (uVar7 == 4) {
      uVar7 = 3;
    }
LAB_0c1dc2f4:
    if ((uVar7 == uVar10) && (uVar12 <= uVar9)) {
      switch(uVar7) {
      case 0:
        iVar3 = func_0x0c1d8000((int)sVar1);
        sStack_36 = (sStack_3a - sVar8) + (short)(iVar13 * iVar3 >> 0xf);
        iVar3 = func_0x0c1d8000((int)(short)(sVar1 + 0x5a));
        sStack_34 = sVar8 + sStack_3c + (short)(iVar11 * iVar3 >> 0xf);
        iVar3 = func_0x0c1d8000((int)sVar2,sStack_3c);
        sStack_32 = sStack_3a + sVar8 + (short)(iVar3 * iVar11 >> 0xf);
        uVar15 = func_0x0c1d8000((int)(short)(sVar2 + 0x5a));
        sStack_38 = ((short)((uint6)uVar15 >> 0x20) - sVar8) + (short)((int)uVar15 * iVar13 >> 0xf);
        break;
      case 1:
        iVar3 = func_0x0c1d8000((int)sVar1);
        sStack_32 = sVar8 + sStack_3a + (short)(iVar11 * iVar3 >> 0xf);
        iVar3 = func_0x0c1d8000((int)(short)(sVar1 + 0x5a),sStack_3a);
        sStack_34 = sVar8 + sStack_3c + (short)(iVar13 * iVar3 >> 0xf);
        uVar15 = func_0x0c1d8000((int)sVar2);
        sStack_36 = ((short)((uint6)uVar15 >> 0x20) - sVar8) + (short)((int)uVar15 * iVar13 >> 0xf);
        iVar3 = func_0x0c1d8000((int)(short)(sVar2 + 0x5a));
        sStack_38 = (sStack_3c - sVar8) + (short)(iVar3 * iVar11 >> 0xf);
        break;
      case 2:
        iVar3 = func_0x0c1d8000((int)(short)(sVar1 + 0x5a));
        sStack_38 = (sStack_3c - sVar8) + (short)(iVar11 * iVar3 >> 0xf);
        iVar3 = func_0x0c1d8000((int)sVar1);
        sStack_32 = sVar8 + sStack_3a + (short)(iVar13 * iVar3 >> 0xf);
        uVar15 = func_0x0c1d8000((int)sVar2,sStack_3a);
        sStack_36 = ((short)((uint6)uVar15 >> 0x20) - sVar8) + (short)((int)uVar15 * iVar11 >> 0xf);
        iVar3 = func_0x0c1d8000((int)(short)(sVar2 + 0x5a));
        sStack_34 = sStack_3c + sVar8 + (short)(iVar3 * iVar13 >> 0xf);
        break;
      case 3:
        goto code_r0x0c1dc5de;
      }
      goto LAB_0c1dc374;
    }
    if (uVar10 == 0) {
      if (uVar7 == 1) {
        iVar3 = func_0x0c1d8000((int)(short)(sVar2 + 0x5a));
        sStack_38 = (sStack_3c - sVar8) + (short)(iVar11 * iVar3 >> 0xf);
        iVar4 = func_0x0c1d8000((int)sVar2);
        iVar3 = func_0x0c1d8000((int)sVar1);
        if (iVar4 <= iVar3) {
          iVar3 = iVar4;
        }
        sStack_36 = (sStack_3a - sVar8) + (short)(iVar13 * iVar3 >> 0xf);
        uVar15 = func_0x0c1d8000((int)(short)(sVar1 + 0x5a));
        sStack_34 = sStack_3c + sVar8 + (short)((int)uVar15 * iVar11 >> 0xf);
        sStack_32 = sVar8 + (short)((uint6)uVar15 >> 0x20) + sStack_3a;
        goto LAB_0c1dc374;
      }
    }
    else if (uVar10 == 1) {
      if (uVar7 == 2) {
        sStack_38 = (sStack_3c - sStack_3e) - sVar8;
        iVar3 = func_0x0c1d8000((int)sVar2);
        sStack_36 = (sStack_3a - sVar8) + (short)(iVar11 * iVar3 >> 0xf);
        uVar5 = func_0x0c1d8000((int)(short)(sVar1 + 0x5a));
        uVar14 = func_0x0c1d8000((int)(short)(sVar2 + 0x5a),uVar5);
        iVar4 = (int)((ulonglong)uVar14 >> 0x20);
        iVar3 = (int)uVar14;
        if ((int)uVar14 < iVar4) {
          iVar3 = iVar4;
        }
        sStack_34 = sStack_3c + sVar8 + (short)(iVar13 * iVar3 >> 0xf);
        sVar2 = sVar1;
LAB_0c1dc508:
        iVar3 = func_0x0c1d8000((int)sVar2);
        iVar3 = iVar3 * iVar11;
        goto LAB_0c1dc630;
      }
    }
    else if (uVar10 == 2) {
      if (uVar7 == 3) {
        uVar15 = func_0x0c1d8000((int)(short)(sVar1 + 0x5a));
        sStack_38 = (sStack_3c - sVar8) + (short)(iVar11 * (int)uVar15 >> 0xf);
        sStack_36 = (sStack_3a - (short)((uint6)uVar15 >> 0x20)) - sVar8;
        iVar3 = func_0x0c1d8000((int)(short)(sVar2 + 0x5a));
        sStack_34 = sStack_3c + sVar8 + (short)(iVar3 * iVar11 >> 0xf);
        iVar3 = func_0x0c1d8000((int)sVar2);
        uVar14 = func_0x0c1d8000((int)sVar1,iVar13 * iVar3);
        iVar3 = (int)((ulonglong)uVar14 >> 0x20);
        iVar13 = (int)uVar14 * iVar13;
        if (iVar13 < iVar3) {
          sStack_32 = (short)((uint)(iVar3 << 1) >> 0x10);
        }
        else {
          sStack_32 = (short)((uint)(iVar13 * 2) >> 0x10);
        }
        sStack_32 = sStack_32 + sVar8 + sStack_3a;
        goto LAB_0c1dc374;
      }
    }
    else if ((uVar10 == 3) && (uVar7 == 0)) {
      iVar4 = func_0x0c1d8000((int)(short)(sVar2 + 0x5a));
      iVar3 = func_0x0c1d8000((int)(short)(sVar1 + 0x5a));
      if (iVar4 <= iVar3) {
        iVar3 = iVar4;
      }
      sStack_38 = (sStack_3c - sVar8) + (short)(iVar13 * iVar3 >> 0xf);
      uVar15 = func_0x0c1d8000((int)sVar1);
      sStack_36 = (sStack_3a - sVar8) + (short)(iVar11 * (int)uVar15 >> 0xf);
      sStack_34 = (short)((uint6)uVar15 >> 0x20) + sStack_3c + sVar8;
      goto LAB_0c1dc508;
    }
LAB_0c1dc29a:
    sStack_38 = sStack_3c + -sStack_3e;
    sStack_36 = sStack_3a + -sStack_3e;
    sStack_34 = sStack_3c + sStack_3e;
    sStack_32 = sStack_3a + sStack_3e;
  }
LAB_0c1dc374:
  func_0x0c1bb34e(param_1,&sStack_38);
  return;
}


