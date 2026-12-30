// FUN_0c0de24a @ 0xc0de24a  (thumb)

int FUN_0c0de24a(int *param_1,int *param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_3 + param_4;
  if ((((uint)param_2[1] < uVar4) || ((uint)param_2[3] < param_4)) || (*param_2 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x16;
    (**(code **)*param_1)(param_1);
  }
  if ((param_3 < (uint)param_2[6]) || ((uint)(param_2[6] + param_2[4]) < uVar4)) {
    if (param_2[10] == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x45;
      (**(code **)*param_1)(param_1);
    }
    if (param_2[9] != 0) {
      FUN_0c0d88be(param_1,param_2,1);
      param_2[9] = 0;
    }
    uVar3 = param_3;
    if (param_3 <= (uint)param_2[6]) {
      uVar3 = uVar4 - param_2[4] & ~((int)(uVar4 - param_2[4]) >> 0x1f);
    }
    param_2[6] = uVar3;
    FUN_0c0d88be(param_1,param_2,0);
  }
  uVar3 = param_2[7];
  if (uVar3 < uVar4) {
    if (uVar3 < param_3) {
      uVar3 = param_3;
      if (param_5 != 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0x16;
        (**(code **)*param_1)(param_1);
LAB_0c0de2ee:
        param_2[7] = uVar4;
      }
    }
    else if (param_5 != 0) goto LAB_0c0de2ee;
    if (param_2[8] != 0) {
      iVar2 = param_2[6];
      iVar1 = param_2[2];
      for (uVar3 = uVar3 - iVar2; uVar3 < uVar4 - iVar2; uVar3 = uVar3 + 1) {
        FUN_0c066740(*(undefined4 *)(*param_2 + uVar3 * 4),iVar1 << 7);
      }
      goto LAB_0c0de312;
    }
    if (param_5 == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x16;
      (**(code **)*param_1)(param_1);
      goto LAB_0c0de336;
    }
  }
  else {
LAB_0c0de312:
    if (param_5 == 0) goto LAB_0c0de336;
  }
  param_2[9] = 1;
LAB_0c0de336:
  return *param_2 + (param_3 - param_2[6]) * 4;
}


