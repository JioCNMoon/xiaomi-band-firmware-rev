// FUN_0ca9b454 @ 0xca9b454  (thumb)

int FUN_0ca9b454(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  do {
    if (*param_1 != *param_2) {
      return -1;
    }
    if (param_1[1] != param_2[1]) {
      return -1;
    }
    iVar2 = FUN_0ca4ed90(param_1[2],param_2[2],param_1[1],param_2[1],param_4);
    if (iVar2 != 0) {
      return -1;
    }
    iVar2 = param_1[3];
    if ((iVar2 == param_2[3]) && (param_1[4] == param_2[4])) {
      iVar2 = FUN_0ca4ed90(param_1[5],param_2[5],param_1[4],iVar2,param_4);
      if (iVar2 != 0) {
        iVar2 = param_1[3];
        goto LAB_0ca9b47e;
      }
    }
    else {
LAB_0ca9b47e:
      if ((iVar2 != 0xc) && (iVar2 != 0x13)) {
        return -1;
      }
      if ((param_2[3] != 0xc) && (param_2[3] != 0x13)) {
        return -1;
      }
      iVar2 = param_1[4];
      if (iVar2 != param_2[4]) {
        return -1;
      }
      if (iVar2 != 0) {
        pbVar4 = (byte *)(param_1[5] + -1);
        pbVar3 = (byte *)(param_2[5] + -1);
        do {
          pbVar4 = pbVar4 + 1;
          bVar1 = *pbVar4;
          pbVar3 = pbVar3 + 1;
          if ((uint)bVar1 != (uint)*pbVar3) {
            if ((bVar1 ^ *pbVar3) != 0x20) {
              return -1;
            }
            if (0x19 < (bVar1 & 0xffffffdf) - 0x41) {
              return -1;
            }
          }
        } while ((byte *)(param_1[5] + iVar2 + -1) != pbVar4);
      }
    }
    if ((char)param_1[7] != (char)param_2[7]) {
      return -1;
    }
    param_1 = (int *)param_1[6];
    param_2 = (int *)param_2[6];
    if (param_1 == (int *)0x0) {
      if (param_2 != (int *)0x0) {
        param_2 = (int *)0x1;
      }
      return -(int)param_2;
    }
    if (param_2 == (int *)0x0) {
      return -1;
    }
  } while( true );
}


