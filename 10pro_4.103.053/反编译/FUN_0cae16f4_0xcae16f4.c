// FUN_0cae16f4 @ 0xcae16f4  (thumb)

int FUN_0cae16f4(float param_1,undefined4 *param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  uint uVar4;
  float *pfVar5;
  float fVar6;
  float fStack_1c;
  
  fStack_1c = param_1;
  if (param_2 == (undefined4 *)0x0) {
    uVar3 = 0x11e;
  }
  else {
    if (param_3 != (float *)0x0) {
      param_1 = (float)param_2[5] * param_1;
      iVar1 = FUN_0cae1540(0,0xcae1065,*param_2,1,param_2[4],&fStack_1c,param_2);
      if (iVar1 == 0) {
        pfVar5 = (float *)(param_2[3] + (param_2[1] + 1) * 4);
        pfVar2 = (float *)param_2[4];
        uVar4 = 0;
        do {
          fVar6 = *pfVar2;
          pfVar2 = pfVar2 + 1;
          pfVar5 = pfVar5 + -1;
          uVar4 = uVar4 + 1;
          param_1 = param_1 + *pfVar5 * fVar6;
        } while (uVar4 <= (uint)param_2[1]);
        *param_3 = param_1;
        return 0;
      }
      FUN_0caed17c(1,iVar1,0x127);
      return iVar1;
    }
    uVar3 = 0x11f;
  }
  FUN_0caed17c(1,0xffffffff,uVar3);
  return -1;
}


