// FUN_0c9f63f4 @ 0xc9f63f4  (thumb)

int FUN_0c9f63f4(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccf79b0,0x5fb,0);
  }
  else if ((*param_1 < 0x3c) && (param_3 != 0)) {
    piVar1 = (int *)FUN_0ca58054(0xd8);
    if (piVar1 == (int *)0x0) {
      FUN_0ca4ef40(0x2903,0,0x2ccf79f4,0x2ce25950);
      return -0xc;
    }
    piVar1[0x1b] = (int)(piVar1 + 0x1b);
    piVar1[0x1c] = (int)(piVar1 + 0x1b);
    piVar1[2] = param_3;
    piVar1[5] = -1;
    piVar1[0x1d] = -1;
    piVar1[9] = 0;
    if (*(int *)(param_1[2] + 8) != 0) {
      piVar1[7] = 1;
    }
    piVar1[0x1a] = 0;
    FUN_0ca42574(piVar1 + 0x16);
    param_1[5] = 0xc9f5449;
    param_1[6] = 0xc9f5459;
    param_1[7] = (int)piVar1;
    param_1[4] = 0xc9f589d;
    if (*(int *)(param_1[2] + 0x14) == 0) {
      if (param_1[1] == 0) {
        param_1[1] = 1;
      }
      param_1[3] = 0xc9f6095;
    }
    else {
      param_1[1] = 0;
      param_1[3] = 0xc9f5805;
    }
    uVar2 = FUN_0ca40f68(param_2);
    FUN_0ca4ecfc(piVar1 + 0x1e,uVar2,0x60);
    iVar3 = param_1[1];
    *piVar1 = (int)param_1;
    piVar1[3] = iVar3;
    iVar3 = FUN_0c9ffbfc(param_2,0x2ce25968,0x1b6,piVar1);
    if (iVar3 == 0) {
      return 0;
    }
    FUN_0ca4ef40(0x2903,0,0x2ccf7a14,0x2ce25950,param_2);
    FUN_0ca4284c(piVar1 + 0x16);
    FUN_0ca57f88(piVar1);
    return iVar3;
  }
  FUN_0ca4ef40(0x2903,0,0x2ccf79d8,0x2ce25950);
  return -0x16;
}


