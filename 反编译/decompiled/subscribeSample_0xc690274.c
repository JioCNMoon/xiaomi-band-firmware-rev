/* subscribeSample @ 0xc690274 */

/* WARNING: Possible PIC construction at 0x0c69027c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c690280) */

int subscribeSample(int param_1,undefined4 param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  undefined2 uVar6;
  float *pfVar7;
  float fVar8;
  int iVar9;
  undefined4 uVar10;
  
  uVar10 = 0xc690281;
  iVar5 = param_1;
  iVar9 = param_3;
  iVar3 = func_0x0c692830(param_1 + 0x9a8);
  if (((iVar3 != 0) || (iVar3 = func_0x0c692c60(param_1 + 0xac,param_3,param_3,param_4), iVar3 != 0)
      ) || (iVar3 = func_0x0c691884(param_1 + 0x1000,param_3,param_3,param_4), iVar3 != 0)) {
    return iVar3;
  }
  iVar3 = iRam0c6945e8;
  if (((param_1 + 0x56f4 != 0) && (iVar3 = iRam0c6945ec, param_3 != 0)) &&
     ((iVar3 = iRam0c6945f0, param_3 != 0 && (iVar3 = iRam0c6945f4, param_4 != (float *)0x0)))) {
    pfVar7 = param_4 + 0x288;
    pfVar4 = param_4;
    for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0x570c); iVar3 = iVar3 + 1) {
      *pfVar4 = (float)(longlong)(int)*(short *)(param_3 + iVar3 * 2);
      pfVar4 = pfVar4 + 1;
    }
    iVar3 = func_0x0c694a74(param_1 + 0x56f4,param_4,pfVar7,param_4,param_4,iVar5,param_2,iVar9,
                            param_4,uVar10);
    uVar10 = uRam0c6945e4;
    fVar2 = fRam0c6945e0;
    fVar1 = fRam0c6945dc;
    if (iVar3 == 0) {
      for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0x570c); iVar5 = iVar5 + 1) {
        fVar8 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
          if (fVar8 != fVar1 && fVar8 < fVar1 == (NAN(fVar8) || NAN(fVar1))) goto code_r0x0c6945a4;
          uVar6 = (undefined2)uVar10;
        }
        else if ((int)((uint)(fVar8 < fVar2) << 0x1f) < 0) {
code_r0x0c6945a4:
          uVar6 = (undefined2)(int)fVar8;
        }
        else {
          uVar6 = 0x7fff;
        }
        *(undefined2 *)(param_3 + iVar5 * 2) = uVar6;
      }
    }
  }
  return iVar3;
}

