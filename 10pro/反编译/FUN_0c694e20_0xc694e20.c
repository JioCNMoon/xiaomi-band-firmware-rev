// FUN_0c694e20 @ 0xc694e20  (thumb)

float FUN_0c694e20(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  
  if (param_2 == (uint *)0x0) {
    return -1.0;
  }
  uVar8 = *param_2;
  iVar9 = uVar8 - 1;
  if (0 < iVar9) {
    iVar4 = (uVar8 + 0x3ffffffe) * 4;
    iVar5 = iVar9;
    do {
      puVar3 = (undefined4 *)(param_2[2] + iVar4);
      iVar2 = iVar5 * 4;
      iVar5 = iVar5 + -1;
      iVar4 = iVar4 + -4;
      *(undefined4 *)(param_2[2] + iVar2) = *puVar3;
    } while (iVar5 != 0);
  }
  *(undefined4 *)param_2[2] = param_1;
  iVar5 = param_2[2] + (uVar8 - param_2[1]) * 4;
  if (*(float *)(iVar5 + -4) == 0.0) {
    return 0.0;
  }
  start_btmsg_client(param_2[3],param_2[2],uVar8 << 2,iVar5,param_5);
  pfVar10 = (float *)param_2[3];
  if (1 < (int)uVar8) {
    iVar5 = 0;
    pfVar11 = pfVar10 + 1;
    do {
      fVar12 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      iVar4 = iVar5;
      pfVar6 = pfVar11;
      do {
        pfVar1 = pfVar6 + -2;
        pfVar6 = pfVar6 + -1;
        iVar4 = iVar4 + -1;
        if (-1 < (int)((uint)(fVar12 < *pfVar1) << 0x1f)) {
          *pfVar6 = fVar12;
          goto joined_r0x0c694eb8;
        }
        *pfVar6 = *pfVar1;
      } while (iVar4 != -1);
      *pfVar10 = fVar12;
joined_r0x0c694eb8:
      iVar5 = iVar5 + 1;
    } while (iVar9 != iVar5);
    pfVar10 = (float *)param_2[3];
  }
  uVar7 = uVar8 & 1;
  if ((int)uVar8 < 0) {
    uVar7 = -uVar7;
  }
  if (uVar7 != 1) {
    return ((pfVar10 + (int)uVar8 / 2)[-1] + pfVar10[(int)uVar8 / 2]) * 0.5;
  }
  return pfVar10[iVar9 >> 1];
}


