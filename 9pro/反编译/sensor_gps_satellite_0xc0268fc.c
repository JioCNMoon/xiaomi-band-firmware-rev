// sensor_gps_satellite @ 0xc0268fc  (thumb)

void sensor_gps_satellite(int *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  up_progmem_eraseblock(param_1,param_2[2] * 5 + (int)param_2[5],0x3c02a2f4,8);
  up_progmem_eraseblock(param_1,(int)*param_2,0x3c02a338,8);
  up_progmem_eraseblock(param_1,(int)param_2[1],0x3c02a340,8);
  up_progmem_eraseblock(param_1,(int)param_2[3],0x3c02a338,8);
  iVar3 = (int)param_2[4];
  uVar5 = param_1[7];
  uVar4 = uVar5 >> 8;
  if (iVar3 < 1) {
    uVar4 = uVar5 - uVar4 * *(byte *)(iVar3 + 0x3c02a340);
    param_1[7] = uVar4;
  }
  else {
    param_1[8] = (uVar5 + param_1[8]) - uVar4 * *(byte *)(iVar3 + 0x3c02a33f);
    uVar4 = ((uint)*(byte *)(iVar3 + 0x3c02a33f) - (uint)*(byte *)(iVar3 + 0x3c02a340)) * uVar4;
    param_1[7] = uVar4;
  }
  if (uVar4 < 0x800001) {
    uVar4 = param_1[8];
    do {
      uVar5 = uVar4 >> 0x17;
      if (uVar5 == 0xff) {
        param_1[9] = param_1[9] + 1;
      }
      else {
        cVar1 = (char)((int)uVar4 >> 0x1f);
        if (-1 < param_1[10]) {
          iVar3 = param_1[6];
          if ((uint)(param_1[2] + iVar3) < (uint)param_1[1]) {
            param_1[6] = iVar3 + 1;
            *(char *)(*param_1 + iVar3) = (char)param_1[10] - cVar1;
            iVar3 = param_1[0xb];
          }
          else {
            iVar3 = -1;
          }
          param_1[0xb] = iVar3;
        }
        iVar3 = param_1[9];
        if (iVar3 != 0) {
          do {
            iVar2 = param_1[6];
            if ((uint)param_1[1] <= (uint)(param_1[2] + iVar2)) {
              iVar3 = iVar3 + -1;
              if (iVar3 != 0) {
                iVar3 = 0;
              }
              param_1[0xb] = -1;
              param_1[9] = iVar3;
              break;
            }
            param_1[6] = iVar2 + 1;
            *(char *)(*param_1 + iVar2) = -1 - cVar1;
            iVar3 = param_1[9] + -1;
            param_1[9] = iVar3;
          } while (iVar3 != 0);
        }
        uVar4 = param_1[8];
        param_1[10] = uVar5 & 0xff;
      }
      iVar3 = param_1[7];
      uVar4 = (uVar4 & 0x7fffff) << 8;
      param_1[7] = iVar3 * 0x100;
      param_1[8] = uVar4;
      param_1[5] = param_1[5] + 8;
    } while ((uint)(iVar3 * 0x100) < 0x800001);
  }
  return;
}


