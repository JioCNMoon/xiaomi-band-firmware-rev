// FUN_0c6bdd48 @ 0xc6bdd48  (thumb)

void FUN_0c6bdd48(int param_1,uint param_2)

{
  ushort uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float fVar14;
  float extraout_s14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  
  bVar2 = *(byte *)(param_1 + 1);
  if (bVar2 < 0x29) {
    bVar2 = 0xdc - bVar2;
  }
  else {
    uVar17 = FUN_0c67ddfc((float)bVar2 * 0.7);
    uVar18 = FUN_0c685550(uVar17);
    uVar18 = FUN_0c67db3c(0,0x4069e000,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    FUN_0c67db3c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0x40140000);
    bVar2 = FUN_0c67e45c();
  }
  uVar9 = (uint)bVar2;
  fVar16 = (float)(longlong)(int)(uVar9 - 0x46 & 0xff);
  fVar15 = (float)FPRoundInt(fVar16 * 0.2,0x20,4,0);
  *(char *)(param_1 + 0x25) = (char)(uVar9 - 0x46);
  uVar7 = (uint)(0.0 < fVar15) * (int)fVar15 + 0x46 & 0xff;
  uVar17 = *(undefined4 *)((uint)*(byte *)(param_1 + 0xad) * 4 + 0x2cd60ebc);
  uVar6 = *(uint *)(param_1 + 0x30);
  *(byte *)(param_1 + 0x24) = bVar2;
  if ((param_2 == 0) && (uVar6 == 0)) {
    fVar15 = 0.0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    goto LAB_0c6bddbe;
  }
  *(char *)(uVar6 % 0x14 + param_1 + 0x99) = (char)param_2;
  if (uVar6 < 0x13) {
    uVar12 = 0;
    uVar10 = 0;
    uVar11 = uVar10;
  }
  else {
    fVar15 = ((float)(longlong)
                     (int)((uint)*(byte *)((uVar6 - 0xf) % 0x14 + param_1 + 0x99) +
                           (uint)*(byte *)((uVar6 - 0x10) % 0x14 + param_1 + 0x99) +
                           (uint)*(byte *)((uVar6 - 0x11) % 0x14 + param_1 + 0x99) +
                           (uint)*(byte *)((uVar6 - 0x12) % 0x14 + param_1 + 0x99) +
                          (uint)*(byte *)((uVar6 - 0x13) % 0x14 + param_1 + 0x99)) + 2.5) / 5.0;
    fVar14 = ((float)(longlong)
                     (int)((uint)*(byte *)((uVar6 - 7) % 0x14 + param_1 + 0x99) +
                           (uint)*(byte *)((uVar6 - 8) % 0x14 + param_1 + 0x99) +
                           (uint)*(byte *)((uVar6 - 9) % 0x14 + param_1 + 0x99) +
                           (uint)*(byte *)((uVar6 - 10) % 0x14 + param_1 + 0x99) +
                          (uint)*(byte *)((uVar6 - 0xb) % 0x14 + param_1 + 0x99)) + 2.5) / 5.0;
    uVar10 = (uint)(0.0 < fVar15) * (int)fVar15 & 0xff;
    fVar15 = ((float)(longlong)
                     (int)(*(byte *)((uVar6 - 1) % 0x14 + param_1 + 0x99) + param_2 +
                           (uint)*(byte *)((uVar6 - 2) % 0x14 + param_1 + 0x99) +
                           (uint)*(byte *)((uVar6 - 3) % 0x14 + param_1 + 0x99) +
                          (uint)*(byte *)((uVar6 - 4) % 0x14 + param_1 + 0x99)) + 2.5) / 5.0;
    uVar12 = (uint)(0.0 < fVar15) * (int)fVar15 & 0xff;
    uVar11 = (uint)(0.0 < fVar14) * (int)fVar14 & 0xff;
  }
  fVar15 = (float)(longlong)(int)uVar9 * 0.9;
  uVar8 = (uint)(0.0 < fVar15) * (int)fVar15 & 0xff;
  uVar6 = uVar6 + 1;
  bVar13 = uVar8 < param_2;
  if (bVar13) {
    uVar8 = *(ushort *)(param_1 + 0x56) + 1;
  }
  if (bVar13) {
    *(short *)(param_1 + 0x56) = (short)uVar8;
  }
  uVar8 = uVar9;
  if (param_2 <= uVar9) {
    uVar8 = param_2;
  }
  *(uint *)(param_1 + 0x30) = uVar6;
  FUN_0c6bd3cc(uVar17,param_1,uVar8);
  if (uVar7 <= uVar8) {
    bVar2 = *(byte *)(param_1 + 0x8f);
    if (bVar2 == 0) {
LAB_0c6be04a:
      if ((uVar6 < 0x15) ||
         (((((int)(uVar10 - uVar12) < 6 || (uVar10 <= uVar11)) || (uVar10 < 0x83)) ||
          (-1 < (int)((uint)((float)(longlong)(int)uVar10 < fVar16 * 0.8 + 70.0) << 0x1f))))) {
        if ((*(char *)(param_1 + 0x8c) != '\0') || (0x96 < uVar6 - *(int *)(param_1 + 0x90))) {
          *(undefined1 *)(param_1 + 0x8c) = 0;
          *(undefined1 *)(param_1 + 0x8f) = 0;
          *(undefined4 *)(param_1 + 0x90) = 0;
        }
        *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) + (float)(longlong)(int)uVar8;
        *(char *)(param_1 + 0x34) = *(char *)(param_1 + 0x34) + '\x01';
        *(uint *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + uVar8;
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
        goto LAB_0c6be08e;
      }
    }
    else {
      uVar4 = FUN_0c67ddfc(fVar16 * 0.4);
      FUN_0c685308(uVar4);
      uVar18 = FUN_0c67ddd8(bVar2 - uVar8);
      iVar5 = FUN_0c67e3b8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),extraout_s0,extraout_s1);
      if ((iVar5 == 0) || (0xb4 < uVar6 - *(int *)(param_1 + 0x90))) goto LAB_0c6be04a;
    }
    *(undefined1 *)(param_1 + 0x8c) = 1;
  }
LAB_0c6be08e:
  if ((uVar6 * -0x33333333 < 0x33333334) && (*(byte *)(param_1 + 0x34) != 0)) {
    fVar15 = *(float *)(param_1 + 0x38) / (float)*(byte *)(param_1 + 0x34);
    fVar14 = (float)*(byte *)(param_1 + 0x8d);
    if ((fVar14 != fVar15 && fVar14 < fVar15 == (NAN(fVar14) || NAN(fVar15))) &&
       (fVar15 != 0.0 && fVar15 < 0.0 == NAN(fVar15))) {
      *(char *)(param_1 + 0x8d) = (0.0 < fVar15) * (char)(int)fVar15;
    }
    if ((int)((uint)((float)*(byte *)(param_1 + 0x8e) < fVar15) << 0x1f) < 0) {
      *(char *)(param_1 + 0x8e) = (0.0 < fVar15) * (char)(int)fVar15;
    }
    if ((float)*(byte *)(param_1 + 0x8f) <= fVar15) {
      uVar3 = FUN_0c6bcd64(fVar15);
      *(uint *)(param_1 + 0x90) = uVar6;
      *(undefined1 *)(param_1 + 0x8f) = uVar3;
      fVar15 = extraout_s14;
    }
    if ((*(char *)(param_1 + 0x8c) == '\0') && ((float)(longlong)(int)uVar7 <= fVar15)) {
      iVar5 = *(int *)(param_1 + 0x44) + 5;
      *(int *)(param_1 + 0x44) = iVar5;
      uVar4 = FUN_0c67ddfc(((fVar15 - 70.0) * 100.0) / fVar16);
      uVar18 = FUN_0c685550(uVar4);
      uVar3 = FUN_0c67e45c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
      fVar15 = (float)FUN_0c6bcd88(uVar3,iVar5,5);
      uVar4 = FUN_0c67ddfc(fVar15 * 1000.0);
      uVar18 = FUN_0c685550(uVar4);
      _fusion_center_update_image((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0x408f4000);
      fVar15 = (float)FUN_0c67e49c();
      *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) + fVar15;
      *(float *)(param_1 + 0x3c) = fVar15;
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined1 *)(param_1 + 0x34) = 0;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    fVar15 = (float)FUN_0c6bd06c(*(undefined4 *)(param_1 + 0x40),param_1);
    fVar16 = fVar15 * 10.0 + 0.5;
    *(float *)(param_1 + 0x1c) = fVar15;
    *(float *)(param_1 + 0xd0) = (float)((uint)(0.0 < fVar16) * (int)fVar16 & 0xff) / 10.0;
  }
  uVar17 = FUN_0c6bd7f0(uVar17,param_1 + 0x99,param_1,uVar10,uVar11,uVar12);
  *(undefined4 *)(param_1 + 0x20) = uVar17;
  uVar7 = *(ushort *)(param_1 + 0x78) - 4 & 0xffff;
  if (uVar7 < 5) {
    fVar16 = (float)(longlong)(int)uVar9 * 0.25;
    fVar15 = *(float *)(param_1 + 0x7c);
    if (fVar15 < fVar16 == (NAN(fVar15) || NAN(fVar16))) {
      uVar7 = *(uint *)(param_1 + 0x88);
    }
    if (fVar15 < fVar16 == (NAN(fVar15) || NAN(fVar16))) {
      *(uint *)(param_1 + 0x20) = uVar7;
    }
  }
  uVar17 = FUN_0c67ddfc(*(float *)(param_1 + 0x20) * 10.0);
  uVar18 = FUN_0c685550(uVar17);
  _fusion_center_update_image((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0x40240000);
  fVar15 = (float)FUN_0c67e49c();
  uVar1 = *(ushort *)(param_1 + 0x56);
  fVar16 = 1.0;
  if (uVar1 < 0x3e9) {
    if (600 < uVar1) {
      if (-1 < (int)((uint)(fVar15 < 0.5) << 0x1f)) {
        if ((int)((uint)(fVar15 < 1.0) << 0x1f) < 0) {
          fVar16 = 0.8;
        }
        else {
          if (-1 < (int)((uint)(fVar15 < 1.5) << 0x1f)) {
            fVar16 = 2.0;
            goto LAB_0c6be38e;
          }
LAB_0c6be476:
          fVar16 = 0.4;
        }
      }
      goto LAB_0c6be434;
    }
    if (uVar1 < 0x12d) {
      if ((0x78 < uVar1) && (*(float *)(param_1 + 0x1c) < 2.2 == NAN(*(float *)(param_1 + 0x1c)))) {
        if ((int)((uint)(fVar15 < 0.5) << 0x1f) < 0) {
LAB_0c6be398:
          fVar16 = 0.3;
        }
        else {
          if (-1 < (int)((uint)(fVar15 < 1.0) << 0x1f)) goto LAB_0c6be2a6;
          fVar16 = 0.2;
        }
        goto LAB_0c6be434;
      }
    }
    else {
      if ((int)((uint)(fVar15 < 0.5) << 0x1f) < 0) {
        fVar16 = 0.7;
        goto LAB_0c6be434;
      }
      if ((int)((uint)(fVar15 < 1.0) << 0x1f) < 0) goto LAB_0c6be476;
      fVar16 = 1.5;
LAB_0c6be38e:
      if ((int)((uint)(fVar15 < fVar16) << 0x1f) < 0) goto LAB_0c6be398;
    }
  }
  else {
    fVar16 = 0.5;
    if ((int)((uint)(fVar15 < 0.5) << 0x1f) < 0) {
      fVar16 = 1.1;
    }
    else if ((int)((uint)(fVar15 < 1.0) << 0x1f) < 0) {
      fVar16 = 0.9;
    }
    else if (2.0 < fVar15) goto LAB_0c6be2a6;
LAB_0c6be434:
    fVar14 = *(float *)(param_1 + 0x1c) * 0.7;
    if ((int)((uint)(fVar15 + fVar16 < fVar14) << 0x1f) < 0) {
      fVar14 = fVar15 + fVar16;
    }
    *(float *)(param_1 + 0x20) = fVar14;
  }
LAB_0c6be2a6:
  uVar7 = (uint)*(byte *)(param_1 + 0x34);
  if (((int)((uint)((float)*(byte *)(param_1 + 0x11) * 0.75 <
                   *(float *)(param_1 + 0x38) / (float)(longlong)(int)uVar7) << 0x1f) < 0) &&
     (0x1c20 < uVar6)) {
    uVar7 = 0x5460;
    if (uVar6 < 0x5461) {
      if (uVar6 < 0x3841) {
        if ((int)((uint)(fVar15 < 1.0) << 0x1f) < 0) {
          fVar15 = 0.8;
          goto LAB_0c6be302;
        }
      }
      else if ((int)((uint)(fVar15 < 1.5) << 0x1f) < 0) {
        fVar15 = *(float *)(param_1 + 0x20) + 1.0;
        goto LAB_0c6be494;
      }
    }
    else if ((int)((uint)(fVar15 < 2.0) << 0x1f) < 0) {
      fVar15 = 1.5;
LAB_0c6be302:
      fVar15 = *(float *)(param_1 + 0x20) + fVar15;
LAB_0c6be494:
      *(float *)(param_1 + 0x20) = fVar15;
    }
  }
  fVar15 = *(float *)(param_1 + 0x20);
  if ((fVar15 != 1.0 && fVar15 < 1.0 == NAN(fVar15)) &&
     (fVar15 = *(float *)(param_1 + 0xd0), (int)((uint)(fVar15 < 0.8) << 0x1f) < 0)) {
    uVar7 = *(uint *)(param_1 + 8);
    if (uVar7 < 0x78) {
      fVar15 = fVar15 * 0.7;
    }
    if (uVar7 < 0x78) {
      *(float *)(param_1 + 0x20) = fVar15;
    }
  }
  fVar15 = *(float *)(param_1 + 0x20);
  if (fVar15 == 5.0 || fVar15 < 5.0 != NAN(fVar15)) {
    iVar5 = (uint)(fVar15 < 0.0) << 0x1f;
    if (iVar5 < 0) {
      uVar7 = 0;
    }
    if (iVar5 < 0) {
      *(uint *)(param_1 + 0x20) = uVar7;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x20) = 0x40a00000;
  }
  uVar6 = FUN_0c6bcd64(*(float *)(param_1 + 0x20) * 10.0);
  fVar15 = (float)uVar6 / 10.0;
LAB_0c6bddbe:
  *(float *)(param_1 + 0xd4) = fVar15;
  return;
}


