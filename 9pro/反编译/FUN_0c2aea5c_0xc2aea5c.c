// FUN_0c2aea5c @ 0xc2aea5c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2aea5c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar5;
  short sVar6;
  int iVar7;
  ushort uVar8;
  uint unaff_r5;
  uint uVar9;
  uint unaff_r6;
  int iVar10;
  int *unaff_r7;
  int *unaff_r8;
  byte *pbVar11;
  int unaff_r9;
  int unaff_r10;
  uint uVar12;
  int unaff_r11;
  short sVar13;
  int in_r12;
  uint in_lr;
  undefined4 in_s15;
  undefined8 unaff_d8;
  uint uStack00000000;
  uint uStack00000004;
  int iStack00000008;
  int *piVar4;
  
  while( true ) {
    iStack00000008 = (int)(short)param_2;
    *(short *)(in_r12 + 4) = (short)param_2;
    uVar8 = (short)param_1 + 2;
    uStack00000000 = unaff_r6;
    uStack00000004 = in_lr;
    FUN_0c06b0e8(in_s15,0x2c6d35fa,param_3,param_4);
    if (unaff_r5 < unaff_r7[0xb] - 1U) {
      iVar7 = unaff_r7[0xd] + unaff_r10 + 6;
      unaff_r6 = unaff_r6 + 1;
      *(undefined1 *)(unaff_r7[0xd] + unaff_r10 + 6) = 0;
      iVar2 = unaff_r7[10];
      sVar13 = (short)((iVar2 * *(int *)(*unaff_r8 + unaff_r9 + 4)) / 100) + uVar8;
      uStack00000004 = (uint)sVar13;
      *(short *)(iVar7 + 2) = sVar13;
      sVar13 = uVar8 + (short)((iVar2 * *(int *)(*unaff_r8 + unaff_r9 + 0xc)) / 100);
      iStack00000008 = (int)sVar13;
      iVar2 = unaff_r7[9];
      *(short *)(iVar7 + 4) = sVar13;
      uVar8 = (short)iVar2 + 4;
      uStack00000000 = unaff_r6;
      FUN_0c06b0e8(6,0x2c6d3629,0x2c6d3585,0x2c6d4aff);
    }
    param_4 = 0x2c6d4aff;
    param_3 = 0x2c6d3585;
    unaff_r5 = unaff_r5 + 1;
    unaff_r6 = unaff_r6 + 1;
    if (unaff_r7[0xb] == unaff_r5) break;
    in_s15 = 6;
    unaff_r10 = unaff_r6 * 6;
    in_r12 = unaff_r7[0xd] + unaff_r10;
    unaff_r9 = unaff_r5 * 0xc;
    *(undefined1 *)(unaff_r7[0xd] + unaff_r10) = 1;
    unaff_r7[9] = (uint)uVar8;
    iVar2 = unaff_r7[10];
    sVar13 = (short)((*(int *)(*unaff_r8 + unaff_r9) * iVar2) / 100) + uVar8;
    in_lr = (uint)sVar13;
    *(short *)(in_r12 + 2) = sVar13;
    param_1 = unaff_r7[9];
    param_2 = (iVar2 * *(int *)(*unaff_r8 + unaff_r9 + 4)) / 100 + (uint)uVar8;
  }
  iVar2 = FUN_0c1d78e8(unaff_r7[0xc] << 2);
  iVar7 = unaff_r7[0xd];
  uVar12 = 0;
  iVar10 = 0;
  unaff_r7[9] = iVar2;
  unaff_r7[0xb] = iVar7;
  unaff_r7[2] = iVar2;
  unaff_r7[10] = 0;
  for (uVar9 = 0; uVar9 < (uint)unaff_r7[0xc]; uVar9 = uVar9 + 1) {
    if (uVar9 == 0) {
      iVar5 = 8;
    }
    else if (unaff_r7[3] == uVar9) {
      iVar5 = 8;
    }
    else {
      iVar5 = 4;
    }
    sVar13 = *(short *)(iVar7 + 4) - *(short *)(iVar7 + 2);
    *(short *)(iVar2 + uVar9 * 4) = sVar13;
    *unaff_r7 = iVar5;
    if (sVar13 < iVar5) {
      uStack00000000 = uVar9;
      uStack00000004 = (int)sVar13;
      FUN_0c06b0e8(6,0x2c6d365a,0x2c6d3585,0x2c6d4aff);
      sVar13 = 0;
      iVar10 = (int)(short)((short)*unaff_r7 + ((short)iVar10 - *(short *)(iVar2 + uVar9 * 4)));
      *(short *)(iVar2 + uVar9 * 4) = (short)iVar5;
    }
    else {
      sVar13 = sVar13 - (short)*unaff_r7;
      unaff_r7[10] = (int)(short)((short)unaff_r7[10] + sVar13);
    }
    iVar5 = unaff_r7[2];
    *(short *)(iVar5 + 2) = sVar13;
    if (*(short *)(iVar2 + uVar12 * 4 + 2) < sVar13) {
      uVar12 = uVar9;
    }
    unaff_r7[2] = iVar5 + 4;
    iVar7 = iVar7 + 6;
  }
  uVar3 = _FUN_0c2aec94;
  if (iVar10 <= unaff_r7[10]) {
    iVar7 = iVar10;
    for (uVar9 = 0; sVar13 = (short)iVar7, uVar9 < (uint)unaff_r7[0xc]; uVar9 = uVar9 + 1) {
      sVar1 = *(short *)(unaff_r7[9] + 2);
      iVar5 = (int)sVar1;
      if (iVar5 != 0) {
        sVar6 = (short)((iVar10 * iVar5) / unaff_r7[10]);
        if (iVar5 <= sVar6) {
          sVar6 = sVar1;
        }
        *(short *)(iVar2 + uVar9 * 4) = *(short *)(iVar2 + uVar9 * 4) - sVar6;
        *(short *)(unaff_r7[9] + 2) = sVar1 - sVar6;
        iVar7 = (int)(short)(sVar13 - sVar6);
      }
      unaff_r7[9] = unaff_r7[9] + 4;
    }
    iVar10 = iVar2 + uVar12 * 4;
    sVar1 = *(short *)(iVar10 + 2);
    if (iVar7 <= sVar1) {
      *(short *)(iVar2 + uVar12 * 4) = *(short *)(iVar2 + uVar12 * 4) - sVar13;
      pbVar11 = (byte *)unaff_r7[0xd];
      *(short *)(iVar10 + 2) = sVar1 - sVar13;
      iVar7 = 0;
      for (uVar12 = 0; uVar12 < (uint)unaff_r7[0xc]; uVar12 = uVar12 + 1) {
        *(short *)(pbVar11 + 2) = (short)iVar7;
        sVar13 = *(short *)(iVar2 + uVar12 * 4) + (short)iVar7;
        *(short *)(pbVar11 + 4) = sVar13;
        uStack00000004 = (uint)*pbVar11;
        uStack00000000 = uVar12;
        iStack00000008 = iVar7;
        FUN_0c06b0e8(6,0x2c6d3712,0x2c6d3585,0x2c6d4aff);
        iVar7 = (int)(short)(sVar13 + 2);
        pbVar11 = pbVar11 + 6;
      }
      iVar7 = unaff_r7[1];
      iVar10 = (int)((ulonglong)unaff_d8 >> 0x20) + -6 + unaff_r7[0xd];
      if (*(short *)(iVar10 + 4) != (short)iVar7) {
        FUN_0c06b0e8(4,0x2c6d3748,0x2c6d3585,0x2c6d4aff);
        *(short *)(iVar10 + 4) = (short)iVar7;
      }
      goto LAB_0c2aead4;
    }
    uVar3 = 0x2c6d36cd;
  }
  FUN_0c06b0e8(4,uVar3,0x2c6d3585,0x2c6d4aff);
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
      for (uVar12 = 0; uVar12 < (uint)unaff_r7[0xc]; uVar12 = uVar12 + 1) {
        *(short *)(unaff_r7 + 0xf) = *(short *)(unaff_r7[0xb] + 2) + (short)unaff_r7[7];
        *(short *)(unaff_r7 + 0x10) = *(short *)(unaff_r7[0xb] + 4) + (short)unaff_r7[7];
        if (uVar12 == 0) {
          piVar4 = unaff_r7 + 0x20;
LAB_0c2aee06:
          uVar3 = FUN_0c1c191c(piVar4,0);
          inquire_list_num();
          render_devices_list(uVar3);
        }
        else {
          if (uVar12 == unaff_r7[3]) {
            piVar4 = unaff_r7 + 0x1a;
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


