// FUN_0c3f4518 @ 0xc3f4518  (thumb)

int FUN_0c3f4518(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  iVar2 = param_2;
  iVar1 = param_2;
  if (param_2 < param_3) {
    do {
      while (param_4 == 0) {
        fVar3 = (float)FUN_0c3f44bc(param_1,param_2);
        fVar4 = (float)FUN_0c3f44bc(param_1,iVar2);
        if (fVar3 != fVar4 && fVar3 < fVar4 == (NAN(fVar3) || NAN(fVar4))) {
          iVar2 = param_2;
        }
        param_2 = param_2 + 1;
        if (param_3 == param_2) goto LAB_0c3f457e;
      }
      fVar3 = (float)FUN_0c3f44bc(param_1,param_2);
      fVar4 = (float)FUN_0c3f44bc(param_1,iVar1);
      if ((int)((uint)(fVar3 < fVar4) << 0x1f) < 0) {
        iVar1 = param_2;
      }
      param_2 = param_2 + 1;
    } while (param_3 != param_2);
  }
LAB_0c3f457e:
  if (param_4 == 0) {
    iVar1 = iVar2;
  }
  return iVar1;
}


