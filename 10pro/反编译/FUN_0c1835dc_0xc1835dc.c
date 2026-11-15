// FUN_0c1835dc @ 0xc1835dc  (FUN_0c3a2658)

int FUN_0c1835dc(int *param_1,int param_2,uint *param_3)

{
  char cVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  byte *pbVar6;
  uint unaff_r6;
  uint auStack_1c [2];
  
  pcVar5 = (char *)*param_1;
  if (param_2 - (int)pcVar5 < 1) {
    iVar4 = -0x60;
  }
  else if (*pcVar5 == '\x02') {
    *param_1 = (int)(pcVar5 + 1);
    iVar4 = FUN_0c183388(param_1,param_2,auStack_1c);
    if (iVar4 == 0) {
      if (auStack_1c[0] != 0) {
        pcVar5 = (char *)*param_1;
        cVar1 = *pcVar5;
        if (-1 < *pcVar5) {
          bVar3 = false;
          uVar2 = auStack_1c[0];
          while (cVar1 == '\0') {
            pcVar5 = pcVar5 + 1;
            unaff_r6 = uVar2 - 1;
            *param_1 = (int)pcVar5;
            if (unaff_r6 == 0) goto LAB_0c183644;
            bVar3 = true;
            uVar2 = unaff_r6;
            cVar1 = *pcVar5;
          }
          if (bVar3) {
            auStack_1c[0] = unaff_r6;
          }
          if ((uVar2 < 5) && ((unaff_r6 = auStack_1c[0], uVar2 != 4 || (-1 < *pcVar5)))) {
LAB_0c183644:
            auStack_1c[0] = unaff_r6;
            *param_3 = 0;
            if (auStack_1c[0] == 0) {
              return 0;
            }
            iVar4 = auStack_1c[0] - 2;
            *param_3 = (uint)*(byte *)*param_1;
            pbVar6 = (byte *)(*param_1 + 1);
            *param_1 = (int)pbVar6;
            if (auStack_1c[0] == 1) {
              return 0;
            }
            do {
              iVar4 = iVar4 + -1;
              *param_3 = (uint)*pbVar6 | *param_3 << 8;
              pbVar6 = (byte *)(*param_1 + 1);
              *param_1 = (int)pbVar6;
            } while (iVar4 != -1);
            return 0;
          }
        }
      }
      iVar4 = -100;
    }
  }
  else {
    iVar4 = -0x62;
  }
  return iVar4;
}


