// FUN_0cae1540 @ 0xcae1540  (thumb)

int FUN_0cae1540(float param_1,float param_2,code *param_3,int param_4,undefined4 param_5,
                float *param_6,int param_7,int param_8)

{
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfStack_40;
  float *pfStack_3c;
  
  if (param_3 == (code *)0x0) {
    uVar3 = 0x133;
  }
  else if (param_6 == (float *)0x0) {
    uVar3 = 0x134;
  }
  else if (param_7 == 0) {
    uVar3 = 0x135;
  }
  else {
    if (param_8 != 0) {
      fVar10 = param_2 * 0.5;
      iVar1 = (*param_3)(param_4,param_5,param_6,param_7,0x2013e9c4,param_8);
      if (iVar1 == 0) {
        pfVar2 = (float *)0x2013e9d8;
        pfStack_3c = (float *)0x2013e9d8;
        pfVar4 = (float *)0x2013e9c4;
        pfStack_40 = (float *)0x2013e9c4;
        pfVar6 = param_6;
        for (iVar1 = 0; iVar1 != param_4; iVar1 = iVar1 + 1) {
          fVar8 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          fVar7 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          *pfVar2 = fVar8 + fVar7 * fVar10;
          pfVar2 = pfVar2 + 1;
        }
        pfVar6 = (float *)0x2013e9b0;
        iVar1 = (*param_3)(fVar10 + param_1,param_4,param_5,0x2013e9d8,param_7,0x2013e9b0,param_8);
        if (iVar1 == 0) {
          pfVar5 = (float *)0x2013e9b0;
          pfVar4 = (float *)0x2013e9d8;
          pfVar2 = param_6;
          for (iVar1 = 0; iVar1 != param_4; iVar1 = iVar1 + 1) {
            fVar8 = *pfVar2;
            pfVar2 = pfVar2 + 1;
            fVar7 = *pfVar5;
            pfVar5 = pfVar5 + 1;
            *pfVar4 = fVar8 + fVar7 * fVar10;
            pfVar4 = pfVar4 + 1;
          }
          pfVar2 = (float *)0x2013e99c;
          iVar1 = (*param_3)(fVar10 + param_1,param_4,param_5,0x2013e9d8,param_7,0x2013e99c,param_8)
          ;
          if (iVar1 == 0) {
            pfVar5 = (float *)0x2013e99c;
            pfVar4 = param_6;
            for (iVar1 = 0; iVar1 != param_4; iVar1 = iVar1 + 1) {
              fVar7 = *pfVar4;
              pfVar4 = pfVar4 + 1;
              fVar10 = *pfVar5;
              pfVar5 = pfVar5 + 1;
              *pfStack_3c = fVar7 + fVar10 * param_2;
              pfStack_3c = pfStack_3c + 1;
            }
            pfVar4 = (float *)0x2013e988;
            iVar1 = (*param_3)(param_2 + param_1,param_4,param_5,0x2013e9d8,param_7,0x2013e988,
                               param_8);
            if (iVar1 == 0) {
              for (iVar1 = 0; iVar1 != param_4; iVar1 = iVar1 + 1) {
                fVar7 = *pfVar6;
                pfVar6 = pfVar6 + 1;
                fVar10 = *pfVar2;
                pfVar2 = pfVar2 + 1;
                fVar9 = *pfStack_40;
                pfStack_40 = pfStack_40 + 1;
                fVar8 = *pfVar4;
                pfVar4 = pfVar4 + 1;
                *param_6 = *param_6 +
                           (fVar9 + (fVar7 + fVar10) * 2.0 + fVar8) * param_2 * 0.16666667;
                param_6 = param_6 + 1;
              }
              return 0;
            }
            uVar3 = 0x156;
          }
          else {
            uVar3 = 0x14e;
          }
        }
        else {
          uVar3 = 0x146;
        }
      }
      else {
        uVar3 = 0x13e;
      }
      FUN_0caed17c(1,iVar1,uVar3);
      return iVar1;
    }
    uVar3 = 0x136;
  }
  FUN_0caed17c(1,0xffffffff,uVar3);
  return -1;
}


