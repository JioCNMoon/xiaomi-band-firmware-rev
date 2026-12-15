// FUN_0cb0a258 @ 0xcb0a258  (thumb)

void FUN_0cb0a258(int param_1,undefined4 *param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  float fVar9;
  float afStack_128 [65];
  
  func_0x0cbbb510(afStack_128,0,0x100);
  if (0 < (int)param_4) {
    pfVar3 = afStack_128;
    uVar6 = 0;
    iVar7 = param_1;
    pfVar4 = pfVar3;
    do {
      uVar5 = uVar6;
      FUN_0cad3260(*param_2,param_2[1],iVar7,pfVar4,(int)(short)param_3,1);
      uVar6 = uVar5 + 1;
      iVar7 = iVar7 + param_3 * 4;
      pfVar4 = pfVar4 + 1;
    } while (param_4 != uVar6);
    FUN_0cacfa48(afStack_128,param_4 & 0xffff,pfVar3);
    uVar1 = 0;
    pfVar4 = afStack_128;
    do {
      bVar8 = uVar5 != uVar1;
      *pfVar4 = *pfVar4 + 1.0;
      pfVar4 = pfVar4 + 1;
      uVar1 = uVar1 + 1;
    } while (bVar8);
    if (0 < param_3) {
      iVar7 = 0;
      do {
        fVar9 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        pfVar4 = (float *)(param_1 + iVar7 * 4);
        iVar2 = param_3;
        do {
          iVar2 = iVar2 + -1;
          *pfVar4 = *pfVar4 * fVar9;
          pfVar4 = pfVar4 + 1;
        } while (iVar2 != 0);
        uVar6 = uVar6 - 1;
        iVar7 = iVar7 + param_3;
      } while (uVar6 != 0);
    }
    return;
  }
  FUN_0cacfa48(afStack_128);
  return;
}


