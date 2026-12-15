// FUN_0cb2f644 @ 0xcb2f644  (thumb)

undefined4 FUN_0cb2f644(undefined4 param_1,int *param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  if (param_2 == (int *)0x0) {
    uVar2 = 0;
  }
  else if (param_3 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar4 = *param_3;
    if (iVar4 == 0) {
      uVar2 = 0;
    }
    else {
      FUN_0cb2a138(0x2cd18654,0x2cbbff2c,0x2cd18640,0x2ce96228,0x3b7);
      if (*param_2 < 0) {
        uVar2 = 0;
      }
      else {
        uVar3 = 0;
        do {
          if ((uint)param_3[1] <= uVar3) goto LAB_0cb2f6ee;
          FUN_0cb2a138(0x2cd1867c,0x2cbbff2c,0x2cd18640,0x2ce96228,0x3be);
          uVar1 = FUN_0c61c0dc(*param_2,iVar4 + uVar3,param_3[1] - uVar3);
          FUN_0cb2a138(0x2cd186a4,0x2cbbff2c,0x2cd18640,0x2ce96228,0x3c0,uVar1,param_3[1]);
          if ((int)uVar1 < 1) {
            if (uVar1 == 0) {
              FUN_0cb2f1b4(param_1,3,0x2ce98758,0x2cd18724);
              *param_3 = 0;
            }
            else if (uVar1 != 0xfffffffe) {
              FUN_0cb2f1b4(param_1,4,0x2ce98758,0x2cd18704,uVar3,param_3[1]);
              param_3[1] = uVar3;
              uRam2014b984 = 1;
              return 0;
            }
            goto LAB_0cb2f6ee;
          }
          uVar3 = uVar3 + uVar1;
        } while ((uint)param_3[1] <= uVar1);
        FUN_0cb2f1b4(param_1,4,0x2ce98758,0x2cd186d4,uVar3,uVar1,param_3[1]);
LAB_0cb2f6ee:
        param_3[1] = uVar3;
        uVar2 = 1;
        uRam2014b984 = 1;
      }
    }
  }
  return uVar2;
}


