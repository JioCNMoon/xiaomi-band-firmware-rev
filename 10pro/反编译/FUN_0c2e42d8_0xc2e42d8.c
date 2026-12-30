// FUN_0c2e42d8 @ 0xc2e42d8  (thumb)

void FUN_0c2e42d8(float param_1,int param_2,undefined4 param_3,undefined1 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint uVar3;
  int unaff_r10;
  float fVar4;
  float fVar5;
  float in_s13;
  float in_s15;
  undefined4 uVar6;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  
  *(float *)(unaff_r7 + 0x14) = in_s15 + param_1;
  *(undefined1 *)(unaff_r7 + 0xf) = param_4;
  fVar4 = (float)((ulonglong)unaff_d10 >> 0x20);
  if (!NAN(fVar4)) {
    unaff_r8 = LZCOUNT(unaff_r8 - 1);
  }
  if (NAN(fVar4)) {
    uVar3 = 0;
  }
  else {
    uVar3 = unaff_r8 >> 5;
  }
  uVar1 = *(uint *)(unaff_r4 + 0x18) << 0x10;
  if ((*(uint *)(unaff_r4 + 0x18) & 0xe000) == 0) {
    uVar1 = param_2 << 0x13;
  }
  if (uVar1 >> 0x1d != 4) goto LAB_0c2e4314;
  fVar5 = (float)unaff_d10;
  if (*(char *)(unaff_r7 + 0xe) == '\x01') {
    if (((NAN(fVar5)) || (*(char *)(unaff_r7 + 0xf) == '\x01')) || (1 < unaff_r6))
    goto LAB_0c2e4314;
    iVar2 = *(int *)(unaff_r7 + 4);
  }
  else {
    if (1 < unaff_r6) {
      if ((unaff_r10 == 0) && (uVar3 != 0)) {
        *(float *)(unaff_r7 + 0x10) = fVar4;
        *(undefined1 *)(unaff_r7 + 0xe) = 1;
        if (!NAN(in_s13)) {
          fVar4 = fVar4 - (float)unaff_d9;
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar4);
          *(undefined1 *)(unaff_r7 + 0xf) = 1;
          *(float *)(unaff_r7 + 0x14) = fVar4 / in_s13;
        }
      }
      goto LAB_0c2e4314;
    }
    if ((NAN(fVar5)) || (iVar2 = *(int *)(unaff_r7 + 4), *(char *)(unaff_r7 + 0xf) == '\x01'))
    goto LAB_0c2e4314;
  }
  if ((param_5 == 0) && (iVar2 == 1)) {
    *(float *)(unaff_r7 + 0x14) = fVar5;
    *(undefined1 *)(unaff_r7 + 0xf) = 1;
    if (!NAN(in_s13)) {
      *(undefined1 *)(unaff_r7 + 0xe) = 1;
      *(float *)(unaff_r7 + 0x10) = (fVar5 - param_1) * in_s13;
    }
  }
LAB_0c2e4314:
  FUN_0c2dfac0();
  FUN_0c2dfac0((int)((ulonglong)unaff_d9 >> 0x20));
  FUN_0c2e33c4(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  uVar6 = *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2ccfe488) * 4 + 0x1d8);
  fVar4 = (float)FUN_0c2dea60();
  fVar5 = (float)FUN_0c2debe0();
  FUN_0c2dc5a0(uVar6,fVar4 + fVar5);
  FUN_0c2ddc74();
  FUN_0c2ddc98();
  return;
}


