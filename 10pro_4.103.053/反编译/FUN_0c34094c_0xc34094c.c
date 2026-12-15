// FUN_0c34094c @ 0xc34094c  (thumb)

int * FUN_0c34094c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int *piVar4;
  float fVar5;
  bool bVar6;
  
  iVar2 = iRam2cd9f53c;
  iVar1 = iRam2cd9f534;
  fVar5 = *(float *)(param_2 + param_3 * 4 + 0x74);
  if (fVar5 == NAN) {
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 1;
    return param_1;
  }
  if (fVar5 != NAN) {
    if (fVar5 != NAN) {
      if (NAN(fVar5)) {
        *param_1 = iRam2cd9f538;
        param_1[1] = iVar2;
      }
      else {
        bVar6 = ((uint)fVar5 & 0x40000000) == 0;
        piVar4 = param_1;
        if (bVar6) {
          piVar4 = (int *)0x1;
        }
        uVar3 = SUB41(piVar4,0);
        if (!bVar6) {
          uVar3 = 2;
        }
        *param_1 = ((uint)fVar5 & 0xbfffffff) + 0x20000000;
        *(undefined1 *)(param_1 + 1) = uVar3;
      }
      return param_1;
    }
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 2;
    return param_1;
  }
  *param_1 = iRam2cd9f530;
  param_1[1] = iVar1;
  return param_1;
}


