// FUN_0c6dff2c @ 0xc6dff2c  (thumb)

void FUN_0c6dff2c(int param_1,int param_2,short *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  float in_s14;
  float fVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  
  uVar3 = (uint)*(ushort *)(param_2 + 0xc);
  if (0x7c < uVar3) {
    uVar3 = 0x7d;
  }
  fVar5 = in_s14;
  for (uVar2 = 0; (uVar2 & 0xffff) < uVar3; uVar2 = uVar2 + 1) {
    fVar9 = (float)(longlong)(int)*(short *)(*(int *)(param_2 + 8) + uVar2 * 2);
    in_s14 = in_s14 + fVar9;
    fVar5 = fVar5 + fVar9 * fVar9;
  }
  fVar9 = in_s14 / (float)(longlong)(int)uVar3;
  fVar5 = fVar5 / (float)(longlong)(int)uVar3 + -fVar9 * fVar9;
  if ((int)((uint)(fVar5 < 0.0) << 0x1f) < 0) {
    fVar5 = 0.0;
  }
  fVar5 = (float)_fusion_pb_dispatch(fVar5);
  fVar5 = (float)*(uint *)(param_1 + 0x40) * fVar5;
  fVar6 = (float)*(uint *)(param_1 + 0x3c);
  fVar7 = (float)*(uint *)(param_1 + 0x38);
  if ((int)((uint)(fVar5 < fVar6) << 0x1f) < 0) {
    if (fVar7 != fVar6 && fVar7 < fVar6 == (NAN(fVar7) || NAN(fVar6))) {
      iVar8 = (int)fVar6;
      goto LAB_0c6dfff0;
    }
  }
  else if (fVar7 != fVar5 && fVar7 < fVar5 == (NAN(fVar7) || NAN(fVar5))) {
    iVar8 = (int)fVar5;
    goto LAB_0c6dfff0;
  }
  iVar8 = (int)fVar7;
LAB_0c6dfff0:
  uVar2 = 0;
  cVar1 = '\0';
  while ((uVar2 & 0xffff) < uVar3) {
    iVar4 = uVar2 * 2;
    uVar2 = uVar2 + 1;
    iVar4 = (int)*(short *)(*(int *)(param_2 + 8) + iVar4) - (int)(short)(int)fVar9;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iVar8 < iVar4) {
      cVar1 = cVar1 + '\x01';
    }
  }
  *param_3 = (short)(int)fVar9;
  *(char *)(param_3 + 1) = (char)iVar8;
  *(char *)((int)param_3 + 3) = cVar1;
  return;
}


