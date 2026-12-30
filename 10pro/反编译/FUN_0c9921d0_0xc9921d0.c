// FUN_0c9921d0 @ 0xc9921d0  (thumb)

void FUN_0c9921d0(undefined4 param_1,int param_2)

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
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  undefined1 auStack_10c [16];
  float fStack_fc;
  float fStack_f8;
  float fStack_ec;
  float fStack_e8;
  float fStack_c8;
  float fStack_c4;
  undefined4 uStack_ac;
  
  if (*(short *)(param_2 + 8) != 0x18) {
    func_0x0ca00358(0x2cdba184);
    return;
  }
  iVar3 = func_0x0ca004b0(param_2);
  iVar4 = func_0x0ca000d0(param_2);
  uVar5 = func_0x0ca005e0(iVar3);
  fStack_118 = (float)(longlong)*(int *)(iVar3 + 0x6c);
  iVar15 = *(int *)(iVar3 + 0x74);
  fStack_11c = (float)(longlong)*(int *)(iVar3 + 0x68);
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
  iVar6 = func_0x0ca00eb0(auStack_10c,iVar3 + 0x1c,iVar4 + 0x18);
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
    goto LAB_0c9922b4;
  }
  if ((int)((uint)(ABS(fVar16) < 1.1920929e-07) << 0x1f) < 0) {
    return;
  }
LAB_0c9922b4:
  fVar20 = (float)(longlong)iVar9;
  uVar7 = func_0x0ca00a60(iVar4);
  uVar8 = func_0x0ca002f0(0);
  fVar18 = (float)(longlong)iVar15 * 0.5;
  fVar22 = fVar20 + fVar18;
  fVar21 = fVar20 - fVar18;
  if ((int)((uint)(ABS(fVar16 - 360.0) < 1.1920929e-07) << 0x1f) < 0) {
    func_0x0ca00518(fVar22,fVar22,uVar8,&fStack_11c);
    func_0x0ca00518(fVar21,fVar21,uVar8,&fStack_11c);
    uVar10 = 1;
  }
  else {
    fVar11 = (float)FUN_0c684794(fVar19 * 0.017453292);
    fVar14 = fStack_11c;
    fStack_114 = fStack_11c + fVar22 * fVar11;
    fVar12 = (float)FUN_0c67fd30(fVar19 * 0.017453292);
    fVar2 = fStack_118;
    fStack_110 = fStack_118 + fVar22 * fVar12;
    fVar13 = (float)FUN_0c684794(fVar17 * 0.017453292);
    fStack_fc = fVar14 + fVar21 * fVar13;
    fVar14 = (float)FUN_0c67fd30(fVar17 * 0.017453292);
    fStack_f8 = fVar2 + fVar21 * fVar14;
    func_0x0ca00288(uVar8,&fStack_114);
    func_0x0ca001b8(fVar22,fVar19,fVar16,uVar8,&fStack_11c,0);
    func_0x0ca00cc0(uVar8,&fStack_fc);
    func_0x0ca001b8(fVar21,fVar17,-fVar16,uVar8,&fStack_11c,0);
    func_0x0ca00cc0(uVar8,&fStack_114);
    func_0x0ca00fa0(uVar8);
    if ((cVar1 == '\x01') && (fVar18 != 0.0 && fVar18 < 0.0 == NAN(fVar18))) {
      fStack_ec = fStack_11c + fVar20 * fVar13;
      fStack_e8 = fStack_118 + fVar20 * fVar14;
      func_0x0ca00518(fVar18,fVar18,uVar8,&fStack_ec);
      fStack_c8 = fStack_11c + fVar20 * fVar11;
      fStack_c4 = fStack_118 + fVar20 * fVar12;
      func_0x0ca00518(fVar18,fVar18,uVar8,&fStack_c8);
    }
    uVar10 = 0;
  }
  iVar4 = func_0x0ca00f10(uVar8);
  if (iVar4 == 0) {
    func_0x0ca00548((float)(longlong)*(int *)(iVar3 + 0x1c),(float)(longlong)*(int *)(iVar3 + 0x20),
                    uVar7);
    func_0x0ca00df8(&fStack_c8);
    uStack_ac = uVar5;
    func_0x0ca00e50(uVar7,&fStack_c8);
    func_0x0ca00c28(uVar8,&fStack_fc);
    func_0x0ca01168(&fStack_ec);
    func_0x0ca001f8((float)(longlong)-(int)fStack_fc,(float)(longlong)-(int)fStack_f8,&fStack_ec);
    func_0x0ca00750(uVar7,&fStack_ec);
    func_0x0ca002c8(uVar7,uVar10);
    func_0x0ca010a0(uVar7,uVar8);
    func_0x0ca00950(uVar7);
  }
  func_0x0ca004c8(uVar8);
  func_0x0ca00f50(uVar7);
  return;
}


