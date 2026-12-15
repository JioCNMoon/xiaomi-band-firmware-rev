// FUN_0c1358b0 @ 0xc1358b0  (thumb)

void FUN_0c1358b0(uint *param_1,uint *param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = param_4 + -1;
  uVar4 = 0x1f - LZCOUNT(param_4);
  iVar3 = param_4;
  if (iVar2 < 1) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    do {
      iVar6 = (int)*(short *)(param_3 + 2 + iVar7 * 2);
      sVar1 = *(short *)(param_3 + iVar7 * 2);
      iVar7 = iVar7 + 2;
      iVar3 = iVar3 + ((uint)(iVar6 * iVar6 + (int)sVar1 * (int)sVar1) >> (uVar4 & 0xff));
    } while (iVar7 < iVar2);
    iVar7 = (param_4 - 2U & 0xfffffffe) + 2;
  }
  iVar6 = 0x22 - LZCOUNT(param_4);
  if (iVar7 < param_4) {
    sVar1 = *(short *)(param_3 + iVar7 * 2);
    uVar5 = iVar6 - LZCOUNT(iVar3 + ((uint)((int)sVar1 * (int)sVar1) >> (uVar4 & 0xff)));
    uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
    if (0 < iVar2) goto LAB_0c13591a;
    uVar4 = 0;
  }
  else {
    uVar5 = iVar6 - LZCOUNT(iVar3);
    if (iVar2 < 1) {
      uVar4 = 0;
    }
    uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
    if (iVar2 < 1) goto LAB_0c135952;
LAB_0c13591a:
    uVar4 = 0;
    iVar3 = 0;
    do {
      iVar6 = (int)*(short *)(param_3 + 2 + iVar3 * 2);
      sVar1 = *(short *)(param_3 + iVar3 * 2);
      iVar3 = iVar3 + 2;
      uVar4 = uVar4 + ((uint)(iVar6 * iVar6 + (int)sVar1 * (int)sVar1) >> (uVar5 & 0xff));
    } while (iVar3 < iVar2);
    if (param_4 <= iVar7) goto LAB_0c135952;
  }
  sVar1 = *(short *)(param_3 + iVar7 * 2);
  uVar4 = ((uint)((int)sVar1 * (int)sVar1) >> (uVar5 & 0xff)) + uVar4;
LAB_0c135952:
  *param_2 = uVar5;
  *param_1 = uVar4;
  return;
}


