// FUN_0c6944e0 @ 0xc6944e0  (thumb)

int FUN_0c6944e0(int param_1,int param_2,int param_3,float *param_4)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  float *pfVar5;
  float fVar6;
  
  if (param_1 == 0) {
    iVar3 = -0x1772;
  }
  else if (param_2 == 0) {
    iVar3 = -0x1773;
  }
  else if (param_3 == 0) {
    iVar3 = -0x1774;
  }
  else if (param_4 == (float *)0x0) {
    iVar3 = -0x1775;
  }
  else {
    pfVar5 = param_4 + 0x288;
    pfVar1 = param_4;
    for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0x18); iVar3 = iVar3 + 1) {
      *pfVar1 = (float)(longlong)(int)*(short *)(param_2 + iVar3 * 2);
      pfVar1 = pfVar1 + 1;
    }
    iVar3 = FUN_0c694a20(param_1,param_4,pfVar5,param_4,param_4);
    if (iVar3 == 0) {
      for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0x18); iVar2 = iVar2 + 1) {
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
        *(undefined2 *)(param_3 + iVar2 * 2) = uVar4;
      }
    }
  }
  return iVar3;
}


