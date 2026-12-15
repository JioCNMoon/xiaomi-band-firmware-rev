// FUN_0c94f106 @ 0xc94f106  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c94eef6) */

int FUN_0c94f106(undefined4 param_1,float param_2,int param_3,undefined4 param_4,int param_5,
                int param_6,int param_7,int param_8,uint param_9,uint param_10,uint param_11,
                int param_12)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint unaff_r4;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint unaff_r6;
  int unaff_r7;
  uint uVar10;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  ushort *in_lr;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  int in_s8;
  int in_s9;
  float in_s10;
  float in_s11;
  float fVar11;
  float fVar12;
  float fVar13;
  float in_s15;
  
  while( true ) {
    if (!(bool)in_ZR && in_NG == in_OV) {
      *(undefined4 *)(unaff_r7 + 0x28) = 1;
      *(uint *)(unaff_r7 + 0x20) = unaff_r6;
      *(uint *)(unaff_r7 + 0x24) =
           param_10 & 0xff | (param_9 & 0xff) << 8 | (unaff_r4 & 0xff) << 0x10 | param_11 << 0x18;
      *(int *)(unaff_r7 + 0x2c) = (int)(char)param_12;
      in_s10 = in_s15;
    }
    param_12 = param_12 + 1;
    if (param_12 == 4) break;
    in_lr = in_lr + 1;
    uVar10 = (uint)*in_lr;
    if (unaff_r11 < 0) {
      fVar11 = (float)(longlong)in_s9;
      fVar12 = (float)FPRoundInt((fVar11 / in_s11) / (float)(longlong)(int)uVar10,0x20,4,0);
      uVar7 = (uint)(0.0 < fVar12) * (int)fVar12;
      if (0x7e < uVar7) {
        uVar7 = 0x7f;
      }
      in_s15 = ABS(-fVar11 + (float)(longlong)(int)(uVar7 * uVar10) * in_s11) / fVar11 + param_2;
      uVar7 = (uVar7 | 0xffffff80) & 0xff;
      if (-1 < *(int *)(unaff_r7 + 0x34)) goto LAB_0c94eeaa;
LAB_0c94ef9e:
      fVar11 = (float)(longlong)in_s8;
      fVar12 = (float)FPRoundInt((fVar11 / in_s11) / (float)(longlong)(int)uVar10,0x20,4,0);
      uVar1 = (uint)(0.0 < fVar12) * (int)fVar12;
      if (0x7e < uVar1) {
        uVar1 = 0x7f;
      }
      in_s15 = in_s15 + ABS(-fVar11 + (float)(longlong)(int)(uVar1 * uVar10) * in_s11) / fVar11;
      uVar1 = (uVar1 | 0xffffff80) & 0xff;
      if (-1 < *(int *)(unaff_r7 + 0x30)) goto LAB_0c94eeb4;
LAB_0c94eff6:
      fVar11 = (float)(longlong)param_8;
      fVar12 = (float)FPRoundInt((fVar11 / in_s11) / (float)(longlong)(int)uVar10,0x20,4,0);
      uVar3 = (uint)(0.0 < fVar12) * (int)fVar12;
      if (0x7e < uVar3) {
        uVar3 = 0x7f;
      }
      in_s15 = in_s15 + ABS(-fVar11 + (float)(longlong)(int)(uVar3 * uVar10) * in_s11) / fVar11;
      uVar3 = (uVar3 | 0xffffff80) & 0xff;
      if (-1 < *(int *)(unaff_r7 + 0x3c)) goto LAB_0c94eebe;
LAB_0c94f04e:
      fVar11 = (float)(longlong)param_7;
      fVar12 = (float)FPRoundInt((fVar11 / in_s11) / (float)(longlong)(int)uVar10,0x20,4,0);
      uVar4 = (uint)(0.0 < fVar12) * (int)fVar12;
      if (0x7e < uVar4) {
        uVar4 = 0x7f;
      }
      in_s15 = in_s15 + ABS(-fVar11 + (float)(longlong)(int)(uVar4 * uVar10) * in_s11) / fVar11;
      uVar4 = (uVar4 | 0xffffff80) & 0xff;
    }
    else {
      in_s15 = 0.0;
      uVar7 = *(uint *)(unaff_r7 + 0x1c);
      if (*(int *)(unaff_r7 + 0x34) < 0) goto LAB_0c94ef9e;
LAB_0c94eeaa:
      uVar1 = *(uint *)(unaff_r7 + 0x18);
      if (*(int *)(unaff_r7 + 0x30) < 0) goto LAB_0c94eff6;
LAB_0c94eeb4:
      uVar3 = *(uint *)(unaff_r7 + 0x14);
      if (*(int *)(unaff_r7 + 0x3c) < 0) goto LAB_0c94f04e;
LAB_0c94eebe:
      uVar4 = *(uint *)(unaff_r7 + 0x10);
    }
    unaff_r6 = uVar7 & 0xff | (uVar1 & 0xff) << 8 | (uVar3 & 0xff) << 0x10 | uVar4 << 0x18;
    if (*(int *)(unaff_r7 + 0x38) < 0) {
      fVar12 = (float)(longlong)param_6;
      fVar13 = (float)(longlong)(int)uVar10;
      fVar11 = (float)FPRoundInt((fVar12 / in_s11) / fVar13,0x20,4,0);
      uVar7 = (uint)(0.0 < fVar11) * (int)fVar11;
      if (0x7e < uVar7) {
        uVar7 = 0x7f;
      }
      in_s15 = in_s15 + ABS(-fVar12 + (float)(longlong)(int)(uVar7 * uVar10) * in_s11) / fVar12;
      param_10 = (uVar7 | 0xffffff80) & 0xff;
      if (unaff_r10 < 0) goto LAB_0c94f144;
      param_9 = *(uint *)(unaff_r7 + 8);
      if ((int)unaff_r9 < 0) goto LAB_0c94f18e;
LAB_0c94f0fa:
      param_11 = unaff_r9 & 0xff;
    }
    else {
      if (unaff_r10 < 0) {
        fVar13 = (float)(longlong)(int)uVar10;
        param_10 = *(uint *)(unaff_r7 + 0xc);
LAB_0c94f144:
        fVar12 = (float)(longlong)param_5;
        fVar11 = (float)FPRoundInt((fVar12 / in_s11) / fVar13,0x20,4,0);
        uVar7 = (uint)(0.0 < fVar11) * (int)fVar11;
        if (0x7e < uVar7) {
          uVar7 = 0x7f;
        }
        in_s15 = in_s15 + ABS(-fVar12 + (float)(longlong)(int)(uVar7 * uVar10) * in_s11) / fVar12;
        param_9 = (uVar7 | 0xffffff80) & 0xff;
        if (-1 < (int)unaff_r9) goto LAB_0c94f0fa;
      }
      else {
        if (-1 < (int)unaff_r9) {
          param_11 = unaff_r9 & 0xff;
          param_9 = *(uint *)(unaff_r7 + 8);
          param_10 = *(uint *)(unaff_r7 + 0xc);
          goto LAB_0c94f0fe;
        }
        param_9 = *(uint *)(unaff_r7 + 8);
        param_10 = *(uint *)(unaff_r7 + 0xc);
        fVar13 = (float)(longlong)(int)uVar10;
      }
LAB_0c94f18e:
      fVar11 = (float)(longlong)param_3;
      fVar12 = (float)FPRoundInt((fVar11 / in_s11) / fVar13,0x20,4,0);
      uVar7 = (uint)(0.0 < fVar12) * (int)fVar12;
      if (0x7e < uVar7) {
        uVar7 = 0x7f;
      }
      in_s15 = in_s15 + ABS(-fVar11 + (float)(longlong)(int)(uVar7 * uVar10) * in_s11) / fVar11;
      param_11 = (uVar7 | 0xffffff80) & 0xff;
    }
LAB_0c94f0fe:
    in_NG = in_s10 < in_s15;
    in_ZR = in_s10 == in_s15;
    in_OV = NAN(in_s10) || NAN(in_s15);
  }
  iVar6 = *(int *)(unaff_r7 + 4);
  if (*(int *)(unaff_r7 + 0x28) != 0) {
    *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x24);
  }
  uVar10 = *(uint *)(unaff_r7 + 0x2c);
  if ((int)uVar10 < 0) {
    FUN_0ca4ef40(3,0,0x2cce8940,0x2ce0d2bc);
    return -0x16;
  }
  if (*(byte *)(iVar6 + 0x61) == uVar10) goto LAB_0c94ef10;
  switch(uVar10) {
  case 0:
    uVar5 = 0;
    break;
  case 1:
    uVar5 = 0x10;
    break;
  case 2:
    uVar5 = 0x20;
    break;
  case 3:
    iVar2 = FUN_0c94e2c0(iVar6,0x1c,0x30);
    goto LAB_0c94f578;
  default:
    FUN_0ca4ef40(3,0,0x2cce897c,0x2ce0d2a4);
    iVar2 = -0x16;
    goto LAB_0c94f586;
  }
  iVar2 = FUN_0c94e2c0(iVar6,0x1c,0x30,uVar5);
LAB_0c94f578:
  if (iVar2 < 0) {
LAB_0c94f586:
    FUN_0ca4ef40(3,0,0x2cce899c,0x2ce0d2bc);
    return iVar2;
  }
  *(char *)(iVar6 + 0x61) = (char)uVar10;
LAB_0c94ef10:
  puVar8 = (undefined1 *)(unaff_r7 + 0x48);
  do {
    puVar9 = puVar8 + 1;
    *(undefined1 *)(unaff_r7 + 0x47) = *puVar8;
    iVar2 = FUN_0c94e234(iVar6,(uint)(puVar8 + (0x10 - (unaff_r7 + 0x48))) & 0xff,unaff_r7 + 0x47);
    puVar8 = puVar9;
  } while ((undefined1 *)(unaff_r7 + 0x50) != puVar9);
  return iVar2;
}


