// FUN_0c695bbc @ 0xc695bbc  (thumb)

void FUN_0c695bbc(undefined4 *param_1,int param_2,float *param_3,int param_4)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  undefined8 uVar5;
  float fVar6;
  
  if (param_3 != (float *)0x0) {
    if (param_2 <= param_4) {
      param_4 = param_2;
    }
    if (0 < param_4) {
      iVar3 = 0;
      fVar6 = 0.0;
      pfVar4 = param_3;
      do {
        uVar1 = FUN_0c67ddfc(*param_1);
        uVar5 = bes_nand_isbad(uVar1);
        fVar2 = (float)FUN_0c67e49c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
        iVar3 = iVar3 + 1;
        fVar6 = fVar6 + fVar2;
        *pfVar4 = fVar2;
        param_1 = param_1 + 1;
        pfVar4 = pfVar4 + 1;
      } while (param_4 != iVar3);
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        *param_3 = *param_3 / fVar6;
        param_3 = param_3 + 1;
      } while (param_4 != iVar3);
    }
    return;
  }
  return;
}


