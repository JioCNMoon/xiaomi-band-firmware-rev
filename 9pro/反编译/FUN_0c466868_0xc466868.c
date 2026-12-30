// FUN_0c466868 @ 0xc466868  (thumb)

void FUN_0c466868(int param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint unaff_r4;
  float *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  uint in_r12;
  float in_s7;
  float in_s8;
  float in_s10;
  float in_s11;
  float in_s14;
  float in_s15;
  
  if (in_s15 < in_s10 + in_s14 == (NAN(in_s15) || NAN(in_s10 + in_s14))) {
    if (unaff_r4 != 0) {
LAB_0c466896:
      *(char *)(param_1 + 0x874) = *(char *)(param_1 + 0x874) + '\x01';
    }
LAB_0c4668a2:
    if (((2 < *(byte *)(param_1 + 0x874)) || (unaff_r4 == 0)) || (param_2 == 0)) {
      *(uint *)(param_1 + 0x81c) = unaff_r4;
      *(char *)(param_1 + 0x818) = (char)in_r12;
      for (bVar3 = 0; in_r12 != bVar3; bVar3 = bVar3 + 1) {
        *unaff_r5 = (float)*(uint *)(param_4 + 4);
        pfVar1 = (float *)(param_4 + 0xe0);
        param_4 = param_4 + 4;
        unaff_r5[10] = *pfVar1;
        unaff_r5 = unaff_r5 + 1;
      }
      *(undefined1 *)(param_1 + 0x874) = 0;
    }
  }
  else {
    if ((param_2 + 0x1eU < unaff_r4) &&
       (in_s10 < in_s15 + 200.0 == (NAN(in_s10) || NAN(in_s15 + 200.0)))) {
      if ((unaff_r4 != 0) && (param_2 != 0)) goto LAB_0c466896;
      goto LAB_0c4668a2;
    }
    *(int *)(param_1 + 0x81c) = param_2;
    *(undefined1 *)(param_1 + 0x874) = 0;
  }
  *(undefined4 *)(param_1 + 0x8d0) = *(undefined4 *)(param_1 + 0x8e8);
  *(undefined4 *)(param_1 + 0x8d4) = *(undefined4 *)(param_1 + 0x8ec);
  *(float *)(param_1 + 0x870) = in_s8 + in_s11 + in_s7;
  *(undefined1 *)(unaff_r8 * 0x13c + param_1 + 0x42a) = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    *(uint *)(param_1 + 0x14) = unaff_r6;
  }
  if (*(uint *)(param_1 + 0x14) < unaff_r6) {
    uVar6 = unaff_r6 - *(uint *)(param_1 + 0x14);
  }
  else {
    uVar6 = 0;
  }
  if (param_3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = param_3 * 2 - (uint)*(byte *)(param_1 + 0xc) & 0xff;
  }
  iVar5 = unaff_r7 * (param_3 + 2);
  cVar2 = (char)uVar4;
  if (iVar5 + (unaff_r7 >> 1) < uVar6) {
    bVar3 = cVar2 + 6;
  }
  else if ((iVar5 - unaff_r7) + (unaff_r7 >> 1) < uVar6) {
    bVar3 = cVar2 + 4;
  }
  else {
    if (uVar6 <= unaff_r7 * param_3 + (unaff_r7 >> 1)) goto LAB_0c466738;
    bVar3 = cVar2 + 2;
  }
  uVar4 = (uint)bVar3;
LAB_0c466738:
  *(uint *)(param_1 + 0x14) = unaff_r6;
  *(uint *)(param_1 + 0x8d8) = *(int *)(param_1 + 0x8d8) + uVar4;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}


