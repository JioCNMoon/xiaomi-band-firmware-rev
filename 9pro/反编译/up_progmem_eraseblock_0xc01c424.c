// up_progmem_eraseblock @ 0xc01c424  (thumb)

void up_progmem_eraseblock(int *param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = param_1[7];
  uVar3 = uVar4 >> (param_4 & 0xff);
  if (param_2 < 1) {
    uVar3 = uVar4 - uVar3 * *(byte *)(param_3 + param_2);
    param_1[7] = uVar3;
  }
  else {
    param_1[8] = (uVar4 + param_1[8]) - uVar3 * *(byte *)(param_3 + param_2 + -1);
    uVar3 = ((uint)*(byte *)(param_3 + param_2 + -1) - (uint)*(byte *)(param_3 + param_2)) * uVar3;
    param_1[7] = uVar3;
  }
  if (uVar3 < 0x800001) {
    uVar3 = param_1[8];
    do {
      uVar4 = uVar3 >> 0x17;
      if (uVar4 == 0xff) {
        param_1[9] = param_1[9] + 1;
      }
      else {
        cVar1 = (char)((int)uVar3 >> 0x1f);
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
        uVar3 = param_1[8];
        param_1[10] = uVar4 & 0xff;
      }
      iVar5 = param_1[7];
      uVar3 = (uVar3 & 0x7fffff) << 8;
      param_1[7] = iVar5 * 0x100;
      param_1[8] = uVar3;
      param_1[5] = param_1[5] + 8;
    } while ((uint)(iVar5 * 0x100) < 0x800001);
  }
  return;
}


