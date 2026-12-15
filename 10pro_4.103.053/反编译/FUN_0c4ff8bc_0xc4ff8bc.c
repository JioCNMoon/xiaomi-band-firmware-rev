// FUN_0c4ff8bc @ 0xc4ff8bc  (thumb)

undefined4 FUN_0c4ff8bc(int param_1,uint param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  
  iVar3 = (int)*(short *)(param_1 + 4);
  if (0 < iVar3) {
    if (*(byte *)(param_1 + 0x10) == param_2) {
      return 1;
    }
    if (iVar3 != 1) {
      if (*(byte *)(param_1 + 0x11) == param_2) {
        return 1;
      }
      if (iVar3 != 2) {
        if (*(byte *)(param_1 + 0x12) == param_2) {
          return 1;
        }
        if (iVar3 != 3) {
          if (*(byte *)(param_1 + 0x13) == param_2) {
            return 1;
          }
          if (iVar3 != 4) {
            if (*(byte *)(param_1 + 0x14) == param_2) {
              return 1;
            }
            if (iVar3 != 5) {
              if (*(byte *)(param_1 + 0x15) == param_2) {
                return 1;
              }
              if (iVar3 != 6) {
                if (*(byte *)(param_1 + 0x16) == param_2) {
                  return 1;
                }
                if (iVar3 != 7) {
                  pbVar1 = (byte *)(param_1 + 0x16);
                  do {
                    if (pbVar1[1] == param_2) {
                      return 1;
                    }
                    pbVar2 = pbVar1 + (-0xe - param_1);
                    pbVar1 = pbVar1 + 1;
                  } while ((int)pbVar2 < iVar3);
                }
              }
            }
          }
        }
      }
    }
  }
  if (*(short *)(param_1 + 6) == 0) {
    return 1;
  }
  FUN_0ca4ef40(4,0,0x2cc26748,0x2cc81c64,0x48,param_2,(int)*(short *)(param_1 + 6));
  return 0;
}


