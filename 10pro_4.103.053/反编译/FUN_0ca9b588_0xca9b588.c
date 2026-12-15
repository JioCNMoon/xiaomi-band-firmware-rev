// FUN_0ca9b588 @ 0xca9b588  (thumb)

undefined4 FUN_0ca9b588(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  char *pcVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_1 + 4);
  if (iVar7 == param_3) {
    if (iVar7 != 0) {
      pbVar3 = (byte *)(*(int *)(param_1 + 8) + -1);
      pbVar5 = (byte *)(param_2 + -1);
      do {
        pbVar5 = pbVar5 + 1;
        bVar2 = *pbVar5;
        pbVar3 = pbVar3 + 1;
        if (((uint)bVar2 != (uint)*pbVar3) &&
           (((bVar2 ^ *pbVar3) != 0x20 || (0x19 < (bVar2 & 0xffffffdf) - 0x41)))) goto LAB_0ca9b5ce;
      } while (pbVar5 != (byte *)(param_2 + iVar7 + -1));
    }
    return 0;
  }
LAB_0ca9b5ce:
  iVar7 = func_0x0cbbb1f8(param_2);
  if ((2 < *(uint *)(param_1 + 4)) &&
     (((pbVar5 = *(byte **)(param_1 + 8), *pbVar5 == 0x2a && (pbVar5[1] == 0x2e)) && (iVar7 != 0))))
  {
    pcVar6 = (char *)(param_2 + -1);
    do {
      pcVar1 = pcVar6 + 1;
      if (*pcVar1 == '.') {
        pcVar6 = pcVar6 + (1 - param_2);
        if (pcVar6 == (char *)0x0) {
          return 0xffffffff;
        }
        if (iVar7 - (int)pcVar6 != *(uint *)(param_1 + 4) - 1) {
          return 0xffffffff;
        }
        pbVar3 = (byte *)(pcVar6 + param_2 + -1);
        pbVar4 = pbVar5 + (iVar7 - (int)pcVar6);
        do {
          pbVar5 = pbVar5 + 1;
          bVar2 = *pbVar5;
          pbVar3 = pbVar3 + 1;
          if ((uint)bVar2 != (uint)*pbVar3) {
            if ((bVar2 ^ *pbVar3) != 0x20) {
              return 0xffffffff;
            }
            if (0x19 < (bVar2 & 0xffffffdf) - 0x41) {
              return 0xffffffff;
            }
          }
          if (pbVar4 == pbVar5) {
            return 0;
          }
        } while( true );
      }
      pcVar6 = pcVar1;
    } while (pcVar1 != (char *)(param_2 + -1) + iVar7);
  }
  return 0xffffffff;
}


