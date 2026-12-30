// FUN_0c1acbb0 @ 0xc1acbb0  (thumb)

undefined4 FUN_0c1acbb0(int param_1,int param_2,uint param_3)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  
  uVar7 = *(uint *)(param_1 + 4);
  if (uVar7 == param_3) {
    if (uVar7 != 0) {
      pbVar8 = (byte *)(*(int *)(param_1 + 8) + -1);
      pbVar6 = (byte *)(param_2 + -1);
      do {
        pbVar6 = pbVar6 + 1;
        bVar2 = *pbVar6;
        pbVar8 = pbVar8 + 1;
        if (((uint)bVar2 != (uint)*pbVar8) &&
           (((bVar2 ^ *pbVar8) != 0x20 || (0x19 < (bVar2 & 0xffffffdf) - 0x41)))) goto LAB_0c1acbc0;
      } while (pbVar6 != (byte *)(param_2 + uVar7 + -1));
    }
    return 0;
  }
LAB_0c1acbc0:
  iVar3 = func_0x0c4c85b0(param_2);
  if ((2 < uVar7) &&
     (((pbVar6 = *(byte **)(param_1 + 8), *pbVar6 == 0x2a && (pbVar6[1] == 0x2e)) && (iVar3 != 0))))
  {
    pcVar5 = (char *)(param_2 + -1);
    do {
      pcVar1 = pcVar5 + 1;
      if (*pcVar1 == '.') {
        pcVar5 = pcVar5 + (1 - param_2);
        if (pcVar5 == (char *)0x0) {
          return 0xffffffff;
        }
        if (iVar3 - (int)pcVar5 != uVar7 - 1) {
          return 0xffffffff;
        }
        pbVar8 = (byte *)(pcVar5 + param_2 + -1);
        pbVar4 = pbVar6 + (iVar3 - (int)pcVar5);
        do {
          pbVar6 = pbVar6 + 1;
          bVar2 = *pbVar6;
          pbVar8 = pbVar8 + 1;
          if ((uint)bVar2 != (uint)*pbVar8) {
            if ((bVar2 ^ *pbVar8) != 0x20) {
              return 0xffffffff;
            }
            if (0x19 < (bVar2 & 0xffffffdf) - 0x41) {
              return 0xffffffff;
            }
          }
          if (pbVar4 == pbVar6) {
            return 0;
          }
        } while( true );
      }
      pcVar5 = pcVar1;
    } while (pcVar1 != (char *)(param_2 + -1) + iVar3);
  }
  return 0xffffffff;
}


