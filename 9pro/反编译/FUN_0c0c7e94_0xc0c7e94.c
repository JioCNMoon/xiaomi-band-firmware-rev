// FUN_0c0c7e94 @ 0xc0c7e94  (thumb)

void FUN_0c0c7e94(int param_1,int param_2,short *param_3,int param_4)

{
  byte bVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int unaff_r5;
  ushort uVar5;
  bool bVar6;
  
  while( true ) {
    psVar2 = param_3;
    bVar6 = param_2 == 0;
    param_2 = param_2 + -1;
    if (bVar6) break;
    bVar1 = *(byte *)(psVar2 + 2);
    for (uVar5 = 0; param_3 = psVar2 + 3, uVar5 < (ushort)psVar2[1]; uVar5 = uVar5 + 1) {
      iVar3 = (int)*psVar2 + (uint)uVar5;
      if (iVar3 < 0) {
        iVar3 = iVar3 + 3;
      }
      iVar3 = (iVar3 >> 2) - param_4 * param_1;
      iVar4 = (uint)*(byte *)(unaff_r5 + iVar3) + ((int)(bVar1 + 8) >> 4);
      *(char *)(unaff_r5 + iVar3) = (char)iVar4 - (char)((uint)iVar4 >> 8);
    }
  }
  return;
}


