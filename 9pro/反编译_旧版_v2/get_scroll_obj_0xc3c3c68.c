// get_scroll_obj @ 0xc3c3c68  (thumb)

void get_scroll_obj(void)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint in_r3;
  int unaff_r4;
  int iVar6;
  int unaff_r5;
  int unaff_r6;
  short *unaff_r7;
  short unaff_r9;
  
  if ((in_r3 & 7) == 1) {
    sVar2 = func_0x0c1ba6ac();
    sVar3 = func_0x0c1ba2b8();
    sVar2 = (*(short *)(unaff_r5 + 0x14) - unaff_r9) + sVar3 + sVar2;
    sVar3 = func_0x0c1ba780();
    sVar4 = func_0x0c1ba64c();
    func_0x0c1ba580();
    sVar3 = sVar3 + sVar4;
    uVar1 = *(ushort *)(unaff_r5 + 0x82);
    unaff_r7[1] = unaff_r7[1] - sVar3;
    iVar5 = uVar1 - 1;
    unaff_r7[3] = unaff_r7[3] + sVar3;
    if (unaff_r4 < iVar5) {
      *unaff_r7 = (short)((unaff_r6 * unaff_r4) / iVar5) + (sVar2 - sVar3);
      unaff_r7[2] = (short)((unaff_r6 * unaff_r4 + unaff_r6) / iVar5) + sVar3 + sVar2;
      func_0x0c1bb34e();
    }
    if (unaff_r4 == 0) goto LAB_0c3c3c5a;
    iVar6 = unaff_r6 * (unaff_r4 + -1);
    iVar5 = *(ushort *)(unaff_r5 + 0x82) - 1;
    *unaff_r7 = (short)(iVar6 / iVar5) + (sVar2 - sVar3);
    unaff_r7[2] = sVar2 + sVar3 + (short)((iVar6 + unaff_r6) / iVar5);
  }
  else {
    if ((in_r3 & 7) != 2) {
      func_0x0c1bb38a();
      goto LAB_0c3c3c5a;
    }
    iVar5 = func_0x0c1c96b0();
    iVar5 = (uint)*(ushort *)(unaff_r5 + 0x84) * iVar5;
    uVar1 = *(ushort *)(unaff_r5 + 0x82);
    sVar2 = *(short *)(unaff_r5 + 0x14);
    sVar4 = func_0x0c1ba2b8();
    sVar3 = (short)((unaff_r6 + (iVar5 >> 8)) / (int)(uint)uVar1);
    sVar2 = (short)unaff_r4 * sVar3 + ((sVar4 + sVar2) - unaff_r9);
    func_0x0c1ba580();
    unaff_r7[2] = sVar3 + sVar2;
    *unaff_r7 = sVar2 - (short)((uint)iVar5 >> 8);
  }
  func_0x0c1bb34e();
LAB_0c3c3c5a:
  FUN_0c3be500();
  return;
}


