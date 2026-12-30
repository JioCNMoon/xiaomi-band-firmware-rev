// FUN_0c695980 @ 0xc695980  (thumb)

int FUN_0c695980(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  iVar1 = param_2;
  iVar2 = param_2;
  if (param_2 < param_3) {
    do {
      if (param_4 == 0) {
        fVar3 = (float)FUN_0c6952cc(param_1,param_2);
        fVar4 = (float)FUN_0c6952cc(param_1,iVar1);
        if (fVar3 != fVar4 && fVar3 < fVar4 == (NAN(fVar3) || NAN(fVar4))) {
          iVar1 = param_2;
        }
      }
      else if (param_4 == 1) {
        fVar3 = (float)FUN_0c6952cc(param_1,param_2);
        fVar4 = (float)FUN_0c6952cc(param_1,iVar2);
        if ((int)((uint)(fVar3 < fVar4) << 0x1f) < 0) {
          iVar2 = param_2;
        }
      }
      param_2 = param_2 + 1;
    } while (param_3 != param_2);
  }
  if (param_4 == 0) {
    return iVar1;
  }
  if (param_4 != 1) {
    iVar2 = -1;
  }
  return iVar2;
}


