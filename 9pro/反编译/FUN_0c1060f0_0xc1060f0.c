// FUN_0c1060f0 @ 0xc1060f0  (thumb)

int FUN_0c1060f0(undefined4 *param_1,uint param_2,undefined4 *param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint auStack_24 [2];
  
  iVar2 = draw_info_time(param_1,param_3,param_4);
  auStack_24[0] = *param_4;
  if ((iVar2 == 7) &&
     (((*(char *)*param_3 == '\0' ||
       (iVar3 = draw_info_time(param_1,param_3,auStack_24), iVar3 == 3)) || (auStack_24[0] == 0))))
  {
    FUN_0c105334(*param_1,1,0x2c64ba9b);
  }
  if (((int)auStack_24[0] < 2) || (iVar2 == 3)) {
    uVar4 = 0;
  }
  else {
    if ((int)param_1[2] < (int)auStack_24[0]) {
      auStack_24[0] = param_1[2];
    }
    uVar1 = auStack_24[0];
    uVar4 = auStack_24[0] - 1;
    if ((auStack_24[0] & uVar4) != 0) {
      FUN_0c105334(*param_1,1,0x2c64babe);
    }
    uVar4 = uVar1 - (param_2 & uVar4) & uVar4;
  }
  *param_5 = uVar4;
  return iVar2;
}


