// FUN_0c2aea08 @ 0xc2aea08  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2aea08(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar6;
  short sVar7;
  ushort unaff_r4;
  uint unaff_r5;
  uint uVar8;
  uint unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  int unaff_r11;
  short sVar12;
  int in_s15;
  undefined8 unaff_d8;
  uint uStack00000000;
  uint uStack00000004;
  int iStack00000008;
  int *piVar5;
  
  while( true ) {
    param_2 = param_2 * unaff_r6;
    iVar6 = unaff_r7[0xd];
    iVar10 = unaff_r5 * 0xc;
    *(undefined1 *)(unaff_r7[0xd] + param_2) = 1;
    unaff_r7[9] = (uint)unaff_r4;
    iVar2 = unaff_r7[10];
    sVar12 = (short)((*(int *)(*unaff_r8 + iVar10) * iVar2) / 100) + unaff_r4;
    uStack00000004 = (uint)sVar12;
    *(short *)(iVar6 + param_2 + 2) = sVar12;
    iVar3 = unaff_r7[9];
    sVar12 = (short)((iVar2 * *(int *)(*unaff_r8 + iVar10 + 4)) / 100) + unaff_r4;
    iStack00000008 = (int)sVar12;
    *(short *)(iVar6 + param_2 + 4) = sVar12;
    unaff_r4 = (short)iVar3 + 2;
    uStack00000000 = unaff_r6;
    FUN_0c06b0e8(in_s15,0x2c6d35fa,param_3,param_4);
    if (unaff_r5 < unaff_r7[0xb] - 1U) {
      iVar3 = unaff_r7[0xd] + param_2 + 6;
      unaff_r6 = unaff_r6 + 1;
      *(undefined1 *)(unaff_r7[0xd] + param_2 + 6) = 0;
      iVar2 = unaff_r7[10];
      sVar12 = (short)((iVar2 * *(int *)(*unaff_r8 + iVar10 + 4)) / 100) + unaff_r4;
      uStack00000004 = (uint)sVar12;
      *(short *)(iVar3 + 2) = sVar12;
      sVar12 = unaff_r4 + (short)((iVar2 * *(int *)(*unaff_r8 + iVar10 + 0xc)) / 100);
      iStack00000008 = (int)sVar12;
      iVar2 = unaff_r7[9];
      *(short *)(iVar3 + 4) = sVar12;
      unaff_r4 = (short)iVar2 + 4;
      uStack00000000 = unaff_r6;
      FUN_0c06b0e8(6,0x2c6d3629,0x2c6d3585,0x2c6d4aff);
    }
    param_4 = 0x2c6d4aff;
    param_3 = 0x2c6d3585;
    unaff_r5 = unaff_r5 + 1;
    unaff_r6 = unaff_r6 + 1;
    if (unaff_r7[0xb] == unaff_r5) break;
    param_2 = 6;
    in_s15 = param_2;
  }
  iVar2 = FUN_0c1d78e8(unaff_r7[0xc] << 2);
  iVar3 = unaff_r7[0xd];
  uVar11 = 0;
  iVar6 = 0;
  unaff_r7[9] = iVar2;
  unaff_r7[0xb] = iVar3;
  unaff_r7[2] = iVar2;
  unaff_r7[10] = 0;
  for (uVar8 = 0; uVar8 < (uint)unaff_r7[0xc]; uVar8 = uVar8 + 1) {
    if (uVar8 == 0) {
      iVar10 = 8;
    }
    else if (unaff_r7[3] == uVar8) {
      iVar10 = 8;
    }
    else {
      iVar10 = 4;
    }
    sVar12 = *(short *)(iVar3 + 4) - *(short *)(iVar3 + 2);
    *(short *)(iVar2 + uVar8 * 4) = sVar12;
    *unaff_r7 = iVar10;
    if (sVar12 < iVar10) {
      uStack00000000 = uVar8;
      uStack00000004 = (int)sVar12;
      FUN_0c06b0e8(6,0x2c6d365a,0x2c6d3585,0x2c6d4aff);
      sVar12 = 0;
      iVar6 = (int)(short)((short)*unaff_r7 + ((short)iVar6 - *(short *)(iVar2 + uVar8 * 4)));
      *(short *)(iVar2 + uVar8 * 4) = (short)iVar10;
    }
    else {
      sVar12 = sVar12 - (short)*unaff_r7;
      unaff_r7[10] = (int)(short)((short)unaff_r7[10] + sVar12);
    }
    iVar10 = unaff_r7[2];
    *(short *)(iVar10 + 2) = sVar12;
    if (*(short *)(iVar2 + uVar11 * 4 + 2) < sVar12) {
      uVar11 = uVar8;
    }
    unaff_r7[2] = iVar10 + 4;
    iVar3 = iVar3 + 6;
  }
  uVar4 = _FUN_0c2aec94;
  if (iVar6 <= unaff_r7[10]) {
    iVar3 = iVar6;
    for (uVar8 = 0; sVar12 = (short)iVar3, uVar8 < (uint)unaff_r7[0xc]; uVar8 = uVar8 + 1) {
      sVar1 = *(short *)(unaff_r7[9] + 2);
      iVar10 = (int)sVar1;
      if (iVar10 != 0) {
        sVar7 = (short)((iVar6 * iVar10) / unaff_r7[10]);
        if (iVar10 <= sVar7) {
          sVar7 = sVar1;
        }
        *(short *)(iVar2 + uVar8 * 4) = *(short *)(iVar2 + uVar8 * 4) - sVar7;
        *(short *)(unaff_r7[9] + 2) = sVar1 - sVar7;
        iVar3 = (int)(short)(sVar12 - sVar7);
      }
      unaff_r7[9] = unaff_r7[9] + 4;
    }
    iVar6 = iVar2 + uVar11 * 4;
    sVar1 = *(short *)(iVar6 + 2);
    if (iVar3 <= sVar1) {
      *(short *)(iVar2 + uVar11 * 4) = *(short *)(iVar2 + uVar11 * 4) - sVar12;
      pbVar9 = (byte *)unaff_r7[0xd];
      *(short *)(iVar6 + 2) = sVar1 - sVar12;
      iVar3 = 0;
      for (uVar11 = 0; uVar11 < (uint)unaff_r7[0xc]; uVar11 = uVar11 + 1) {
        *(short *)(pbVar9 + 2) = (short)iVar3;
        sVar12 = *(short *)(iVar2 + uVar11 * 4) + (short)iVar3;
        *(short *)(pbVar9 + 4) = sVar12;
        uStack00000004 = (uint)*pbVar9;
        uStack00000000 = uVar11;
        iStack00000008 = iVar3;
        FUN_0c06b0e8(6,0x2c6d3712,0x2c6d3585,0x2c6d4aff);
        iVar3 = (int)(short)(sVar12 + 2);
        pbVar9 = pbVar9 + 6;
      }
      iVar3 = unaff_r7[1];
      iVar6 = (int)((ulonglong)unaff_d8 >> 0x20) + -6 + unaff_r7[0xd];
      if (*(short *)(iVar6 + 4) != (short)iVar3) {
        FUN_0c06b0e8(4,0x2c6d3748,0x2c6d3585,0x2c6d4aff);
        *(short *)(iVar6 + 4) = (short)iVar3;
      }
      goto LAB_0c2aead4;
    }
    uVar4 = 0x2c6d36cd;
  }
  FUN_0c06b0e8(4,uVar4,0x2c6d3585,0x2c6d4aff);
LAB_0c2aead4:
  FUN_0c1d8498(iVar2);
  if (unaff_r7[0xd] == 0) {
    FUN_0c06b0e8(3,0x2c6d377d,0x2c6d3585,0x2c6d4d87);
  }
  else {
    long_label(unaff_r7 + 0x4e);
    FUN_0c1ba83a();
    long_label(unaff_r7 + 0x3a);
    FUN_0c1ba83a();
    long_label(unaff_r7 + 0x26);
    FUN_0c1ba83a();
    if (*(char *)(unaff_r11 + 0x26) == '\x01') {
      unaff_r7[0x4f] = -1;
      *(undefined1 *)((int)unaff_r7 + 0x13b) = 0xff;
      unaff_r7[0x3b] = -1;
      *(undefined1 *)((int)unaff_r7 + 0xeb) = 0xff;
    }
    *(short *)((int)unaff_r7 + 0x3e) = (short)unaff_r7[4];
    *(short *)((int)unaff_r7 + 0x42) = (short)unaff_r7[6];
    if (unaff_r7[0xc] == 1) {
      *(short *)(unaff_r7 + 0xf) = (short)unaff_r7[5];
      *(short *)(unaff_r7 + 0x10) = (short)unaff_r7[8];
      inquire_list_num();
    }
    else {
      *(short *)(unaff_r7 + 0x15) = (short)unaff_r7[5];
      *(short *)((int)unaff_r7 + 0x56) = (short)unaff_r7[4];
      *(undefined2 *)(unaff_r7 + 0x16) = 0x1fff;
      *(short *)((int)unaff_r7 + 0x5a) = (short)unaff_r7[6];
      *(undefined2 *)(unaff_r7 + 0x13) = 0xe001;
      *(short *)((int)unaff_r7 + 0x4e) = (short)unaff_r7[4];
      *(short *)(unaff_r7 + 0x14) = (short)unaff_r7[8];
      *(short *)((int)unaff_r7 + 0x52) = (short)unaff_r7[6];
      FUN_0c1c4b88(unaff_r7 + 0x20,unaff_r7 + 0x15,6,0);
      FUN_0c1c4b88(unaff_r7 + 0x1a,unaff_r7 + 0x13,6,0);
      for (uVar11 = 0; uVar11 < (uint)unaff_r7[0xc]; uVar11 = uVar11 + 1) {
        *(short *)(unaff_r7 + 0xf) = *(short *)(unaff_r7[0xb] + 2) + (short)unaff_r7[7];
        *(short *)(unaff_r7 + 0x10) = *(short *)(unaff_r7[0xb] + 4) + (short)unaff_r7[7];
        if (uVar11 == 0) {
          piVar5 = unaff_r7 + 0x20;
LAB_0c2aee06:
          uVar4 = FUN_0c1c191c(piVar5,0);
          inquire_list_num();
          render_devices_list(uVar4);
        }
        else {
          if (uVar11 == unaff_r7[3]) {
            piVar5 = unaff_r7 + 0x1a;
            goto LAB_0c2aee06;
          }
          inquire_list_num();
        }
        unaff_r7[0xb] = unaff_r7[0xb] + 6;
      }
    }
    FUN_0c1d8498(unaff_r7[0xd]);
  }
  return;
}


