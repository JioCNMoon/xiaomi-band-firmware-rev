// FUN_0c68ffb4 @ 0xc68ffb4  (thumb)

int FUN_0c68ffb4(int param_1,int param_2,int param_3,float *param_4,int param_5)

{
  float *pfVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 unaff_r4;
  int iVar4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  float *pfVar5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  float fVar6;
  
  if (param_1 == 0) {
    iVar4 = -0x70;
  }
  else if (param_2 == 0) {
    iVar4 = -0x71;
  }
  else if (param_4 == (float *)0x0) {
    iVar4 = -0x72;
  }
  else if (param_3 == 0) {
    iVar4 = -0x73;
  }
  else if (param_5 == 7) {
    iVar2 = 0;
    do {
      *(undefined2 *)(param_3 + iVar2 * 2) = *(undefined2 *)(param_2 + iVar2 * 2);
      iVar2 = iVar2 + 1;
      iVar4 = 7;
    } while (iVar2 != 0x140);
  }
  else {
    if (param_5 == 1) {
      getTodayCalorie();
      param_3 = param_3 + 0x140;
      iVar4 = FUN_0c6927dc(param_1 + 0xa3c,param_2 + 0x140,param_3,param_4,unaff_r4,unaff_r5,
                           unaff_r6,in_lr);
      if (((iVar4 != 0) ||
          (iVar4 = FUN_0c692c0c(param_1 + 0x140,param_3,param_3,param_4), iVar4 != 0)) ||
         (iVar4 = FUN_0c691830(param_1 + 0x1094,param_3,param_3,param_4), iVar4 != 0)) {
        return iVar4;
      }
      if (param_1 + 0x5788 == 0) {
        iVar4 = -0x1772;
      }
      else if (param_3 == 0) {
        iVar4 = -0x1773;
      }
      else if (param_3 == 0) {
        iVar4 = -0x1774;
      }
      else if (param_4 == (float *)0x0) {
        iVar4 = -0x1775;
      }
      else {
        pfVar5 = param_4 + 0x288;
        pfVar1 = param_4;
        for (iVar4 = 0; iVar4 < *(int *)(param_1 + 0x57a0); iVar4 = iVar4 + 1) {
          *pfVar1 = (float)(longlong)(int)*(short *)(param_3 + iVar4 * 2);
          pfVar1 = pfVar1 + 1;
        }
        iVar4 = FUN_0c694a20(param_1 + 0x5788,param_4,pfVar5,param_4,param_4,unaff_r4,unaff_r5,
                             unaff_r6,unaff_r7,in_lr);
        if (iVar4 == 0) {
          for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0x57a0); iVar2 = iVar2 + 1) {
            fVar6 = *pfVar5;
            pfVar5 = pfVar5 + 1;
            if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
              if (fVar6 != -32768.0 && fVar6 < -32768.0 == NAN(fVar6)) goto LAB_0c694550;
              uVar3 = 0x8000;
            }
            else if ((int)((uint)(fVar6 < 32767.0) << 0x1f) < 0) {
LAB_0c694550:
              uVar3 = (undefined2)(int)fVar6;
            }
            else {
              uVar3 = 0x7fff;
            }
            *(undefined2 *)(param_3 + iVar2 * 2) = uVar3;
          }
        }
      }
      return iVar4;
    }
    iVar4 = -0x74;
  }
  return iVar4;
}


