// scan_remove_file @ 0xc05ae30  (FUN_0c3a2658)

void scan_remove_file(int *param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar4 = param_1[7];
  uVar6 = uVar4 >> (param_4 & 0xff);
  if (param_2 == 0) {
    uVar3 = uVar4 - uVar6 * ((1 << (param_4 & 0xff)) - param_3);
  }
  else {
    uVar3 = uVar6 * (param_3 - param_2);
    param_1[8] = (uVar4 + param_1[8]) - uVar6 * ((1 << (param_4 & 0xff)) - param_2);
  }
  param_1[7] = uVar3;
  if (uVar3 < 0x800001) {
    uVar4 = param_1[8];
    do {
      uVar6 = uVar4 >> 0x17;
      if (uVar6 == 0xff) {
        param_1[9] = param_1[9] + 1;
      }
      else {
        cVar1 = (char)((int)uVar4 >> 0x1f);
        if (-1 < param_1[10]) {
          iVar5 = param_1[6];
          if ((uint)(param_1[2] + iVar5) < (uint)param_1[1]) {
            param_1[6] = iVar5 + 1;
            *(char *)(*param_1 + iVar5) = (char)param_1[10] - cVar1;
            iVar5 = param_1[0xb];
          }
          else {
            iVar5 = -1;
          }
          param_1[0xb] = iVar5;
        }
        iVar5 = param_1[9];
        if (iVar5 != 0) {
          do {
            iVar2 = param_1[6];
            if ((uint)param_1[1] <= (uint)(param_1[2] + iVar2)) {
              iVar5 = iVar5 + -1;
              if (iVar5 != 0) {
                iVar5 = 0;
              }
              param_1[0xb] = -1;
              param_1[9] = iVar5;
              break;
            }
            param_1[6] = iVar2 + 1;
            *(char *)(*param_1 + iVar2) = -1 - cVar1;
            iVar5 = param_1[9] + -1;
            param_1[9] = iVar5;
          } while (iVar5 != 0);
        }
        uVar4 = param_1[8];
        param_1[10] = uVar6 & 0xff;
      }
      iVar5 = param_1[7];
      uVar4 = (uVar4 & 0x7fffff) << 8;
      param_1[7] = iVar5 * 0x100;
      param_1[8] = uVar4;
      param_1[5] = param_1[5] + 8;
    } while ((uint)(iVar5 * 0x100) < 0x800001);
  }
  return;
}


