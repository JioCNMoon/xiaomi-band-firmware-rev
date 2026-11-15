//  @ 0xc468e98  (thumb)

void FUN_0c468e98(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r8;
  int unaff_r9;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(unaff_r9 + 0xbc);
  *(undefined4 *)(unaff_r4 + 0x10) = 0;
  iVar2 = *(int *)(unaff_r5 + 0x10);
  if (*(char *)(unaff_r5 + 0xc) == '\x01') {
    iVar2 = (iVar2 * iVar1 + 0x32) / 100;
  }
  *(int *)(unaff_r4 + 0x14) = iVar2;
  *(undefined **)(unaff_r4 + 4) = &UNK_0c415b2f;
  func_0x0c38edec();
  if ((int)(unaff_r6 << 0x1d) < 0) {
    uVar4 = FPToFixed(*(undefined4 *)(unaff_r5 + 0x14),0x20,0x20,8,0,3);
    uVar3 = FPToFixed(*(undefined4 *)(unaff_r8 + 0x14),0x20,0x20,8,0,3);
    *(undefined4 *)(unaff_r4 + 0x10) = uVar3;
    *(undefined4 *)(unaff_r4 + 0x14) = uVar4;
    *(undefined **)(unaff_r4 + 4) = &UNK_0c415b57;
    func_0x0c38edec();
  }
  if ((unaff_r6 & 0x18) == 0x18) {
    if (((int)((uint)(ABS(*(float *)(unaff_r8 + 0x18) - *(float *)(unaff_r8 + 0x1c)) < 1e-06) <<
              0x1f) < 0) &&
       ((int)((uint)(ABS(*(float *)(unaff_r5 + 0x18) - *(float *)(unaff_r5 + 0x1c)) < 1e-06) << 0x1f
             ) < 0)) {
      uVar3 = FPToFixed(*(float *)(unaff_r8 + 0x18),0x20,0x20,8,0,3);
      uVar4 = FPToFixed(*(float *)(unaff_r5 + 0x18),0x20,0x20,8,0,3);
      *(undefined4 *)(unaff_r4 + 0x10) = uVar3;
      *(undefined4 *)(unaff_r4 + 0x14) = uVar4;
      *(undefined **)(unaff_r4 + 4) = &UNK_0c415b57;
      func_0x0c38edec();
    }
    else {
      func_0x0c398e48(1,0x2c799147,0x2c79911a);
    }
  }
  if ((int)(unaff_r6 << 0x1a) < 0) {
    *(int *)(unaff_r4 + 0x10) = (int)(*(float *)(unaff_r8 + 0x20) * 10.0);
    *(int *)(unaff_r4 + 0x14) = (int)(*(float *)(unaff_r5 + 0x20) * 10.0);
    *(undefined **)(unaff_r4 + 4) = &UNK_0c415b43;
    func_0x0c38edec();
  }
  if ((int)(unaff_r6 << 0x19) < 0) {
    func_0x0c398e48(1,0x2c799147,0x2c79915d);
  }
  if ((int)(unaff_r6 << 0x18) < 0) {
    func_0x0c398e48(1,0x2c799147,0x2c799181);
  }
  return;
}


