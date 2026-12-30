// FUN_0c6e1598 @ 0xc6e1598  (thumb)

void FUN_0c6e1598(int *param_1,int param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  float fVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  iStack_3c = 0;
  iStack_38 = 0;
  iVar10 = *param_1;
  piVar9 = (int *)*param_3;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  fStack_34 = 0.0;
  fStack_30 = 0.0;
  FUN_0c6e12c8(iVar10,&uStack_48,&uStack_44,&uStack_40,&iStack_3c,&iStack_38,&fStack_34,&fStack_30);
  iVar2 = iStack_38;
  if ((iStack_3c - iStack_38) + 9U < 0x13) {
    uVar15 = FUN_0c67ddd8();
    uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x9999999a,0x3fe99999);
    uVar16 = FUN_0c67ddd8(iVar2);
    uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0x9999999a,0x3fc99999);
    fusion_center_subscribe_all
              ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
               (int)((ulonglong)uVar16 >> 0x20));
    iVar2 = FUN_0c67e40c();
    fVar5 = fStack_30;
    if (-1 < (int)((uint)(fStack_34 < fStack_30) << 0x1f)) {
      fVar5 = fStack_34;
    }
  }
  else {
    iVar2 = iStack_3c;
    fVar5 = fStack_34;
    if ((iStack_3c == 0) && (0 < iStack_38)) {
      iVar2 = iStack_38;
      fVar5 = fStack_30;
    }
  }
  if (*(int *)(param_2 + 0x30) == 0) {
    return;
  }
  pfVar3 = (float *)FUN_0c6dd07c(0x1f0);
  iVar8 = 0;
  uVar1 = *(ushort *)(iVar10 + 0xfc);
  pfVar12 = pfVar3;
  while (iVar8 < (int)(uVar1 - 1)) {
    iVar8 = iVar8 + 1;
    *pfVar12 = (float)(longlong)
                      (int)((uint)*(ushort *)(*(int *)(iVar10 + 0xf8) + iVar8 * 2) -
                           (uint)*(ushort *)(*(int *)(iVar10 + 0xf8) + iVar8 * 2 + -2));
    pfVar12 = pfVar12 + 1;
  }
  brainpool256r1(pfVar3,0x7c);
  fVar13 = (float)FUN_0c6dc974(0x42f80000,pfVar3);
  FUN_0c6dd12c(pfVar3);
  if ((fVar5 == 80.0 || fVar5 < 80.0 != NAN(fVar5)) ||
     (fVar13 == 100.0 || fVar13 < 100.0 != NAN(fVar13))) {
    iVar10 = 0;
  }
  else {
    iVar10 = *piVar9 + 1;
  }
  *piVar9 = iVar10;
  if ((fVar5 == 80.0 || fVar5 < 80.0 != NAN(fVar5)) || (-1 < (int)((uint)(fVar13 < 50.0) << 0x1f)))
  {
    iVar8 = 0;
  }
  else {
    iVar8 = piVar9[1] + 1;
  }
  piVar9[1] = iVar8;
  if (iVar10 < 5) {
    if (4 < iVar8) {
      uVar7 = 0;
      goto LAB_0c6e16b2;
    }
  }
  else {
    uVar7 = 1;
LAB_0c6e16b2:
    *(undefined1 *)(piVar9 + 9) = uVar7;
  }
  if (iVar2 < 1) {
    *(char *)(piVar9 + 2) = (char)piVar9[2] + '\x01';
    return;
  }
  piVar11 = piVar9 + 5;
  fVar14 = (float)FUN_0c6dcc90(piVar11);
  iVar8 = (int)fVar14;
  iVar10 = iVar8 - iVar2;
  if (iVar10 < 0) {
    iVar10 = -iVar10;
  }
  if ((char)piVar9[9] == 0) {
    iVar6 = 200;
  }
  else if (((int)(char)piVar9[9] - 1U & 0xff) < 2) {
    iVar6 = 2000;
  }
  else {
    iVar6 = 0;
  }
  if (iVar10 < 10) {
    if (iVar8 == 0) {
LAB_0c6e1750:
      if ((((iVar2 < 0x33) || (0x59 < iVar2)) || (fVar5 == 40.0 || fVar5 < 40.0 != NAN(fVar5))) &&
         (fVar5 == 70.0 || fVar5 < 70.0 != NAN(fVar5))) goto LAB_0c6e1774;
    }
    else if ((fVar5 == 50.0 || fVar5 < 50.0 != NAN(fVar5)) && (4 < iVar10)) goto LAB_0c6e1774;
  }
  else {
    if (iVar8 == 0) goto LAB_0c6e1750;
LAB_0c6e1774:
    if ((*(byte *)(piVar9 + 2) < 10) ||
       ((fVar5 == 70.0 || fVar5 < 70.0 != NAN(fVar5) &&
        ((0x26 < iVar2 - 0x33U || (fVar5 == 40.0 || fVar5 < 40.0 != NAN(fVar5))))))) {
      *(byte *)(piVar9 + 2) = *(byte *)(piVar9 + 2) + 1;
      goto LAB_0c6e17c8;
    }
  }
  if (((int)((uint)((float)(longlong)iVar6 < fVar13) << 0x1f) < 0) && (iVar8 != 0)) {
    iVar2 = iVar8;
  }
  FUN_0c6dcbf8((float)(longlong)iVar2,piVar11);
  *(undefined1 *)(piVar9 + 2) = 0;
LAB_0c6e17c8:
  FUN_0c6dccac(piVar11,piVar9 + 3);
  uVar4 = FUN_0c6dcc8a(piVar11);
  if (uVar4 < 2) {
    piVar9[4] = 0;
  }
  else {
    uStack_2c = 0;
    uVar15 = FUN_0c67ddfc(piVar9[3]);
    _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x9999999a,0x3fa99999);
    fVar5 = (float)FUN_0c67e49c();
    FUN_0c6dccbe(piVar11,&uStack_2c);
    iVar2 = FUN_0c6e14c4(-fVar5,fVar5,0,uStack_2c,0x3dcccccd);
    piVar9[4] = iVar2;
  }
  return;
}


