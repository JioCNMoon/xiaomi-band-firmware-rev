// FUN_0c8805ec @ 0xc8805ec  (thumb)

void FUN_0c8805ec(undefined4 param_1,int param_2)

{
  char cVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined1 auStack_d8 [16];
  float fStack_c8;
  float fStack_c4;
  undefined4 uStack_ac;
  
  if (*(short *)(param_2 + 8) != 0x1b) {
    (*(code *)0x2c6bd5)(0x2cdfa504);
    return;
  }
  iVar3 = func_0x0c5976f0(param_2);
  iVar4 = func_0x0c596218(param_2);
  uVar5 = func_0x0c597788(iVar3);
  fStack_f4 = (float)(longlong)*(int *)(iVar3 + 0x6c);
  iVar15 = *(int *)(iVar3 + 0x74);
  fStack_f8 = (float)(longlong)*(int *)(iVar3 + 0x68);
  iVar9 = *(int *)(iVar3 + 0x70);
  cVar1 = *(char *)(iVar3 + 0x80);
  if ((float)(longlong)iVar15 <= 0.0) {
    return;
  }
  fVar19 = (float)(longlong)*(int *)(iVar3 + 0x78) * 0.1;
  fVar17 = (float)(longlong)*(int *)(iVar3 + 0x7c) * 0.1;
  if (fVar19 == fVar17) {
    return;
  }
  iVar6 = func_0x0c595ef8(auStack_d8,iVar3 + 0x1c,iVar4 + 0x18);
  if (iVar6 == 0) {
    return;
  }
  fVar16 = fVar17 - fVar19;
  if ((int)((uint)(fVar16 < 0.0) << 0x1f) < 0) {
    do {
      fVar16 = fVar16 + 360.0;
    } while ((int)((uint)(fVar16 < 0.0) << 0x1f) < 0);
  }
  else if (fVar16 != 360.0 && fVar16 < 360.0 == NAN(fVar16)) {
    do {
      fVar16 = fVar16 - 360.0;
    } while (fVar16 != 360.0 && fVar16 < 360.0 == NAN(fVar16));
    goto LAB_0c8806c6;
  }
  if ((int)((uint)(ABS(fVar16) < 1.1920929e-07) << 0x1f) < 0) {
    return;
  }
LAB_0c8806c6:
  fVar20 = (float)(longlong)iVar9;
  uVar7 = func_0x0c5977c8(iVar4);
  uVar8 = func_0x0c597618(0);
  fVar18 = (float)(longlong)iVar15 * 0.5;
  fVar22 = fVar20 + fVar18;
  fVar21 = fVar20 - fVar18;
  if ((int)((uint)(ABS(fVar16 - 360.0) < 1.1920929e-07) << 0x1f) < 0) {
    func_0x0c595bf8(fVar22,fVar22,uVar8,&fStack_f8);
    func_0x0c595bf8(fVar21,fVar21,uVar8,&fStack_f8);
    uVar10 = 1;
  }
  else {
    fVar11 = (float)FUN_0caa3cac(fVar19 * 0.017453292);
    fVar14 = fStack_f8;
    fStack_f0 = fStack_f8 + fVar22 * fVar11;
    fVar12 = (float)FUN_0ca9f248(fVar19 * 0.017453292);
    fVar2 = fStack_f4;
    fStack_ec = fStack_f4 + fVar22 * fVar12;
    fVar13 = (float)FUN_0caa3cac(fVar17 * 0.017453292);
    fStack_e8 = fVar14 + fVar21 * fVar13;
    fVar14 = (float)FUN_0ca9f248(fVar17 * 0.017453292);
    fStack_e4 = fVar2 + fVar21 * fVar14;
    func_0x0c597038(uVar8,&fStack_f0);
    func_0x0c596348(fVar22,fVar19,fVar16,uVar8,&fStack_f8,0);
    func_0x0c596bc0(uVar8,&fStack_e8);
    func_0x0c596348(fVar21,fVar17,-fVar16,uVar8,&fStack_f8,0);
    func_0x0c596bc0(uVar8,&fStack_f0);
    func_0x0c597548(uVar8);
    if ((cVar1 == '\x01') && (fVar18 != 0.0 && fVar18 < 0.0 == NAN(fVar18))) {
      fStack_e0 = fStack_f8 + fVar20 * fVar13;
      fStack_dc = fStack_f4 + fVar20 * fVar14;
      func_0x0c595bf8(fVar18,fVar18,uVar8,&fStack_e0);
      fStack_c8 = fStack_f8 + fVar20 * fVar11;
      fStack_c4 = fStack_f4 + fVar20 * fVar12;
      func_0x0c595bf8(fVar18,fVar18,uVar8,&fStack_c8);
    }
    uVar10 = 0;
  }
  iVar4 = func_0x0c595f68(uVar8);
  if (iVar4 == 0) {
    func_0x0c595c40((float)(longlong)*(int *)(iVar3 + 0x1c),(float)(longlong)*(int *)(iVar3 + 0x20),
                    uVar7);
    func_0x0c595bc0(&fStack_c8);
    uStack_ac = uVar5;
    func_0x0c596618(uVar7,&fStack_c8);
    func_0x0c596aa8(uVar7,1);
    func_0x0c5973d8(uVar7,uVar10);
    func_0x0c596398(uVar7,uVar8);
    func_0x0c597280(uVar7);
  }
  func_0x0c596c58(uVar8);
  func_0x0c5967b8(uVar7);
  return;
}


