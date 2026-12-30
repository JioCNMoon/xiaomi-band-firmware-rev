// FUN_0c69021c @ 0xc69021c  (thumb)

int FUN_0c69021c(int param_1,int param_2,int param_3,float *param_4)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  float *pfVar5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  float fVar6;
  
  getTodayCalorie();
  param_3 = param_3 + 0x140;
  iVar1 = FUN_0c6927dc(param_1 + 0x9a8,param_2 + 0x140,param_3,param_4,unaff_r4,unaff_r5,unaff_r6,
                       in_lr);
  if (((iVar1 != 0) || (iVar1 = FUN_0c692c0c(param_1 + 0xac,param_3,param_3,param_4), iVar1 != 0))
     || (iVar1 = FUN_0c691830(param_1 + 0x1000,param_3,param_3,param_4), iVar1 != 0)) {
    return iVar1;
  }
  if (param_1 + 0x56f4 == 0) {
    iVar1 = -0x1772;
  }
  else if (param_3 == 0) {
    iVar1 = -0x1773;
  }
  else if (param_3 == 0) {
    iVar1 = -0x1774;
  }
  else if (param_4 == (float *)0x0) {
    iVar1 = -0x1775;
  }
  else {
    pfVar5 = param_4 + 0x288;
    pfVar2 = param_4;
    for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0x570c); iVar1 = iVar1 + 1) {
      *pfVar2 = (float)(longlong)(int)*(short *)(param_3 + iVar1 * 2);
      pfVar2 = pfVar2 + 1;
    }
    iVar1 = FUN_0c694a20(param_1 + 0x56f4,param_4,pfVar5,param_4,param_4,unaff_r4,unaff_r5,unaff_r6,
                         unaff_r7,in_lr);
    if (iVar1 == 0) {
      for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0x570c); iVar3 = iVar3 + 1) {
        fVar6 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
          if (fVar6 != -32768.0 && fVar6 < -32768.0 == NAN(fVar6)) goto LAB_0c694550;
          uVar4 = 0x8000;
        }
        else if ((int)((uint)(fVar6 < 32767.0) << 0x1f) < 0) {
LAB_0c694550:
          uVar4 = (undefined2)(int)fVar6;
        }
        else {
          uVar4 = 0x7fff;
        }
        *(undefined2 *)(param_3 + iVar3 * 2) = uVar4;
      }
    }
  }
  return iVar1;
}


