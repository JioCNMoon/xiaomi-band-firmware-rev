// FUN_0c05b154 @ 0xc05b154  (thumb)

void FUN_0c05b154(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar2 = param_1[3];
  uVar5 = param_1[4];
  uVar3 = uVar5 + param_3;
  uVar1 = uVar5;
  if (0x20 < uVar3) {
    do {
      iVar4 = param_1[2] + 1;
      if ((uint)param_1[1] <= (uint)(param_1[2] + param_1[6])) {
        iVar4 = uVar1 - 8;
        uVar2 = uVar2 >> 8;
        param_1[0xb] = -1;
        if (7 < iVar4) {
          do {
            iVar4 = iVar4 + -8;
            uVar2 = uVar2 >> 8;
          } while (7 < iVar4);
          param_1[0xb] = -1;
        }
        break;
      }
      uVar1 = uVar1 - 8;
      param_1[2] = iVar4;
      *(char *)(*param_1 + (param_1[1] - iVar4)) = (char)uVar2;
      uVar2 = uVar2 >> 8;
    } while (7 < (int)uVar1);
    iVar4 = -(uVar5 - 8 & 0xfffffff8);
    if ((int)uVar5 < 8) {
      iVar4 = 0;
    }
    uVar5 = (uVar5 - 8) + iVar4;
    uVar3 = uVar5 + param_3;
  }
  param_1[4] = uVar3;
  param_1[5] = param_3 + param_1[5];
  param_1[3] = param_2 << (uVar5 & 0xff) | uVar2;
  return;
}


