// lv_label @ 0xc3bd7a4  (thumb)

void lv_label(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  int unaff_r4;
  short unaff_r5;
  short sVar6;
  short unaff_r6;
  short sVar7;
  undefined4 *unaff_r7;
  short unaff_r8;
  short unaff_r10;
  short unaff_r11;
  short sVar8;
  char in_ZR;
  int unaff_s16;
  
  if (in_ZR == '\0') {
    if (param_3 != 2) goto LAB_0c3bd7b0;
    if ((int)*(short *)(unaff_r4 + 0x2e) <
        ((int)*(short *)(unaff_r4 + 0x30) + (int)*(short *)(unaff_r4 + 0x32)) / 2)
    goto LAB_0c3bd7a8;
    sVar7 = *(short *)(unaff_r4 + 0x28);
  }
  else {
LAB_0c3bd7a8:
    sVar7 = *(short *)(unaff_r4 + 0x26);
  }
  unaff_r10 = sVar7 + unaff_r10;
LAB_0c3bd7b0:
  func_0x0c1c4020();
  uVar1 = *(ushort *)((int)unaff_r7 + 0x16);
  sVar7 = *(short *)(unaff_r4 + 0x16);
  sVar2 = *(short *)(unaff_r4 + 0x14);
  sVar8 = ((unaff_r6 - (uVar1 >> 6)) - sVar7) - (short)*unaff_r7;
  sVar6 = unaff_r5 + unaff_r11;
  sVar4 = sVar2 + sVar6;
  unaff_r7[7] = 0;
  unaff_r7[8] = 0;
  sVar7 = sVar7 + sVar8;
  *(short *)(unaff_r7 + 9) = sVar4;
  *(ushort *)(unaff_r7 + 10) = sVar4 + ((ushort)((uint)(unaff_r7[5] << 0xb) >> 0x15) - 1);
  *(short *)((int)unaff_r7 + 0x26) = sVar7;
  *(ushort *)((int)unaff_r7 + 0x1a) = uVar1 >> 6;
  *(short *)(unaff_r7 + 6) = ((unaff_r8 - sVar2) - (short)unaff_r7[1]) - sVar6;
  *(ushort *)((int)unaff_r7 + 0x2a) = sVar7 + ((uVar1 >> 5) - 1);
  func_0x0c1c1b86(unaff_r7 + 7,(uint)(unaff_r7[5] << 0xb) >> 0x15,((uint)uVar1 << 0x10) >> 0x15,
                  (int)(short)(unaff_r10 * 10));
  sVar7 = *(short *)(unaff_r7 + 7);
  sVar6 = sVar6 + *(short *)(unaff_r4 + 0x14);
  sVar2 = *(short *)(unaff_r7 + 8);
  sVar3 = *(short *)((int)unaff_r7 + 0x1e);
  sVar8 = sVar8 + *(short *)(unaff_r4 + 0x16);
  sVar4 = *(short *)((int)unaff_r7 + 0x22);
  func_0x0c1c3df4(unaff_r7 + 0x18);
  func_0x0c1bab84();
  unaff_r7[0x19] = unaff_r7[6];
  uVar5 = *(undefined4 *)(unaff_s16 + 0xc);
  *(short *)(unaff_r7 + 0x18) = unaff_r10 * 10;
  *(short *)(unaff_r7 + 0xb) = sVar7 + sVar6;
  *(short *)((int)unaff_r7 + 0x2e) = sVar3 + sVar8;
  *(short *)(unaff_r7 + 0xc) = sVar2 + sVar6;
  *(short *)((int)unaff_r7 + 0x32) = sVar4 + sVar8;
  func_0x0c1d7a44(unaff_r7 + 0xb,uVar5);
  func_0x0c1c6378();
  return;
}


