// FUN_0c2aeabc @ 0xc2aeabc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2aeabc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar5;
  int unaff_r4;
  uint uVar6;
  uint unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int iVar7;
  uint unaff_r10;
  int unaff_r11;
  short sVar8;
  undefined4 in_lr;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined8 unaff_d8;
  int *piVar4;
  
  while ((bool)in_CY && !(bool)in_ZR) {
    if (unaff_r5 == 0) {
      iVar7 = 8;
    }
    else if (unaff_r7[3] == unaff_r5) {
      iVar7 = 8;
    }
    else {
      iVar7 = 4;
    }
    sVar8 = *(short *)(unaff_r8 + 4) - *(short *)(unaff_r8 + 2);
    *(short *)(unaff_r4 + unaff_r5 * 4) = sVar8;
    *unaff_r7 = iVar7;
    if (sVar8 < iVar7) {
      FUN_0c06b0e8(6,param_2,param_3,in_lr);
      sVar8 = 0;
      param_2 = 0x2c6d365a;
      param_3 = 0x2c6d3585;
      in_lr = 0x2c6d4aff;
      unaff_r6 = (int)(short)((short)*unaff_r7 +
                             ((short)unaff_r6 - *(short *)(unaff_r4 + unaff_r5 * 4)));
      *(short *)(unaff_r4 + unaff_r5 * 4) = (short)iVar7;
    }
    else {
      sVar8 = sVar8 - (short)*unaff_r7;
      unaff_r7[10] = (int)(short)((short)unaff_r7[10] + sVar8);
    }
    iVar7 = unaff_r7[2];
    *(short *)(iVar7 + 2) = sVar8;
    if (*(short *)(unaff_r4 + unaff_r10 * 4 + 2) < sVar8) {
      unaff_r10 = unaff_r5;
    }
    unaff_r7[2] = iVar7 + 4;
    unaff_r5 = unaff_r5 + 1;
    unaff_r8 = unaff_r8 + 6;
    in_ZR = unaff_r7[0xc] == unaff_r5;
    in_CY = unaff_r5 <= (uint)unaff_r7[0xc];
  }
  uVar3 = _FUN_0c2aec94;
  if (unaff_r6 <= unaff_r7[10]) {
    iVar7 = unaff_r6;
    for (uVar6 = 0; sVar8 = (short)iVar7, uVar6 < (uint)unaff_r7[0xc]; uVar6 = uVar6 + 1) {
      sVar1 = *(short *)(unaff_r7[9] + 2);
      iVar2 = (int)sVar1;
      if (iVar2 != 0) {
        sVar5 = (short)((unaff_r6 * iVar2) / unaff_r7[10]);
        if (iVar2 <= sVar5) {
          sVar5 = sVar1;
        }
        *(short *)(unaff_r4 + uVar6 * 4) = *(short *)(unaff_r4 + uVar6 * 4) - sVar5;
        *(short *)(unaff_r7[9] + 2) = sVar1 - sVar5;
        iVar7 = (int)(short)(sVar8 - sVar5);
      }
      unaff_r7[9] = unaff_r7[9] + 4;
    }
    iVar2 = unaff_r4 + unaff_r10 * 4;
    sVar1 = *(short *)(iVar2 + 2);
    if (iVar7 <= sVar1) {
      sVar5 = 0;
      *(short *)(unaff_r4 + unaff_r10 * 4) = *(short *)(unaff_r4 + unaff_r10 * 4) - sVar8;
      iVar7 = unaff_r7[0xd];
      *(short *)(iVar2 + 2) = sVar1 - sVar8;
      for (uVar6 = 0; uVar6 < (uint)unaff_r7[0xc]; uVar6 = uVar6 + 1) {
        *(short *)(iVar7 + 2) = sVar5;
        sVar5 = *(short *)(unaff_r4 + uVar6 * 4) + sVar5;
        *(short *)(iVar7 + 4) = sVar5;
        sVar5 = sVar5 + 2;
        FUN_0c06b0e8(6,0x2c6d3712,0x2c6d3585,0x2c6d4aff);
        iVar7 = iVar7 + 6;
      }
      iVar7 = unaff_r7[1];
      iVar2 = (int)((ulonglong)unaff_d8 >> 0x20) + -6 + unaff_r7[0xd];
      if (*(short *)(iVar2 + 4) != (short)iVar7) {
        FUN_0c06b0e8(4,0x2c6d3748,0x2c6d3585,0x2c6d4aff);
        *(short *)(iVar2 + 4) = (short)iVar7;
      }
      goto LAB_0c2aead4;
    }
    uVar3 = 0x2c6d36cd;
  }
  FUN_0c06b0e8(4,uVar3,0x2c6d3585,0x2c6d4aff);
LAB_0c2aead4:
  FUN_0c1d8498();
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
      for (uVar6 = 0; uVar6 < (uint)unaff_r7[0xc]; uVar6 = uVar6 + 1) {
        *(short *)(unaff_r7 + 0xf) = *(short *)(unaff_r7[0xb] + 2) + (short)unaff_r7[7];
        *(short *)(unaff_r7 + 0x10) = *(short *)(unaff_r7[0xb] + 4) + (short)unaff_r7[7];
        if (uVar6 == 0) {
          piVar4 = unaff_r7 + 0x20;
LAB_0c2aee06:
          uVar3 = FUN_0c1c191c(piVar4,0);
          inquire_list_num();
          render_devices_list(uVar3);
        }
        else {
          if (uVar6 == unaff_r7[3]) {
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


