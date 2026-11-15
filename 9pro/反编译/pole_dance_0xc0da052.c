// pole_dance @ 0xc0da052  (thumb)

void pole_dance(int param_1,int param_2,int *param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  iVar2 = *param_4;
  for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0x138); iVar5 = iVar5 + 2) {
    bVar1 = false;
    piVar8 = (int *)(iVar2 + iVar5 * 4);
    while( true ) {
      iVar3 = *param_3;
      if (bVar1) {
        iVar6 = 2;
        iVar9 = param_3[1];
      }
      else {
        iVar6 = 1;
        iVar9 = param_3[-1];
      }
      iVar7 = *piVar8;
      for (uVar4 = 0; uVar4 < *(uint *)(param_2 + 0x28); uVar4 = uVar4 + 1) {
        *(char *)(iVar7 + uVar4) =
             (char)((int)((short)(ushort)*(byte *)(iVar3 + uVar4) * 3 +
                          (uint)*(byte *)(iVar9 + uVar4) + iVar6) >> 2);
      }
      if (bVar1) break;
      bVar1 = true;
      piVar8 = piVar8 + 1;
    }
    param_3 = param_3 + 1;
  }
  return;
}


