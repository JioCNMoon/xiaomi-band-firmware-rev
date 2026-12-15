// FUN_0c5ff04e @ 0xc5ff04e  (thumb)

void FUN_0c5ff04e(void)

{
  uint uVar1;
  int *unaff_r4;
  int unaff_r6;
  int iVar2;
  int *unaff_r7;
  int unaff_r8;
  int iVar3;
  float in_s10;
  float in_s11;
  float in_s12;
  float in_s13;
  float fVar4;
  float in_s14;
  float in_s15;
  float fVar5;
  float fVar6;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar7;
  
  *unaff_r7 = (int)in_s13;
  unaff_r7[1] = (int)(in_s14 - in_s11);
  unaff_r7[2] = (int)(in_s12 - in_s10);
  unaff_r7[3] = (int)(in_s15 - in_s10);
  func_0x0c595bc0(unaff_r7 + 4);
  unaff_r7[0xb] = unaff_r8;
  unaff_r7[0xf] = 0;
  uVar1 = (uint)(unaff_r6 << 8) / 0xd4;
  unaff_r7[0x10] = uVar1;
  unaff_r7[0x11] = uVar1;
  unaff_r7[0x14] = 9;
  unaff_r7[0x15] = 9;
  func_0x0c596a08();
  iVar3 = unaff_r4[7];
  fVar6 = (float)unaff_d8;
  fVar7 = (float)((ulonglong)unaff_d9 >> 0x20);
  if (iVar3 != 0) {
    fVar5 = (fVar6 - (float)((ulonglong)unaff_d8 >> 0x20)) - fVar6;
    fVar4 = fVar6 + (fVar5 - fVar7) * 0.70710677;
    fVar5 = fVar6 + (fVar5 + fVar7) * 0.70710677;
    iVar2 = *unaff_r4;
    *unaff_r7 = (int)(fVar4 - 9.0);
    unaff_r7[1] = (int)(fVar5 - 9.0);
    unaff_r7[2] = (int)((fVar4 + 9.0) - 1.0);
    unaff_r7[3] = (int)((fVar5 + 9.0) - 1.0);
    func_0x0c595bc0(unaff_r7 + 4);
    unaff_r7[0xb] = iVar3;
    unaff_r7[0xf] = 0;
    uVar1 = (uint)(iVar2 << 8) / 0xd4;
    unaff_r7[0x10] = uVar1;
    unaff_r7[0x11] = uVar1;
    unaff_r7[0x14] = 9;
    unaff_r7[0x15] = 9;
    func_0x0c596a08();
  }
  iVar3 = unaff_r4[8];
  if (iVar3 != 0) {
    fVar4 = (fVar6 - (float)unaff_d9) - fVar6;
    fVar5 = fVar6 + (fVar4 + fVar7) * 0.70710677;
    fVar6 = fVar6 + (fVar4 - fVar7) * 0.70710677;
    iVar2 = *unaff_r4;
    unaff_r7[1] = (int)(fVar5 - 9.0);
    *unaff_r7 = (int)(fVar6 - 9.0);
    unaff_r7[3] = (int)((fVar5 + 9.0) - 1.0);
    unaff_r7[2] = (int)((fVar6 + 9.0) - 1.0);
    func_0x0c595bc0(unaff_r7 + 4);
    unaff_r7[0x14] = 9;
    unaff_r7[0x15] = 9;
    uVar1 = (uint)(iVar2 << 8) / 0xd4;
    unaff_r7[0xf] = 0;
    unaff_r7[0x10] = uVar1;
    unaff_r7[0xb] = iVar3;
    unaff_r7[0x11] = uVar1;
    func_0x0c596a08();
  }
  return;
}


