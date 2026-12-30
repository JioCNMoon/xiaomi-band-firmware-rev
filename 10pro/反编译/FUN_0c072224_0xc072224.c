// FUN_0c072224 @ 0xc072224  (thumb)

void FUN_0c072224(int *param_1,short *param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  
  if ((0 < param_3) && (*param_1 = *param_2 * -0x200, param_3 != 1)) {
    iVar4 = 1;
    piVar5 = param_1 + 1;
    do {
      iVar4 = iVar4 + 1;
      param_2 = param_2 + 1;
      sVar1 = *param_2;
      piVar3 = param_1 + -1;
      piVar7 = piVar5;
      do {
        piVar3 = piVar3 + 1;
        iVar2 = *piVar3;
        piVar7 = piVar7 + -1;
        iVar6 = *piVar7;
        *piVar3 = (int)((uint6)((int6)(iVar6 << 1) * (int6)sVar1 + (int6)iVar2 * 0x10000) >> 0x10);
        *piVar7 = (int)((uint6)((int6)(iVar2 << 1) * (int6)sVar1 + (int6)iVar6 * 0x10000) >> 0x10);
      } while (piVar3 != param_1 + -1 + (iVar4 >> 1));
      *piVar5 = *param_2 * -0x200;
      piVar5 = piVar5 + 1;
    } while (param_3 != iVar4);
  }
  return;
}


