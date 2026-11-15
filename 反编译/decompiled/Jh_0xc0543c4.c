/* Jh @ 0xc0543c4 */

void Jh(int *param_1,uint *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r5;
  uint uVar6;
  int unaff_r7;
  int in_r12;
  int in_lr;
  
  if (unaff_r7 <= in_r12) {
    in_r12 = unaff_r7;
  }
  param_3 = (in_r12 * 2 - unaff_r5) + 1 + param_3;
  *param_2 = (in_r12 + in_lr) - unaff_r5 ^ (int)param_2 << 0x1c;
  if (0x8000U - param_3 < 2) {
    iVar3 = param_3 + (0x8000U - param_3);
  }
  else {
    iVar3 = param_3 + 1;
  }
  uVar5 = param_1[7];
  uVar6 = uVar5 >> 0xf;
  if (param_3 == 0) {
    uVar4 = uVar5 - uVar6 * (0x8000 - iVar3);
  }
  else {
    uVar4 = uVar6 * (iVar3 - param_3);
    param_1[8] = (uVar5 + param_1[8]) - uVar6 * (0x8000 - param_3);
  }
  param_1[7] = uVar4;
  if (uVar4 < 0x800001) {
    uVar5 = param_1[8];
    do {
      uVar6 = uVar5 >> 0x17;
      if (uVar6 == 0xff) {
        param_1[9] = param_1[9] + 1;
      }
      else {
        cVar1 = (char)((int)uVar5 >> 0x1f);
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
        uVar5 = param_1[8];
        param_1[10] = uVar6 & 0xff;
      }
      iVar3 = param_1[7];
      uVar5 = (uVar5 & 0x7fffff) << 8;
      param_1[7] = iVar3 * 0x100;
      param_1[8] = uVar5;
      param_1[5] = param_1[5] + 8;
    } while ((uint)(iVar3 * 0x100) < 0x800001);
  }
  return;
}

