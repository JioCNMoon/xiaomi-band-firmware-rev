// reset_system_setting @ 0xc05af08  (FUN_0c3a2658)

void reset_system_setting(int *param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar4 = param_1[8];
  uVar3 = (uint)param_1[7] >> (param_3 & 0xff);
  uVar5 = param_1[7] - uVar3;
  if (param_2 != 0) {
    uVar4 = uVar4 + uVar5;
    param_1[8] = uVar4;
    uVar5 = uVar3;
  }
  param_1[7] = uVar5;
  do {
    if (0x800000 < uVar5) {
      return;
    }
    uVar5 = uVar4 >> 0x17;
    if (uVar5 == 0xff) {
      param_1[9] = param_1[9] + 1;
    }
    else {
      cVar1 = (char)((int)uVar4 >> 0x1f);
      if (-1 < param_1[10]) {
        iVar6 = param_1[6];
        if ((uint)(param_1[2] + iVar6) < (uint)param_1[1]) {
          param_1[6] = iVar6 + 1;
          *(char *)(*param_1 + iVar6) = (char)param_1[10] - cVar1;
          iVar6 = param_1[0xb];
        }
        else {
          iVar6 = -1;
        }
        param_1[0xb] = iVar6;
      }
      iVar6 = param_1[9];
      if (iVar6 != 0) {
        do {
          iVar2 = param_1[6];
          if ((uint)param_1[1] <= (uint)(param_1[2] + iVar2)) {
            iVar6 = iVar6 + -1;
            if (iVar6 != 0) {
              iVar6 = 0;
            }
            param_1[0xb] = -1;
            param_1[9] = iVar6;
            break;
          }
          param_1[6] = iVar2 + 1;
          *(char *)(*param_1 + iVar2) = -1 - cVar1;
          iVar6 = param_1[9] + -1;
          param_1[9] = iVar6;
        } while (iVar6 != 0);
      }
      uVar4 = param_1[8];
      param_1[10] = uVar5 & 0xff;
    }
    uVar5 = param_1[7] * 0x100;
    uVar4 = (uVar4 & 0x7fffff) << 8;
    param_1[7] = uVar5;
    param_1[8] = uVar4;
    param_1[5] = param_1[5] + 8;
  } while( true );
}


