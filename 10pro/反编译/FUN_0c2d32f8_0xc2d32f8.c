// FUN_0c2d32f8 @ 0xc2d32f8  (thumb)

int FUN_0c2d32f8(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint auStack_24 [2];
  
  *param_2 = 0;
  if ((int)param_1[0x6a] < 4) {
    iVar1 = (**(code **)(*(int *)param_1[6] + 0x1c))((int *)param_1[6],4);
    if (iVar1 == 0) {
      param_1[0x6a] = 4;
    }
    else {
      uVar4 = 0x2cb5076c;
      if (iVar1 == -0xe) {
        uVar4 = 0x2cb50794;
      }
      FUN_0c2d3228(param_1[1],uVar4);
      *param_2 = 1;
    }
  }
  if (param_1[0x6e] == 0) {
    piVar2 = (int *)param_1[7];
    if (piVar2 == (int *)0x0) {
      return -10;
    }
    uVar5 = param_1[0xf];
    auStack_24[0] =
         uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
    iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,auStack_24,4,0,8);
    if ((iVar1 != 0) && (param_1[0xf] != 0)) {
      return iVar1;
    }
    iVar1 = (**(code **)(*(int *)param_1[7] + 0x14))((int *)param_1[7],2);
    if (param_3 == 0) {
      iVar1 = *param_2;
    }
    else {
      piVar2 = (int *)param_1[7];
      uVar4 = *param_1;
      if (piVar2 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar2 + 4))(piVar2);
        FUN_0c2d1f94(uVar4,piVar2);
        if ((iVar3 != 0) && (iVar1 != 0)) {
          param_1[7] = 0;
          return iVar1;
        }
      }
      param_1[7] = 0;
      iVar1 = *param_2;
    }
    if (iVar1 == 1) {
      if ((int)param_1[0x6a] < 4) {
        iVar1 = (**(code **)(*(int *)param_1[6] + 0x1c))((int *)param_1[6],4);
        if (iVar1 != 0) {
          uVar4 = 0x2cb5076c;
          if (iVar1 == -0xe) {
            uVar4 = 0x2cb50794;
          }
          FUN_0c2d3228(param_1[1],uVar4);
          return 0;
        }
        param_1[0x6a] = 4;
      }
      *param_2 = 0;
    }
  }
  return 0;
}


