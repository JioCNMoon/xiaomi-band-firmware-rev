// FUN_0c0e9b74 @ 0xc0e9b74  (thumb)

int FUN_0c0e9b74(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    FUN_0c124180(0x2cb24f10,0x533,0);
  }
  else if ((*param_1 < 0x36) && (param_3 != 0)) {
    piVar1 = (int *)screen_init(0xd8);
    if (piVar1 == (int *)0x0) {
      FUN_0c130d20(3,0x2cb24f54,0x2ccbe6fc);
      return -0xc;
    }
    piVar1[0x1b] = (int)(piVar1 + 0x1b);
    piVar1[0x1c] = (int)(piVar1 + 0x1b);
    piVar1[2] = param_3;
    piVar1[5] = -1;
    if (*(int *)(param_1[3] + 8) != 0) {
      piVar1[7] = 1;
    }
    FUN_0c1269d8(piVar1 + 0x16);
    param_1[7] = (int)piVar1;
    param_1[5] = (int)&UNK_0c1a8dd5;
    param_1[6] = (int)&UNK_0c1a8e9d;
    if (*(int *)(param_1[3] + 0x14) == 0) {
      if (param_1[1] == 0) {
        param_1[1] = 1;
      }
      param_1[4] = (int)&UNK_0c1a9975;
    }
    else {
      param_1[1] = 0;
      param_1[4] = (int)&UNK_0c1a91ed;
    }
    uVar2 = FUN_0c1252e8(param_2);
    FUN_0c130ab8(piVar1 + 0x1d,uVar2,0x60);
    iVar3 = param_1[1];
    *piVar1 = (int)param_1;
    piVar1[3] = iVar3;
    iVar3 = FUN_0c0eff60(param_2,0x2ccbe714,0x1b6,piVar1);
    if (iVar3 == 0) {
      return 0;
    }
    FUN_0c126a00(piVar1 + 0x16);
    aod_alarm_cb(piVar1);
    return iVar3;
  }
  FUN_0c130d20(3,0x2cb24f38,0x2ccbe6fc);
  return -0x16;
}


