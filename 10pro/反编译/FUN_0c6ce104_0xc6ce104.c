// FUN_0c6ce104 @ 0xc6ce104  (thumb)

void FUN_0c6ce104(float *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  
  if (0 < param_2) {
    iVar1 = 0;
    do {
      fVar2 = (float)bes_nand_markbad(-*param_1);
      iVar1 = iVar1 + 1;
      *param_1 = 1.0 / (fVar2 + 1.0);
      param_1 = param_1 + 1;
    } while (param_2 != iVar1);
  }
  return;
}


