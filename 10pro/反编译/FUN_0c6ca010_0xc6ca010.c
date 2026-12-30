// FUN_0c6ca010 @ 0xc6ca010  (thumb)

void FUN_0c6ca010(int param_1,int param_2,uint param_3,uint param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint unaff_r4;
  uint uVar5;
  uint uVar6;
  short *psVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  uVar6 = 0x23 - param_3 & 0xff;
  if (param_3 <= param_4) {
    unaff_r4 = uVar6;
  }
  sVar1 = 0;
  if (param_4 < param_3) {
    unaff_r4 = 0x23 - param_4 & 0xff;
  }
  psVar7 = (short *)(param_2 + (short)unaff_r4 * 2);
  for (; unaff_r4 < 0x23; unaff_r4 = unaff_r4 + 1 & 0xff) {
    sVar1 = sVar1 + *psVar7;
    psVar7 = psVar7 + 1;
  }
  *(short *)(param_1 + 6) = sVar1;
  if (param_4 < param_3) {
    *(undefined1 *)(param_1 + 0xc) = 1;
    if ((int)(param_3 - param_4) < 8) {
      *(undefined2 *)(param_1 + 8) = 100;
      sVar1 = 0x96;
    }
    else {
      if (0x22 < param_3) {
        uVar6 = 7 - param_4 & 0xff;
      }
      fVar8 = 0.0;
      uVar5 = 0x22 - param_4 & 0xff;
      for (uVar4 = uVar6; uVar4 <= uVar5; uVar4 = uVar4 + 1 & 0xff) {
        fVar8 = fVar8 + (float)*(ushort *)(param_2 + (short)uVar4 * 2);
      }
      iVar2 = uVar5 - uVar6;
      iVar3 = iVar2;
      if (0 < iVar2) {
        iVar3 = iVar2 + 1;
      }
      if (iVar2 < 1) {
        fVar9 = 1.0;
      }
      else {
        fVar9 = (float)(longlong)iVar3;
      }
      fVar9 = (fVar8 * 7.0) / fVar9;
      if ((int)((uint)(fVar9 < 100.0) << 0x1f) < 0) {
        fVar9 = 100.0;
      }
      fVar10 = (float)FPRoundInt(fVar9,0x20,4,0);
      fVar8 = (float)FPRoundInt(fVar9 * 1.5,0x20,4,0);
      sVar1 = (ushort)(0.0 < fVar8) * (short)(int)fVar8;
      *(ushort *)(param_1 + 8) = (ushort)(0.0 < fVar10) * (short)(int)fVar10;
    }
    *(short *)(param_1 + 10) = sVar1;
  }
  return;
}


