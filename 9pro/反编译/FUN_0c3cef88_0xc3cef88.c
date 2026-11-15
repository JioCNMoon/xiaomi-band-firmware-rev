//  @ 0xc3cef88  (thumb)

void FUN_0c3cef88(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int unaff_r4;
  short sVar11;
  int unaff_r5;
  int iVar12;
  short unaff_r6;
  short sVar13;
  int unaff_r7;
  short *unaff_r8;
  short *psVar14;
  short *unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  
  iVar12 = ((int)(short)(param_2 / param_4) - (int)unaff_r6) * unaff_r5;
  if (iVar12 < 0) {
    iVar12 = iVar12 + 0xff;
  }
  sVar13 = unaff_r6 + (short)((uint)iVar12 >> 8);
  if (*(int *)(unaff_r4 + 0x48) == -1) {
    sVar11 = (short)((param_3 * (*(int *)(unaff_r4 + 0x24) - param_1)) / param_4);
  }
  else {
    sVar11 = (short)((param_3 * (*(int *)(unaff_r4 + 0x40) - param_1)) / param_4);
    iVar12 = ((int)(short)((param_3 * (*(int *)(unaff_r4 + 0x44) - param_1)) / param_4) -
             (int)sVar11) * *(int *)(unaff_r4 + 0x48);
    if (iVar12 < 0) {
      iVar12 = iVar12 + 0xff;
    }
    sVar11 = sVar11 + (short)((uint)iVar12 >> 8);
  }
  *(int *)(unaff_r7 + 4) = param_3;
  *(int *)(unaff_r7 + 8) = param_4;
  iVar12 = func_0x0c1baf34();
  iVar7 = *(int *)(unaff_r7 + 4);
  iVar10 = *(int *)(unaff_r7 + 8);
  psVar14 = unaff_r8;
  if (iVar12 == 1) {
    sVar11 = -sVar11;
    sVar13 = -sVar13;
    psVar14 = unaff_r9;
    unaff_r9 = unaff_r8;
  }
  if (*(int *)(unaff_r7 + 0x2c) < unaff_r11) {
    *unaff_r9 = (*psVar14 - sVar11) + 1;
    *psVar14 = *psVar14 - sVar13;
  }
  else {
    *psVar14 = sVar11 + *unaff_r9;
    *unaff_r9 = *unaff_r9 + sVar13;
  }
  if (*(int *)(unaff_r7 + 0x28) == 0) {
    iVar12 = (**(code **)(unaff_r7 + 0x1c))();
    if (iVar12 < 2) {
      func_0x0c1bf0b8(unaff_r7 + 0xa8);
      *(undefined4 *)(unaff_r7 + 0xdc) = 0x20000;
      *(undefined4 *)(unaff_r7 + 0xac) = 0x2c7513e4;
      *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x28);
      *(undefined4 *)(unaff_r7 + 0xb4) = unaff_r10;
      func_0x0c1c0ad4();
      goto LAB_0c3cef48;
    }
  }
  else {
    sVar13 = *psVar14;
    sVar11 = *unaff_r9;
    sVar4 = (short)((-*(int *)(unaff_r4 + 0x28) * iVar7) / iVar10);
    if (*(int *)(unaff_r7 + 0x2c) < unaff_r11) {
      sVar13 = (1 - sVar4) + sVar13;
      if (sVar13 < sVar11) {
        *psVar14 = sVar13;
      }
      else {
        *psVar14 = sVar11;
        *unaff_r9 = sVar13;
      }
      sVar13 = *unaff_r9;
      if (*psVar14 < sVar13) {
        *unaff_r9 = *psVar14;
        *psVar14 = sVar13;
      }
    }
    else {
      sVar4 = sVar4 + sVar11;
      if (sVar4 < sVar13) {
        *unaff_r9 = sVar4;
      }
      else {
        *unaff_r9 = sVar13;
        *psVar14 = sVar4;
      }
    }
  }
  func_0x0c1ba580(unaff_r7 + 0x38);
  func_0x0c1c3e7c(unaff_r7 + 0xa8);
  func_0x0c1ba83a();
  func_0x0c1bf0b8(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r7 + 0x94) = 0x20000;
  *(undefined4 *)(unaff_r7 + 100) = 0x2c7513e4;
  *(undefined4 *)(unaff_r7 + 0x6c) = unaff_r10;
  *(int *)(unaff_r7 + 0x70) = unaff_r7 + 0xa8;
  *(undefined4 *)(unaff_r7 + 0x68) = 0;
  func_0x0c1c0ad4();
  func_0x0c1ba6ba();
  iVar12 = *(int *)(unaff_r7 + 0x18);
  if (*(int *)(unaff_r7 + 0x14) <= *(int *)(unaff_r7 + 0x18)) {
    iVar12 = *(int *)(unaff_r7 + 0x14);
  }
  iVar7 = iVar12 >> 1;
  if ((int)*(short *)(unaff_r7 + 0xa8) <= iVar12 >> 1) {
    iVar7 = (int)*(short *)(unaff_r7 + 0xa8);
  }
  uVar8 = *(uint *)(unaff_r7 + 0x2c);
  uVar9 = uVar8;
  if (unaff_r11 <= (int)uVar8) {
    uVar9 = (uint)*(ushort *)(unaff_r4 + 0x38);
  }
  sVar13 = (short)uVar9;
  if ((int)uVar8 < unaff_r11) {
    sVar13 = *(short *)(unaff_r4 + 0x3a);
    sVar11 = *(short *)(unaff_r4 + 0x36);
  }
  else {
    sVar11 = *(short *)(unaff_r4 + 0x34);
  }
  iVar12 = (int)(short)((sVar13 + 1) - sVar11);
  if (iVar12 != iVar7 * 2 && iVar12 + iVar7 * -2 < 0 == SBORROW4(iVar12,iVar7 * 2)) {
    uVar1 = *(undefined1 *)(unaff_r7 + 0xab);
    uVar2 = *(undefined1 *)(unaff_r7 + 0xd0);
    uVar3 = *(undefined1 *)(unaff_r7 + 0xda);
    *(undefined1 *)(unaff_r7 + 0xab) = 0;
    *(undefined1 *)(unaff_r7 + 0xd0) = 0;
    *(undefined1 *)(unaff_r7 + 0xda) = 0;
    func_0x0c1c1a90();
    *(undefined1 *)(unaff_r7 + 0xab) = uVar1;
    *(undefined1 *)(unaff_r7 + 0xd0) = uVar2;
    *(undefined1 *)(unaff_r7 + 0xda) = uVar3;
  }
  uVar1 = *(undefined1 *)(unaff_r7 + 0xda);
  *(undefined1 *)(unaff_r7 + 0xf4) = 0;
  *(undefined1 *)(unaff_r7 + 0xda) = 0;
  func_0x0c1ba580(unaff_r7 + 0x30,unaff_r7 + 0x40);
  sVar13 = (short)*(undefined4 *)(unaff_r7 + 0x10) + *(short *)(unaff_r7 + 0x30);
  sVar11 = (short)*(undefined4 *)(unaff_r7 + 0xc) + *(short *)(unaff_r7 + 0x32);
  sVar4 = *(short *)(unaff_r7 + 0x34) - (short)*(undefined4 *)(unaff_r7 + 0x24);
  sVar5 = *(short *)(unaff_r7 + 0x36) - (short)*(undefined4 *)(unaff_r7 + 0x20);
  *(short *)(unaff_r7 + 0x30) = sVar13;
  *(short *)(unaff_r7 + 0x32) = sVar11;
  *(short *)(unaff_r7 + 0x34) = sVar4;
  *(short *)(unaff_r7 + 0x36) = sVar5;
  if (*(int *)(unaff_r7 + 0x2c) < unaff_r11) {
    if ((short)((sVar4 + 1) - sVar13) < 4) {
      sVar13 = *(short *)(unaff_r4 + 0x14) + (short)(*(int *)(unaff_r7 + 0x2c) / 2);
      *(short *)(unaff_r7 + 0x30) = sVar13 + -2;
      *(short *)(unaff_r7 + 0x34) = sVar13 + 2;
    }
  }
  else if ((short)((sVar5 + 1) - sVar11) < 4) {
    sVar13 = *(short *)(unaff_r4 + 0x16) + (short)(unaff_r11 / 2);
    *(short *)(unaff_r7 + 0x32) = sVar13 + -2;
    *(short *)(unaff_r7 + 0x36) = sVar13 + 2;
  }
  func_0x0c1c4b88(unaff_r7 + 0x48);
  uVar6 = func_0x0c1c191c(unaff_r7 + 0x48,0);
  func_0x0c1c1a90();
  *(undefined1 *)(unaff_r7 + 0xab) = 0;
  *(undefined1 *)(unaff_r7 + 0xd0) = 0;
  *(undefined1 *)(unaff_r7 + 0xf4) = 0;
  *(undefined1 *)(unaff_r7 + 0xda) = uVar1;
  func_0x0c1c1a90();
  func_0x0c1c1a0c(unaff_r7 + 0x48);
  func_0x0c1c19b0(uVar6);
LAB_0c3cef48:
  func_0x0c1c0ad4();
  return;
}


