// FUN_0c6dff28 @ 0xc6dff28  (thumb)

void FUN_0c6dff28(int param_1,int param_2,short *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  
  fVar6 = 0.0;
  uVar3 = (uint)*(ushort *)(param_2 + 0xc);
  if (0x7c < uVar3) {
    uVar3 = 0x7d;
  }
  fVar5 = fVar6;
  for (uVar2 = 0; (uVar2 & 0xffff) < uVar3; uVar2 = uVar2 + 1) {
    fVar7 = (float)(longlong)(int)*(short *)(*(int *)(param_2 + 8) + uVar2 * 2);
    fVar6 = fVar6 + fVar7;
    fVar5 = fVar5 + fVar7 * fVar7;
  }
  fVar6 = fVar6 / (float)(longlong)(int)uVar3;
  fVar5 = fVar5 / (float)(longlong)(int)uVar3 + -fVar6 * fVar6;
  if ((int)((uint)(fVar5 < 0.0) << 0x1f) < 0) {
    fVar5 = 0.0;
  }
  fVar5 = (float)_fusion_pb_dispatch(fVar5);
  fVar5 = (float)*(uint *)(param_1 + 0x40) * fVar5;
  fVar7 = (float)*(uint *)(param_1 + 0x3c);
  fVar8 = (float)*(uint *)(param_1 + 0x38);
  if ((int)((uint)(fVar5 < fVar7) << 0x1f) < 0) {
    if (fVar8 != fVar7 && fVar8 < fVar7 == (NAN(fVar8) || NAN(fVar7))) {
      iVar9 = (int)fVar7;
      goto LAB_0c6dfff0;
    }
  }
  else if (fVar8 != fVar5 && fVar8 < fVar5 == (NAN(fVar8) || NAN(fVar5))) {
    iVar9 = (int)fVar5;
    goto LAB_0c6dfff0;
  }
  iVar9 = (int)fVar8;
LAB_0c6dfff0:
  uVar2 = 0;
  cVar1 = '\0';
  while ((uVar2 & 0xffff) < uVar3) {
    iVar4 = uVar2 * 2;
    uVar2 = uVar2 + 1;
    iVar4 = (int)*(short *)(*(int *)(param_2 + 8) + iVar4) - (int)(short)(int)fVar6;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iVar9 < iVar4) {
      cVar1 = cVar1 + '\x01';
    }
  }
  *param_3 = (short)(int)fVar6;
  *(char *)(param_3 + 1) = (char)iVar9;
  *(char *)((int)param_3 + 3) = cVar1;
  return;
}


