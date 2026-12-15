// FUN_0c33d540 @ 0xc33d540  (thumb)

int * FUN_0c33d540(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  float fVar4;
  bool bVar5;
  
  iVar2 = iRam2cd9f53c;
  iVar1 = iRam2cd9f534;
  if (param_3 - 2U < 2) {
    fVar4 = *(float *)(param_2 + 0x3c);
    if (fVar4 == NAN) goto LAB_0c33d5c2;
    if (fVar4 == NAN) goto LAB_0c33d5b2;
    if (fVar4 == NAN) goto LAB_0c33d594;
    if (!NAN(fVar4)) {
      bVar5 = ((uint)fVar4 & 0x40000000) == 0;
      if (bVar5) {
        param_3 = 1;
      }
      uVar3 = (undefined1)param_3;
      if (!bVar5) {
        uVar3 = 2;
      }
      *param_1 = ((uint)fVar4 & 0xbfffffff) + 0x20000000;
      *(undefined1 *)(param_1 + 1) = uVar3;
      return param_1;
    }
  }
  fVar4 = *(float *)(param_2 + (uint)*(byte *)(param_3 + 0x2cd9f550) * 4 + 0x2c);
  if (fVar4 == NAN) {
LAB_0c33d5b2:
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 1;
    return param_1;
  }
  if (fVar4 != NAN) {
    if (fVar4 != NAN) {
      if (NAN(fVar4)) {
        *param_1 = iRam2cd9f538;
        param_1[1] = iVar2;
        return param_1;
      }
      if (((uint)fVar4 & 0x40000000) == 0) {
        uVar3 = 1;
      }
      else {
        uVar3 = 2;
      }
      *(undefined1 *)(param_1 + 1) = uVar3;
      *param_1 = ((uint)fVar4 & 0xbfffffff) + 0x20000000;
      return param_1;
    }
LAB_0c33d594:
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 2;
    return param_1;
  }
LAB_0c33d5c2:
  *param_1 = iRam2cd9f530;
  param_1[1] = iVar1;
  return param_1;
}


