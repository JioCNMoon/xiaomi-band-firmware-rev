// FUN_0cb538bc @ 0xcb538bc  (thumb)

void FUN_0cb538bc(short *param_1,short *param_2)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short *psVar7;
  int iVar8;
  
  sVar4 = *param_1;
  sVar5 = param_1[1];
  sVar6 = param_1[2];
  psVar7 = param_1 + -1;
  do {
    psVar1 = param_2 + 1;
    sVar3 = *param_2;
    psVar2 = param_2 + 2;
    param_2 = param_2 + 3;
    iVar8 = (int)*psVar2 * (int)sVar6 + (int)sVar3 * (int)sVar4 + (int)*psVar1 * (int)sVar5;
    if (0x7ffe < iVar8) {
      iVar8 = 0x7fff;
    }
    if (iVar8 < -0x8000) {
      iVar8 = -0x8000;
    }
    psVar7 = psVar7 + 1;
    *psVar7 = (short)iVar8;
  } while (param_1 + 2 != psVar7);
  return;
}


