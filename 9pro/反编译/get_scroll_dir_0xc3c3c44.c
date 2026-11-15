// get_scroll_dir @ 0xc3c3c44  (thumb)

void get_scroll_dir(int param_1)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  int iVar8;
  int unaff_r5;
  int unaff_r6;
  int iVar9;
  short *unaff_r7;
  
  sVar2 = func_0x0c1c076c();
  iVar9 = param_1 * unaff_r6 * 0x100 >> 0x10;
  if ((int)((uint)*(byte *)(unaff_r5 + 0x88) << 0x1c) < 0) {
    uVar7 = *(byte *)(unaff_r5 + 0x88) & 7;
    if (uVar7 == 1) {
      sVar3 = func_0x0c1ba6ac();
      sVar4 = func_0x0c1ba2b8();
      sVar3 = (*(short *)(unaff_r5 + 0x14) - sVar2) + sVar4 + sVar3;
      sVar2 = func_0x0c1ba780();
      sVar4 = func_0x0c1ba64c();
      func_0x0c1ba580();
      sVar2 = sVar2 + sVar4;
      uVar1 = *(ushort *)(unaff_r5 + 0x82);
      unaff_r7[1] = unaff_r7[1] - sVar2;
      iVar6 = uVar1 - 1;
      unaff_r7[3] = unaff_r7[3] + sVar2;
      if (unaff_r4 < iVar6) {
        *unaff_r7 = (short)((iVar9 * unaff_r4) / iVar6) + (sVar3 - sVar2);
        unaff_r7[2] = (short)((iVar9 * unaff_r4 + iVar9) / iVar6) + sVar2 + sVar3;
        func_0x0c1bb34e();
      }
      if (unaff_r4 == 0) goto LAB_0c3c3c5a;
      iVar8 = iVar9 * (unaff_r4 + -1);
      iVar6 = *(ushort *)(unaff_r5 + 0x82) - 1;
      *unaff_r7 = (short)(iVar8 / iVar6) + (sVar3 - sVar2);
      unaff_r7[2] = sVar3 + sVar2 + (short)((iVar8 + iVar9) / iVar6);
    }
    else {
      if (uVar7 != 2) {
        func_0x0c1bb38a();
        goto LAB_0c3c3c5a;
      }
      iVar6 = func_0x0c1c96b0();
      iVar6 = (uint)*(ushort *)(unaff_r5 + 0x84) * iVar6;
      uVar1 = *(ushort *)(unaff_r5 + 0x82);
      sVar3 = *(short *)(unaff_r5 + 0x14);
      sVar5 = func_0x0c1ba2b8();
      sVar4 = (short)((iVar9 + (iVar6 >> 8)) / (int)(uint)uVar1);
      sVar2 = (short)unaff_r4 * sVar4 + ((sVar5 + sVar3) - sVar2);
      func_0x0c1ba580();
      unaff_r7[2] = sVar4 + sVar2;
      *unaff_r7 = sVar2 - (short)((uint)iVar6 >> 8);
    }
    func_0x0c1bb34e();
  }
LAB_0c3c3c5a:
  FUN_0c3be500();
  return;
}


