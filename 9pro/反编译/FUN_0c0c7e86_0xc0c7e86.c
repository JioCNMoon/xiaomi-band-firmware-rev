// FUN_0c0c7e86 @ 0xc0c7e86  (thumb)

void FUN_0c0c7e86(int param_1,int param_2,short *param_3,int *param_4)

{
  byte bVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  bool bVar8;
  
  iVar6 = *param_4;
  if (param_1 < 0) {
    param_1 = param_1 + 3;
  }
  iVar3 = param_4[1];
  while( true ) {
    psVar2 = param_3;
    bVar8 = param_2 == 0;
    param_2 = param_2 + -1;
    if (bVar8) break;
    bVar1 = *(byte *)(psVar2 + 2);
    for (uVar7 = 0; param_3 = psVar2 + 3, uVar7 < (ushort)psVar2[1]; uVar7 = uVar7 + 1) {
      iVar4 = (int)*psVar2 + (uint)uVar7;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 3;
      }
      iVar4 = (iVar4 >> 2) - iVar3 * (param_1 >> 2);
      iVar5 = (uint)*(byte *)(iVar6 + iVar4) + ((int)(bVar1 + 8) >> 4);
      *(char *)(iVar6 + iVar4) = (char)iVar5 - (char)((uint)iVar5 >> 8);
    }
  }
  return;
}


