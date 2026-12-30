// FUN_0c3cf338 @ 0xc3cf338  (thumb)

void FUN_0c3cf338(int param_1)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  int unaff_r4;
  short unaff_r5;
  short sVar6;
  int *unaff_r7;
  short sVar7;
  short unaff_r10;
  short sVar8;
  
  unaff_r7[2] = param_1;
  iVar4 = watch_stress();
  unaff_r7[1] = (int)*(short *)((int)unaff_r7 + 0x1a);
  sVar7 = *(short *)(unaff_r4 + 0x2e);
  unaff_r7[5] = (int)*(short *)(unaff_r4 + 0x2a);
  if ((iVar4 == 1) && (*(char *)(unaff_r4 + 0x2c) == '\0')) {
    sVar7 = (*(short *)(unaff_r4 + 0x28) + -1) - sVar7;
    unaff_r7[5] = (int)(short)((*(short *)(unaff_r4 + 0x28) + -1) - (short)unaff_r7[5]);
  }
  uVar2 = (short)unaff_r7[6] + unaff_r10;
  unaff_r7[4] = 0;
  unaff_r7[3] = (uint)uVar2;
  *unaff_r7 = (int)(short)uVar2;
  for (sVar6 = 0; sVar6 < *(short *)(unaff_r4 + 0x28); sVar6 = sVar6 + 1) {
    if (sVar7 == sVar6) {
      unaff_r7[4] = 1;
    }
    else {
      sVar5 = (short)unaff_r7[2] + (short)unaff_r7[1];
      sVar8 = sVar6 - (short)unaff_r7[4];
      sVar1 = *(short *)(unaff_r4 + 0x26);
      if (*(char *)(unaff_r4 + 0x2c) == '\0') {
        sVar8 = (*(short *)(unaff_r4 + 0x24) + unaff_r5) * sVar8 + (short)unaff_r7[3];
        sVar3 = sVar8;
      }
      else {
        sVar5 = (*(short *)(unaff_r4 + 0x26) + unaff_r5) * sVar8 + sVar5;
        sVar3 = (short)unaff_r7[3];
        sVar8 = (short)*unaff_r7;
      }
      *(short *)(unaff_r7 + 7) = *(short *)(unaff_r4 + 0x24) + sVar3;
      *(short *)((int)unaff_r7 + 0x1a) = sVar5;
      *(short *)((int)unaff_r7 + 0x1e) = sVar5 + sVar1;
      *(short *)(unaff_r7 + 6) = sVar8;
      long_label(unaff_r7 + 8);
      FUN_0c1ba83a();
      inquire_list_num();
    }
  }
  return;
}


