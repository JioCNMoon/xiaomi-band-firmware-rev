// FUN_0c2fe860 @ 0xc2fe860  (thumb)

undefined4 FUN_0c2fe860(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  short *psVar4;
  short sStack_1a;
  
  if (cRam201046dc == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = FUN_0c2e920c(uRam201046e4); iVar1 != 0; iVar1 = FUN_0c2e922c(uRam201046e4,iVar1)) {
      iVar2 = FUN_0c2e9250(iVar1);
      if (param_1 == iVar2) {
        if (param_2 == 0) {
          return 7;
        }
        sStack_1a = (short)param_2;
        iVar1 = FUN_0c2e935c(*(undefined4 *)(param_1 + 0x3c),&UNK_0c3bdec5,&sStack_1a);
        if (iVar1 != 0) {
          psVar4 = *(short **)(iVar1 + 0xc);
          if (0 < *(int *)(iVar1 + 8)) {
            iVar2 = 0;
            do {
              iVar2 = iVar2 + 1;
              if (*psVar4 == sStack_1a) {
                if ((psVar4[0xd] & 0x30U) != 0) {
                  uVar3 = FUN_0c2fc9e4(param_1 + 0x2c,param_2,psVar4[0xd],0);
                  return uVar3;
                }
                return 6;
              }
              psVar4 = psVar4 + 0x1a;
            } while (iVar2 != *(int *)(iVar1 + 8));
          }
        }
        return 0x30;
      }
    }
  }
  return 7;
}


