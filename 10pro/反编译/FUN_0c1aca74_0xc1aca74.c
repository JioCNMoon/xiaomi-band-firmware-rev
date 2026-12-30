// FUN_0c1aca74 @ 0xc1aca74  (thumb)

int FUN_0c1aca74(int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  
  do {
    if (((*param_1 != *param_2) || (param_1[1] != param_2[1])) ||
       (iVar2 = FUN_0c130b48(param_1[2],param_2[2]), iVar2 != 0)) {
      return -1;
    }
    iVar2 = param_1[3];
    iVar5 = param_2[3];
    if (((iVar2 != iVar5) || (param_1[4] != param_2[4])) ||
       (iVar3 = FUN_0c130b48(param_1[5],param_2[5]), iVar3 != 0)) {
      if ((iVar2 != 0xc) && (iVar2 != 0x13)) {
        return -1;
      }
      if ((iVar5 != 0xc) && (iVar5 != 0x13)) {
        return -1;
      }
      iVar2 = param_1[4];
      if (iVar2 != param_2[4]) {
        return -1;
      }
      if (iVar2 != 0) {
        pbVar6 = (byte *)(param_1[5] + -1);
        pbVar4 = (byte *)(param_2[5] + -1);
        do {
          pbVar6 = pbVar6 + 1;
          bVar1 = *pbVar6;
          pbVar4 = pbVar4 + 1;
          if ((uint)bVar1 != (uint)*pbVar4) {
            if ((bVar1 ^ *pbVar4) != 0x20) {
              return -1;
            }
            if (0x19 < (bVar1 & 0xffffffdf) - 0x41) {
              return -1;
            }
          }
        } while (pbVar6 != (byte *)(param_1[5] + iVar2 + -1));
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


