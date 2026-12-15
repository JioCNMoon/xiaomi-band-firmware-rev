// FUN_0c95e804 @ 0xc95e804  (thumb)

void FUN_0c95e804(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  
  pbVar2 = *(byte **)(param_1 + 0x24);
  if ((pbVar2 == (byte *)0x0) || (*pbVar2 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccec648,0x2ce0e0dc,0x2cbd75b8);
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  else {
    piVar3 = *(int **)(pbVar2 + 100);
    piVar6 = piVar3 + (uint)*pbVar2 * 4;
    do {
      if ((*(int *)(param_1 + 0x58) < piVar3[1]) && (*piVar3 <= *(int *)(param_1 + 0x58))) {
        iVar5 = piVar3[2];
        *(int *)(param_1 + 0x68) = iVar5;
        puVar4 = (uint *)piVar3[3];
        *(uint **)(param_1 + 0x6c) = puVar4;
        if ((puVar4 != (uint *)0x0) && (0 < (int)param_2)) {
          if (*puVar4 <= param_2) {
            *param_3 = 100;
            return;
          }
          if (puVar4[iVar5 + 0x3fffffff] < param_2) {
            if (iVar5 < 2) {
              return;
            }
            iVar1 = 1;
            while ((param_2 <= puVar4[1] || (*puVar4 < param_2))) {
              iVar1 = iVar1 + 1;
              puVar4 = puVar4 + 1;
              if (iVar1 == iVar5) {
                return;
              }
            }
            *param_3 = iVar5 - iVar1;
            return;
          }
        }
        goto LAB_0c95e84a;
      }
      piVar3 = piVar3 + 4;
    } while (piVar6 != piVar3);
    FUN_0ca4ef40(3,0,0x2ccec67c,0x2ce0e0dc,0x2cbd75b8);
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
LAB_0c95e84a:
  *param_3 = 0;
  return;
}


