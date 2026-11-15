// get_btn_text @ 0xc3c2db8  (thumb)

void get_btn_text(short param_1)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined8 uVar5;
  
  for (; (int)unaff_r5 < (int)(uint)*(ushort *)(unaff_r4 + 0x98); unaff_r5 = unaff_r5 + 1) {
    iVar4 = *(int *)(unaff_r4 + 0x94);
    *(uint *)(unaff_r7 + 4) = unaff_r5 * 0x14;
    iVar4 = func_0x0c472324(*(undefined4 *)(iVar4 + unaff_r5 * 0x14 + 8));
    sVar2 = func_0x0c472330(*(undefined4 *)(*(int *)(unaff_r4 + 0x94) + *(int *)(unaff_r7 + 4) + 8))
    ;
    if ((iVar4 <= unaff_r6) && (unaff_r6 <= (short)(sVar2 + (short)iVar4 + param_1))) break;
  }
  if (unaff_r5 == *(ushort *)(unaff_r4 + 0x98)) {
    if (unaff_r8 == 0) {
      unaff_r5 = unaff_r5 - 1;
      if (unaff_r5 == 0xffffffff) {
        return;
      }
      goto LAB_0c3c2d92;
    }
LAB_0c3c2e06:
    unaff_r5 = 0;
  }
  else {
    sVar2 = FUN_0c3bc63c(*(int *)(unaff_r4 + 0x94) + unaff_r5 * 0x14);
    func_0x0c472330(*(undefined4 *)(*(int *)(unaff_r4 + 0x94) + unaff_r5 * 0x14 + 8));
    uVar5 = func_0x0c486004();
    func_0x0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x9999999a,0x3fd99999);
    sVar3 = func_0x0c486638();
    if (unaff_r8 == 0) {
      if ((int)(*(ushort *)(unaff_r4 + 0x98) - 1) <= (int)unaff_r5) goto LAB_0c3c2d92;
      if ((short)(sVar3 + sVar2) < unaff_r6) {
        unaff_r5 = unaff_r5 + 1;
        goto LAB_0c3c2eee;
      }
      if (unaff_r5 == 0) goto LAB_0c3c2e06;
LAB_0c3c2ef8:
      if (-1 < *(int *)(unaff_r4 + 0x1c) << 0x13) goto LAB_0c3c2efe;
    }
    else {
      if (unaff_r5 == 0) goto LAB_0c3c2e06;
      if ((short)(sVar2 - sVar3) <= unaff_r6) goto LAB_0c3c2eee;
      unaff_r5 = unaff_r5 - 1;
LAB_0c3c2d92:
      if (unaff_r5 == 0) goto LAB_0c3c2e06;
LAB_0c3c2eee:
      if (*(ushort *)(unaff_r4 + 0x98) - 1 != unaff_r5) goto LAB_0c3c2ef8;
    }
  }
  if (*(char *)(unaff_r4 + 0xc6) == '\0') {
    sVar2 = *(short *)(unaff_r4 + 0xa4);
  }
  else {
    sVar2 = *(short *)(unaff_r4 + 0xa2);
  }
  *(undefined2 *)(unaff_r4 + 0xb6) = 0x80;
  *(char *)(unaff_r4 + 0xb5) = (char)unaff_r5;
  *(undefined2 *)(unaff_r4 + 0xc4) = 0;
  iVar4 = *(int *)(unaff_r5 * 0x14 + *(int *)(unaff_r4 + 0x94) + 8);
  uVar1 = *(ushort *)(iVar4 + 0x16);
  iVar4 = (*(ushort *)(iVar4 + 0x1a) + 1) - (uint)uVar1;
  iVar4 = (int)(short)((uVar1 - *(short *)(unaff_r4 + 0x16)) +
                      (short)((int)(short)iVar4 - (iVar4 * 0x10000 >> 0x1f) >> 1));
  if (sVar2 != iVar4) {
    *(byte *)(unaff_r4 + 199) = *(byte *)(unaff_r4 + 199) | 8;
    func_0x0c1d9218(unaff_r7 + 0xc);
    *(undefined **)(unaff_r7 + 0x10) = &UNK_0c44229d;
    *(int *)(unaff_r7 + 0x2c) = iVar4;
    *(int *)(unaff_r7 + 0x30) = iVar4;
    *(undefined4 *)(unaff_r7 + 0x18) = 0xc442d59;
    *(undefined4 *)(unaff_r7 + 0x38) = 700;
    *(undefined2 *)(unaff_r7 + 0x4c) = 1;
    *(int *)(unaff_r7 + 0xc) = unaff_r4;
    *(int *)(unaff_r7 + 0x34) = (int)sVar2;
    *(undefined4 *)(unaff_r7 + 0x44) = 0;
    *(undefined **)(unaff_r7 + 0x28) = &UNK_0c25831f;
    func_0x0c1dbb58(unaff_r7 + 0xc);
    return;
  }
LAB_0c3c2efe:
  cut_text();
  return;
}


